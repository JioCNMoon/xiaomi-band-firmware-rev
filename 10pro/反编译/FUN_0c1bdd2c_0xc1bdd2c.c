// FUN_0c1bdd2c @ 0xc1bdd2c  (thumb)

undefined4 FUN_0c1bdd2c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  char in_ZR;
  undefined8 uVar3;
  undefined4 uStack00000000;
  
  if (in_ZR == '\0') {
    uStack00000000 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar3 = FUN_0c1bdc28();
    param_1 = (undefined4)uVar3;
    if ((0xfffffff4 < unaff_r9) && (iVar2 = *unaff_r5, *unaff_r5 = iVar2 + -1, iVar2 + -1 < 1)) {
      uVar1 = *(undefined4 *)(unaff_r8 + 0x10);
      *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar3 >> 0x20);
      FUN_0c1b81e0(uVar1);
    }
  }
  return param_1;
}


