// FUN_0c63fc58 @ 0xc63fc58  (thumb)

undefined4 FUN_0c63fc58(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [36];
  
  iVar1 = FUN_0c5f79a0();
  if ((iVar1 == 0) && (iVar1 = aKz(0x2cc0003c,0x2cc97100), iVar1 != 0)) {
    FUN_0c12aea0();
    FUN_0c130d20(6,0x2cc0fbb8);
    FUN_0c31ac90(0x2cc0003c);
  }
  iVar1 = aKz(0x2cbffecc,0x2cc97100);
  if (iVar1 != 0) {
    FUN_0c12aea0();
    FUN_0c130d20(6,0x2cc0fbd0);
    FUN_0c31ac90(0x2cbffecc);
  }
  func_0x0c4c8980(auStack_30,0,0x20);
  iVar1 = FUN_0c31adb0(0x2cb8687c,auStack_30,0);
  func_0x0c4c8980(auStack_30,0,0x20);
  iVar2 = FUN_0c31adb0(0x2cc0fbe0,auStack_30,0);
  if ((iVar1 < 1) && (0 < iVar2)) {
    check_uidata_reflush(0x2cb8687c,0x2cca79a8);
    return 0;
  }
  return 0;
}


