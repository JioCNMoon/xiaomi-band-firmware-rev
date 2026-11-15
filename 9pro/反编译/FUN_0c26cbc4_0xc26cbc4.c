//  @ 0xc26cbc4  (thumb)

void FUN_0c26cbc4(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  func_0x0c06b0e8(6,0x2c6b7f7a,0x2c6bf31a,0x2c6b8f67);
  if (iRam200cd9ac != 0) {
    func_0x0c1dbae8();
    *(byte *)(iRam200cd9ac + 0x14) = *(byte *)(iRam200cd9ac + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  func_0x0c25a920(0x60);
  uVar2 = func_0x0c2606ac(0xc);
  cVar1 = func_0x0c2606ac(1);
  iVar3 = func_0x0c27a9f8(uVar2);
  if ((iVar3 != 0) && (cVar1 != '\x02')) {
    func_0x0c25a920(0x42);
    func_0x0c258900(0x42);
  }
  iVar3 = func_0x0c2606c8();
  if (iVar3 == 0) {
    func_0x0c06b0e8(4,0x2c6b7f91,0x2c6bf31a,0x2c6b8f67);
  }
  else {
    func_0x0c258900(0x60);
  }
  uRam200cb410 = 1;
  uRam200cb544 = 0;
  if (cRam200cb78c != '\0') {
    func_0x0c2259d8();
  }
  return;
}


