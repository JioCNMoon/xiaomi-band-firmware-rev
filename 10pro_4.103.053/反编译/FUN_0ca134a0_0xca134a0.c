// FUN_0ca134a0 @ 0xca134a0  (thumb)

undefined4 FUN_0ca134a0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 unaff_r5;
  uint *unaff_r8;
  int unaff_r10;
  undefined4 unaff_r11;
  bool bVar2;
  
  if (param_1 < 0) {
    FUN_0ca1b258();
    ExclusiveAccess(unaff_r8);
    bVar2 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
    if (!bVar2) {
      *unaff_r8 = 0x7fffffff;
      param_4 = 0;
    }
    if (bVar2 || param_4 != 0) {
      FUN_0ca67ffc();
    }
    FUN_0ca57f88();
    return unaff_r11;
  }
  *(int *)(unaff_r10 + 8) = param_1;
  *(int *)(unaff_r10 + 0xc) = param_1 >> 0x1f;
  iVar1 = FUN_0ca1b2c8();
  ExclusiveAccess(unaff_r8);
  bVar2 = *unaff_r8 != (*unaff_r8 & 0x7fffffff);
  if (!bVar2) {
    *unaff_r8 = 0x7fffffff;
    iVar1 = 0;
  }
  if (bVar2 || iVar1 != 0) {
    FUN_0ca67ffc();
  }
  *(undefined4 *)(unaff_r10 + 0x14) = unaff_r5;
  return 0;
}


