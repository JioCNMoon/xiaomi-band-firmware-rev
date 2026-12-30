// FUN_0c9e3130 @ 0xc9e3130  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9e3130(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined1 unaff_r5;
  int unaff_r6;
  char in_ZR;
  undefined8 uVar3;
  
  if ((in_ZR != '\0') && (iVar2 = FUN_0c9e3b08(), iVar2 == 0)) {
    return 0;
  }
  *(undefined1 *)(unaff_r6 + 0x15) = unaff_r5;
  uVar3 = FUN_0c9e4aec();
  uVar1 = _FUN_0c9e3270;
  *(undefined8 *)(unaff_r6 + 0x18) = uVar3;
  iVar2 = aKz(uVar1,0x2cc97100);
  if (iVar2 != 0) {
    func_0x0ca00c08();
    FUN_0c12b410();
    FUN_0c12aea0(iVar2);
    iVar2 = func_0x0ca00a48();
    if (iVar2 != 0) goto LAB_0c9e3174;
  }
  iVar2 = aKz(_FUN_0c9e3270,0x2cc97100);
  if (iVar2 != 0) {
    func_0x0ca00c08();
    FUN_0c12b410();
    FUN_0c12aea0(iVar2);
    iVar2 = func_0x0ca00a48();
    if (iVar2 == 0) {
      *(undefined1 *)(unaff_r6 + 0x30) = 2;
      FUN_0c9e2e74();
      return unaff_r4;
    }
  }
  iVar2 = FUN_0c9e37e0();
  if (iVar2 == 0) {
    *(undefined1 *)(unaff_r6 + 0x30) = 1;
    iVar2 = FUN_0c9e3758();
    if (iVar2 == 0) {
      *(undefined1 *)(unaff_r6 + 0x30) = 0;
      return 0;
    }
    iVar2 = FUN_0c9e48b0(100,0x2000,0x2ccb8434,&UNK_0caa2e4d);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2ccb8440,0x2ccb7f08,0x2cdc0784);
      *(undefined1 *)(unaff_r6 + 0x30) = 0;
      return 0;
    }
    return unaff_r4;
  }
  FUN_0c130d20(6,0x2ccb83f8,0x2ccb7f08,0x2cdc0784);
LAB_0c9e3174:
  *(undefined1 *)(unaff_r6 + 0x30) = 1;
  iVar2 = FUN_0c9e48b0(100,0x2000,0x2ccb83bc,&UNK_0caa2769);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2ccb83c8,0x2ccb7f08,0x2cdc06bc);
    *(undefined1 *)(unaff_r6 + 0x30) = 0;
    return 0;
  }
  return unaff_r4;
}


