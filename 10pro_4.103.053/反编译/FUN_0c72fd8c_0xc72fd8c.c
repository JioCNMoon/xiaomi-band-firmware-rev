// FUN_0c72fd8c @ 0xc72fd8c  (thumb)

void FUN_0c72fd8c(void)

{
  uint uVar1;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  
  uVar1 = (uint)bRam2010c984;
  if ((int)(uVar1 << 0x1f) < 0) {
    bRam2010c984 = bRam2010c984 & 0xfe;
    FUN_0ca4ef40(6,0,0x2cc83f08,0x2cc87ddc,0x2cdd86b0);
    func_0x0c596e18(&uStack_e4,0,0xcc);
    uStack_e0 = 3;
    uStack_e4 = 0x170015;
    FUN_0ca4ef40(6,0,0x2cc83dfc,0x2cc87ddc,0x2cdd86b0,3);
    FUN_0c8ee76c(&uStack_e4,0);
    FUN_0ca4ef40(6,0,0x2cc83f28,0x2cc87ddc,0x2cdd869c);
    func_0x0c596e18(&uStack_e4,0,0xcc);
    uStack_e0 = 2;
    uStack_e4 = 0x170015;
    FUN_0ca4ef40(6,0,0x2cc83dfc,0x2cc87ddc,0x2cdd869c,2);
    FUN_0c8ee76c(&uStack_e4,0);
    FUN_0ca4ef40(6,0,0x2cc83e54,0x2cc87ddc,0x2cdd86cc);
    func_0x0c596e18(&uStack_e4,0,0xcc);
    uStack_e0 = 7;
    uStack_e4 = 0x170015;
    FUN_0ca4ef40(6,0,0x2cc83dfc,0x2cc87ddc,0x2cdd86cc,7);
    FUN_0c8ee76c(&uStack_e4,0);
    bRam2010c984 = bRam2010c984 & 0xf7;
    uVar1 = (uint)bRam2010c984;
  }
  if ((int)(uVar1 << 0x1d) < 0) {
    bRam2010c984 = bRam2010c984 & 0xfb;
    FUN_0c90efc4(0x160055);
  }
  if (iRam2010c978 != 0) {
    FUN_0c8ee718();
    iRam2010c978 = 0;
  }
  if (iRam2010c980 != 0) {
    FUN_0ca4ef40(6,0,0x2cc83ebc,0x2cc87ddc,0x2cdd872c);
    FUN_0c8f7404(iRam2010c980);
    iRam2010c980 = 0;
  }
  return;
}


