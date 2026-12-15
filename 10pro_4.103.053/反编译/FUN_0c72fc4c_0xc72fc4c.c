// FUN_0c72fc4c @ 0xc72fc4c  (thumb)

void FUN_0c72fc4c(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  
  bVar1 = bRam2010c984 & 1;
  if ((bRam2010c984 & 1) != 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc83e74,0x2cc87ddc,0x2cdd8760);
  func_0x0c596e18(&uStack_e4,bVar1,0xcc);
  uVar2 = 1;
  uStack_e0 = 1;
  uStack_e4 = 0x170015;
  FUN_0ca4ef40(6,0,0x2cc83dfc,0x2cc87ddc,0x2cdd8760,1);
  FUN_0c8ee76c(&uStack_e4,bVar1,bVar1);
  if ((int)((uint)bRam2010c984 << 0x1c) < 0) {
    FUN_0ca4ef40(6,0,0x2cc83ddc,0x2cc87ddc,0x2cdd874c,uVar2);
    func_0x0c596e18(&uStack_e4,bVar1,0xcc);
    uVar2 = 6;
    uStack_e0 = 6;
    uStack_e4 = 0x170015;
    FUN_0ca4ef40(6,0,0x2cc83dfc,0x2cc87ddc,0x2cdd874c,6);
    FUN_0c8ee76c(&uStack_e4,bVar1,bVar1);
  }
  if (iRam2010c980 == 0) {
    FUN_0ca4ef40(6,0,0x2cc83ee4,0x2cc87ddc,0x2cdd8710,uVar2);
    iRam2010c980 = FUN_0c8f7330(0x160021,0xc72fb35,0,0);
  }
  bRam2010c984 = bRam2010c984 | 1;
  return;
}


