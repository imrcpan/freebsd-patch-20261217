/*-
 * SPDX-License-Identifier: BSD-2-Clause
 *
 * CPU-feature policy for the vendored zstd's ZSTD_USE_KERNEL_CPU_FEATURES
 * hook; bmi2.h includes <asm/cpufeature.h> to find it.
 */
#ifndef _ZSTD_FREEBSD_ASM_CPUFEATURE_H_
#define	_ZSTD_FREEBSD_ASM_CPUFEATURE_H_

#include <sys/param.h>
#include <x86/specialreg.h>
#include <x86/x86_var.h>
#include <machine/fpu.h>

#define	X86_FEATURE_BMI2	0

/* BMI2 instructions fault unless the thread holds kernel FPU state. */
#define	cpu_feature_enabled(feature) \
	(__predict_true((cpu_stdext_feature & CPUID_STDEXT_BMI2) != 0) && \
	 is_fpu_kern_thread(0))

#endif /* _ZSTD_FREEBSD_ASM_CPUFEATURE_H_ */
