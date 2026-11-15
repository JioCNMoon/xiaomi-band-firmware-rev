//  @ 0xc25b5c0  (thumb)

void FUN_0c25b5c0(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  
  bVar1 = func_0x0c2606ac(0);
  uVar2 = (uint)bVar1;
  func_0x0c06b0e8(6,0x2c6b1942,0x2c6bf31a,0x2c6b39da,uVar2);
  iVar3 = func_0x0c2606c8();
  if (iVar3 == 0) {
    func_0x0c06b0e8(6,0x2c6b197e,0x2c6bf31a,0x2c6b39da,cRam200cd75c);
    if (cRam200cd75c != '\0') {
      cRam200cd75c = '\0';
      func_0x0c4349c0(auStack_3c,0,0x2c);
      uStack_36 = 0x43;
      func_0x0c3ca850(auStack_3c);
    }
    FUN_0c25b55c(5);
    FUN_0c25b55c(10);
    FUN_0c25b55c(0x11);
    FUN_0c25b55c(0xb);
    FUN_0c25b55c(0xc);
  }
  else {
    func_0x0c06b0e8(4,0x2c6b195e,0x2c6bf31a,0x2c6b39da,uVar2);
  }
  return;
}


