// FUN_0c4173bc @ 0xc4173bc  (thumb)

void FUN_0c4173bc(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  FUN_0c130d20(4,0x2cb8f6a0,0x2cb8e884,0x2cd1c7e4);
  uRam2010e55e = 0;
  if (iRam2010e448 != 0) {
    func_0x0c4c8c08();
    iRam2010e448 = 0;
  }
  if (iRam2010e444 != 0) {
    func_0x0c4c8c08();
    iRam2010e444 = 0;
  }
  if (iRam2010e440 != 0) {
    func_0x0c4c8c08();
    iRam2010e440 = 0;
  }
  if (iRam2010e3b0 != 0) {
    func_0x0c4c8c08();
    iRam2010e3b0 = 0;
  }
  uVar3 = (uint)bRam2010e388;
  FUN_0c130d20(4,0x2cb8f6d4,0x2cb8e884,0x2cd1c7e4,uVar3);
  if (bRam2010e388 != 0) {
    bRam2010e388 = 0;
  }
  if (iRam2010e44c != 0) {
    FUN_0c130d20(3,0x2cb8f6f4,0x2cb8e884,0x2cd1c7e4,uVar3);
    FUN_0c9b2e74(iRam2010e44c,2);
    FUN_0c9b2bfc(iRam2010e44c);
    FUN_0c9b2acc(iRam2010e44c);
    iRam2010e44c = 0;
  }
  FUN_0c130d20(4,0x2cb8f738,0x2cb8e884,0x2cd1c7e4,uRam2010e3ad);
  if (cRam2010e3b4 == '\0') {
    uVar2 = FUN_0c3ff34c();
    FUN_0c223994(uVar2,0x2010e3b8);
    cRam2010e3b4 = '\x01';
  }
  FUN_0c223b84(0x2010e3b8,&UNK_0c4d6c51,10,0,0,0);
  iVar1 = FUN_0c418cc0();
  if (iVar1 != 0) {
    func_0x0c4c8a30();
    FUN_0c418cd4();
  }
  FUN_0c130d20(4,0x2cb8f75c,0x2cb8e884,0x2cd1c7e4);
  return;
}


