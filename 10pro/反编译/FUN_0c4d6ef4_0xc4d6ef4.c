// FUN_0c4d6ef4 @ 0xc4d6ef4  (thumb)

void FUN_0c4d6ef4(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 uStack00000000;
  int iStack00000004;
  
  uStack00000000 = param_3;
  iStack00000004 = param_2;
  FUN_0c130d20(6,0x2cbb82ec,0x2cb7aa24,0x2cd29cc8);
  if (*unaff_r5 != 0) {
    uStack00000000 = *unaff_r6;
    iStack00000004 = *unaff_r5;
    FUN_0c130d20(6,0x2cbb8208,0x2cb7aa24,0x2cd29cb0);
    func_0x0c4c8c08(*unaff_r5);
    *unaff_r5 = 0;
  }
  *unaff_r6 = 0;
  if (iRam20114b28 != 0) {
    FUN_0c9b2acc();
    iRam20114b28 = 0;
  }
  if (((*(int *)(unaff_r4 + 0x3c) != 0) &&
      (iVar1 = *(int *)(*(int *)(unaff_r4 + 0x3c) + 0x18), iVar1 != 0)) &&
     (iVar1 = FUN_0c4cd84c(*(undefined4 *)(iVar1 + 8)), iVar1 != 0)) {
    FUN_0c4c7134(0x49);
    FUN_0c4cab80();
    return;
  }
  FUN_0c4cab80();
  return;
}


