// FUN_0c41f04e @ 0xc41f04e  (thumb)

void FUN_0c41f04e(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 unaff_r6;
  int unaff_r7;
  undefined2 unaff_r9;
  
  *(undefined2 *)(unaff_r7 + 0xc) = unaff_r9;
  *(char *)(unaff_r7 + 0xe) = (char)unaff_r9;
  func_0x0c4c7d58();
  *(undefined2 *)(unaff_r7 + 8) = unaff_r6;
  *(char *)(unaff_r7 + 10) = (char)unaff_r6;
  func_0x0c4c8270();
  func_0x0c4c8908();
  func_0x0c4c8240();
  func_0x0c4c91b0();
  if (iRam2010e7cc != 0) {
    FUN_0c99fb74();
  }
  iRam2010e7cc = FUN_0c99fb18();
  if (iRam2010e7cc == 0) {
    FUN_0c130d20(3,0x2cb90b90,0x2cb91c34,0x2cd1d294);
  }
  else {
    func_0x0c4c8de8();
    uVar1 = func_0x0c4c8d58();
    func_0x0c4c9188(uVar1,9,0);
    func_0x0c4c7fa0(uVar1,iRam2010e7cc);
    func_0x0c4c81b8(uVar1,0xe1);
    func_0x0c4c7bf0(uVar1,900);
  }
  uVar1 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
  func_0x0c4c9188(uVar1,2,0,0x24);
  uVar2 = FUN_0c125c38(0x2cb91cd8);
  func_0x0c4c9490(uVar1,uVar2);
  return;
}


