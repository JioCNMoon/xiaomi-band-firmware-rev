// FUN_0c4d1db4 @ 0xc4d1db4  (thumb)

void FUN_0c4d1db4(void)

{
  int iVar1;
  int iVar2;
  undefined1 *unaff_r4;
  int iVar3;
  undefined4 unaff_r6;
  longlong *unaff_r7;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  
  func_0x0c4c8980(unaff_r7 + 7);
  *(undefined4 *)(unaff_r7 + 0x2c) = unaff_r6;
  func_0x0c4c8980();
  FUN_0c31adb0(0x2cb6006c);
  FUN_0c130d20(6,0x2cbb7564,0x2cb7aa24,0x2cd28f50);
  iVar1 = FUN_0c130c48();
  if (iVar1 == 0) {
    iVar1 = FUN_0c4cda78();
joined_r0x0c4d1f06:
    if (iVar1 == 0) goto LAB_0c4d1df8;
  }
  else {
    iVar1 = FUN_0c4cda78();
    if ((iVar1 == 0) && (iVar1 = FUN_0c4cda78(), iVar1 == 0)) {
      iVar1 = FUN_0c4cda78();
      goto joined_r0x0c4d1f06;
    }
  }
  lVar5 = FUN_0c131664(0);
  lVar6 = FUN_0c4c35b8();
  *unaff_r7 = lVar5;
  func_0x0c4c8980();
  FUN_0c134a70();
  iVar3 = *(int *)(unaff_r4 + 0x10);
  iVar1 = *(int *)(unaff_r4 + 0x14);
  iVar2 = *(int *)(unaff_r4 + 0xc);
  if (lVar6 == 0) {
    iVar4 = 0;
  }
  else {
    *unaff_r7 = lVar6;
    func_0x0c4c8980();
    FUN_0c134a70();
    iVar4 = (*(int *)(unaff_r4 + 0x14) + 0x76c) * 10000 + *(int *)(unaff_r4 + 0x10) * 100 + 100 +
            *(int *)(unaff_r4 + 0xc);
  }
  FUN_0c130d20(6,0x2cbb757c,0x2cb7aa24,0x2cd28f64);
  if (iVar4 != (iVar1 + 0x76c) * 10000 + iVar3 * 100 + 100 + iVar2) {
    FUN_0c130d20(6,0x2cbb75a4,0x2cb7aa24,0x2cd28f64);
    FUN_0c4ee2c0(0x20,0,0,1);
    FUN_0c4c35ec();
    return;
  }
LAB_0c4d1df8:
  *(undefined4 *)(unaff_r4 + 8) = 0;
  *(undefined4 *)(unaff_r4 + 0xc) = 0;
  *unaff_r4 = 0;
  FUN_0c4b9f3c();
  return;
}


