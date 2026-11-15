//  @ 0xc230154  (thumb)

void FUN_0c230154(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 unaff_r4;
  int unaff_r7;
  
  func_0x0c4349c0();
  func_0x0c0bc790();
  iVar1 = func_0x0c0b4f3c();
  func_0x0c4349f0();
  func_0x0c0bc7b4();
  if (iVar1 == 0) {
    uVar2 = 0x2c6a1f21;
  }
  else {
    *(undefined1 *)(unaff_r7 + 7) = unaff_r4;
    func_0x0c06b0e8(6,0x2c6a1ece,0x2c79d653,0x2c6a4a40);
    func_0x0c0bc790();
    func_0x0c0b4f3c();
    func_0x0c4349f0(0x200b8da4);
    uRam200b8da4 = 0xa5;
    uRam200b8db2 = func_0x0c0b4ed2(0x200b8da4,0xe);
    iVar1 = func_0x0c45f93c(0x2807e000,0x200b8d5c);
    func_0x0c0bc7b4();
    if (iVar1 != 0) goto LAB_0c2301c6;
    uVar2 = 0x2c6a1ef0;
  }
  func_0x0c06b0e8(3,uVar2,0x2c79d653,0x2c6a4a40);
LAB_0c2301c6:
  if (cRam200bd29c == '\0') {
    func_0x0c3cb03c(0x2c6a1f51);
  }
  return;
}


