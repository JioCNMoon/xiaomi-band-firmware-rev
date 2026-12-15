// FUN_0c1c1422 @ 0xc1c1422  (thumb)

undefined4 FUN_0c1c1422(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  int *unaff_r9;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (0xfffffff4 < param_2) {
      FUN_0c271450();
      iVar2 = *unaff_r9;
      *unaff_r9 = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        FUN_0c217620();
      }
    }
    if (unaff_r5 != 0) {
      FUN_0c218d38();
      uVar1 = FUN_0ca47eb0(1);
      FUN_0c219ee0(uVar1,unaff_r7 + 0x30);
    }
  }
  else {
    FUN_0c1c0ef8();
  }
  FUN_0c2171ec();
  FUN_0c218664();
  return 0;
}


