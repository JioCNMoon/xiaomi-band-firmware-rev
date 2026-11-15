/* destroy @ 0xc261bb6 */

/* WARNING: Removing unreachable block (ram,0x0c261b4c) */
/* WARNING: Removing unreachable block (ram,0x0c261a50) */

undefined4 destroy(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r8;
  
  iVar1 = sfJfI(unaff_r4 + 0xc4c);
  if (*(int *)(unaff_r4 + 0xc48) == iVar1) {
    func_0x0c240ca8(unaff_r4 + 0xc4c);
    *(undefined4 *)(unaff_r4 + 0x650) = 0;
    *(undefined4 *)(unaff_r4 + 0x654) = 0;
    *(undefined1 *)(unaff_r4 + 0xca0) = 3;
    *(byte *)(unaff_r4 + 0x126) = *(byte *)(unaff_r4 + 0x126) | 4;
    if ((int)((uint)*(byte *)(unaff_r4 + 0x65e) << 0x1c) < 0) {
      func_0x0c23f874();
    }
  }
  iVar1 = func_0x0c4c8604();
  *unaff_r8 = unaff_r5 + iVar1;
  return 0;
}

