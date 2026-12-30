// FUN_0c4b5ba2 @ 0xc4b5ba2  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4b5c3e) */

void FUN_0c4b5ba2(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  
  FUN_0c4b40dc(0);
  if (iRam201136d4 != 0) {
    func_0x0c4c8de8();
    iRam201136d4 = 0;
  }
  if (iRam201136d0 != 0) {
    Hungarumlautsmall();
    dollaroldstyle(iRam201136d0);
    iRam201136d0 = 0;
  }
  func_0x0c4c8a30(uRam201136d8);
  iRam201136d0 = 0;
  func_0x0c4c83f8(uRam201136d8,0,0);
  func_0x0c4c93c0(uRam201136d8,0,0);
  cVar1 = cRam00000011;
  uVar2 = func_0x0c4c8f30(uRam201136d8);
  func_0x0c4c8420(uVar2,0x130);
  func_0x0c4c8830(uVar2,2,0);
  if (cVar1 == '\x01') {
    uVar3 = func_0x0c4c8d58(uRam201136d8,0);
    func_0x0c4c7fa0(uVar3,0x2cbafd04);
    func_0x0c4c8ef0(uVar3,uRam201136d8,2,0,0x7c);
    uVar3 = FUN_0c125c38(0x2cbafd30);
    func_0x0c4c9490(uVar2,uVar3);
    FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
    func_0x0c4c8ef0(uVar2,uRam201136d8,2,0,0x104);
    LOG10E(0xe);
  }
  else if (cVar1 == '\0') {
    iRam201136d0 = padStart(uRam201136d8);
    func_0x0c4c9188(iRam201136d0,2,0,0xb3);
    uVar3 = FUN_0c125c38(0x2cbafd4c);
    func_0x0c4c9490(uVar2,uVar3);
    uStack_24 = CONCAT13(uStack_24._3_1_,0xaa0000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0xaaaa);
    func_0x0c4c8a70(uVar2,uStack_24,0);
    FUN_0c3ff898(uVar2,0x2010cf10,0xff,0);
    func_0x0c4c9188(uVar2,2,0,0x103);
  }
  FUN_0c4b3a98(uRam201136dc);
  return;
}


