// FUN_0c09a3d0 @ 0xc09a3d0  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c09a3d0(int param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int unaff_r4;
  
  if (*(char *)(param_1 + 0x121) == '\0') {
    iVar1 = t_(*(undefined4 *)(param_1 + 0x11c));
    *(undefined4 *)(param_1 + 0x11c) = 0;
    return iVar1;
  }
  uVar2 = 0x36;
  func_0x0c0a9fa0(3,0x2cb36838,0x36,0x2cce1030,0x2cb348d4,0x2cb36880);
  func_0x0c0a8480();
  if (*(char *)(unaff_r4 + 0x121) == '\0') {
    func_0x0c097e30(*(undefined4 *)(unaff_r4 + 0x11c),3);
    func_0x0c097e74(0x7f7fffff,0x7f7fffff,0x800000,*(undefined4 *)(unaff_r4 + 0x11c));
    iVar1 = func_0x0c085114(extraout_r1,uVar2,0x1c04ce7d,*(undefined4 *)(unaff_r4 + 0x11c));
    if (iVar1 != 0) {
      func_0x0c098a78(*(undefined4 *)(unaff_r4 + 0x11c));
      iVar1 = *(int *)(unaff_r4 + 0x11c);
      *(undefined1 *)(unaff_r4 + 0x121) = 1;
    }
    return iVar1;
  }
  func_0x0c0a9fa0(3,0x2cb36838,0x42,0x2cce1014,0x2cb348d4,0x2cb36880);
  func_0x0c0a8480();
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


