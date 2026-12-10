/* SPDX-License-Identifier: Apache-2.0 OR GPL-2.0 */
/*
 * VKCore - One-shot prctl bootstrap declarations.
 *
 * License: Author's work under Apache-2.0; when used as a kernel module
 * (or linked with the Linux kernel), GPL-2.0 applies for kernel compatibility.
 *
 * Author: Rouyashiki Developers
 */
#ifndef _VKCORE_BOOTSTRAP_H
#define _VKCORE_BOOTSTRAP_H

int vkcore_bootstrap_init(void);
void vkcore_bootstrap_exit(void);

#endif /* _VKCORE_BOOTSTRAP_H */
