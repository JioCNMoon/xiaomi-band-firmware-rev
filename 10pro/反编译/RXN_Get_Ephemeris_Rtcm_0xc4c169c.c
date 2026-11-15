// RXN_Get_Ephemeris_Rtcm @ 0xc4c169c  (FUN_0c3a2658)

undefined4 RXN_Get_Ephemeris_Rtcm(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar2 = func_0x0c4ba2a4();
  if (iVar2 == 0) {
    func_0x0c4c9674(iRam201142a8);
    iRam201142a8 = iVar2;
    func_0x0c4c7134(0x78);
    func_0x0c130d20(3,0x2cbb24c0,0x2cb7aa24,0x2cd273d4);
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = func_0x0c4c7514(0x78);
    if (iVar2 == 0) {
      func_0x0c130d20(3,0x2cbb24e0,0x2cb7aa24,0x2cd273d4);
      uVar3 = 0xfffffffe;
    }
    else {
      uVar4 = *(uint *)(iVar2 + 0x10);
      if (uVar4 != 0) {
        uVar4 = *(uint *)(uVar4 + 0x2c);
      }
      iVar2 = func_0x0c4ba58c(7);
      if ((iVar2 * 1000 & 0xffffU) <= uVar4) {
        func_0x0c4c9674(iRam201142a8);
        iRam201142a8 = 0;
        func_0x0c4c7134(0x78);
        uVar3 = func_0x0c4ba58c(10);
        uVar1 = func_0x0c4ba58c(1);
        func_0x0c4ba698(uVar1,uVar3,1,0,4);
        func_0x0c4ba698(uVar1,uVar3,0,0,7);
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}


