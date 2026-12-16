/* libSceDipsw -- firmware import stub for the DECI libraries the PS5 SDK omits.
 * 1 exports that decid (open-deci-reborn) references. Hand-listed from
 * the reconstruction's import set; regenerate from the real firmware .sprx with
 * genstub.py for the library's full export list. Empty bodies: the real code is in
 * firmware; this stub only records the NID imports and the DT_NEEDED entry. */

asm(".global sceKernelCheckDipsw\n"
    ".type sceKernelCheckDipsw @function\n"
    "sceKernelCheckDipsw:\n");
