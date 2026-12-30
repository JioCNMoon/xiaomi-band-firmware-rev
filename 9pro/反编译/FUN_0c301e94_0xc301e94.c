// FUN_0c301e94 @ 0xc301e94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c301e94(int param_1,undefined4 *param_2)

{
  int iVar1;
  int unaff_r8;
  
  if ((param_1 == 0) || (unaff_r8 = *(int *)(param_1 + 0x1c), unaff_r8 == 0)) {
    FUN_0c064b8a(0x2c6f0d6c,0x4d8,0);
  }
  iVar1 = FUN_0c069e40(unaff_r8 + 0xc);
  if (-1 < iVar1) {
    iVar1 = FUN_0c3008f4(unaff_r8);
    if (iVar1 < 0) {
      FUN_0c06b0e8(3,0x2c6f11e2,_FUN_0c301f28,iVar1);
    }
    else {
      func_0x0c4349c0(param_2,0,0x38);
      *param_2 = 0x7275;
      param_2[2] = (uint)*(ushort *)(unaff_r8 + 10);
      param_2[4] = (*(int *)(unaff_r8 + 0x28) + -1 + (uint)*(ushort *)(unaff_r8 + 10)) /
                   (uint)*(ushort *)(unaff_r8 + 10);
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[1] = 0x60;
    }
    FUN_0c069ed4(unaff_r8 + 0xc);
  }
  return iVar1;
}


