//  @ 0xc23012c  (thumb)

void FUN_0c23012c(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_20 [7];
  undefined1 uStack_19;
  
  func_0x0c06b0e8(6,0x2c6a1eb5,0x2c6b6236,0x2c6a4a40);
  uVar3 = (uint)bRam200c9008;
  if (uVar3 != 0) {
    if (uVar3 == 0x1d) {
      uVar3 = 0;
    }
    else {
      uVar3 = uVar3 - 0x24;
      if (uVar3 != 0) {
        uVar3 = 1;
      }
    }
  }
  func_0x0c4349c0(auStack_20,0,0x10);
  func_0x0c0bc790();
  iVar1 = func_0x0c0b4f3c();
  func_0x0c4349f0(auStack_20,0x200b8da4,0x10);
  func_0x0c0bc7b4();
  if (iVar1 == 0) {
    uVar2 = 0x2c6a1f21;
  }
  else {
    uStack_19 = (undefined1)uVar3;
    func_0x0c06b0e8(6,0x2c6a1ece,0x2c79d653,0x2c6a4a40,uVar3);
    func_0x0c0bc790();
    func_0x0c0b4f3c();
    func_0x0c4349f0(0x200b8da4,auStack_20,0x10);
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


