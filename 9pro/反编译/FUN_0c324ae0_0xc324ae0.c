// FUN_0c324ae0 @ 0xc324ae0  (thumb)

undefined4 FUN_0c324ae0(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(param_2 + unaff_r5) = param_1;
  *(undefined2 *)(unaff_r4 * 2) = 0xd;
  if (iRam00000019 != 0) {
    iVar1 = iRam200d5158;
    if (bRam00000011 < 3) {
      for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
        if (*(int *)(iVar1 + 0xc) == 0xd) {
          FUN_0c329df0();
          break;
        }
      }
    }
    uRam00000015 = uRam00000015 & 0xfffffffe;
    if (iRam200d5324 != 0xd) {
      FUN_0c3221f8(0xd);
    }
    FUN_0c31f0ac(0xd,0);
    FUN_0c31f108();
  }
  FUN_0c324928(0xd,0,1);
  return 2;
}


