//  @ 0xc4340d0  (thumb)

void FUN_0c4340d0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c1bbaba(uRam200cc170,1);
  func_0x0c1bba44(uRam200cc158,1);
  func_0x0c1bba44(uRam200cc128,1);
  uVar3 = uRam200cc170;
  if (iRam200cc174 == 0) {
    uVar2 = func_0x0c0645e0(0x2c76dded);
    iRam200cc174 = FUN_0c4340b0(uVar3,uVar2,1,0);
  }
  if (iRam200cc178 == 0) {
    iRam200cc178 = func_0x0c1f0478(uRam200cc170);
  }
  func_0x0c1bc8b8(iRam200cc178,uRam200cc170,2,0,0xb5);
  if (*(short *)(iRam200cc178 + 0x2c) != 0) {
    func_0x0c1def2c(iRam200cc178,0x3c00 / (int)*(short *)(iRam200cc178 + 0x2c) & 0xffff);
  }
  func_0x0c1efff6(iRam200cc178);
  if (iRam200cc17c == 0) {
    iRam200cc17c = func_0x0c1debbc(uRam200cc170);
  }
  osMessageQueueNew(iRam200cc17c);
  func_0x0c1baf58(iRam200cc17c,0x27d1);
  func_0x0c1c308a(iRam200cc17c,2,0);
  iVar1 = iRam200cc17c;
  uVar3 = func_0x0c0645e0(0x2c6b8643);
  func_0x0c1e3e08(iVar1,uVar3);
  func_0x0c1e44d8(iRam200cc17c,0);
  func_0x0c1bc8b8(iRam200cc17c,iRam200cc178,0xe,0,10);
  return;
}


