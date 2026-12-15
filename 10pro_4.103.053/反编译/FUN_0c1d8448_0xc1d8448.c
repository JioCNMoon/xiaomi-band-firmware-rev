// FUN_0c1d8448 @ 0xc1d8448  (thumb)

void FUN_0c1d8448(void)

{
  undefined4 uVar1;
  int iVar2;
  ulonglong uVar3;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  switch(bRam200fdeac) {
  case 1:
    FUN_0c8fcca4(1);
    FUN_0c8fddc8();
    break;
  case 2:
    iVar2 = FUN_0c8fdd1c();
    if (iVar2 != 0) {
code_r0x0c1d8516:
      FUN_0c280bc0(0x200fdeb0,0xc1d8449,10,0,0,0);
      return;
    }
    uVar3 = CONCAT44((uint)bRam200fdeac,0x2cd77fac);
    goto code_r0x0c1d84c6;
  case 3:
    FUN_0c8fe07c();
    break;
  case 4:
    iVar2 = FUN_0c8fe160();
    if (iVar2 == 0) {
      if (cRam200fdeab == '\0') {
        cRam200fdeab = '\x01';
      }
      iVar2 = FUN_0c9036b4();
      if (iVar2 != 0) {
        FUN_0c9036d8();
        FUN_0ca4ef40(6,0,0x2cbcb080,0x2cbd85ac,0x2cd77fac,bRam200fdeac);
        bRam200fdeac = bRam200fdeac + 1;
        FUN_0c280bc0(0x200fdeb0,0xc1d8449,0x14,0,0);
        uVar1 = func_0x0c596bc8();
        FUN_0ca4ef40(6,0,0x2cbcb0c4,0x2cbd85ac,0x2cd77f9c,uVar1);
        return;
      }
      goto code_r0x0c1d8516;
    }
    FUN_0ca4ef40(6,0,0x2cbcb09c,0x2cbd85ac,0x2cd77f9c);
    uVar3 = (ulonglong)CONCAT14(bRam200fdeac,0x2cd77fac);
code_r0x0c1d84c6:
    FUN_0ca4ef40(6,0,0x2cbcb080,0x2cbd85ac,uVar3);
    bRam200fdeac = bRam200fdeac + 1;
    FUN_0c280bc0(0x200fdeb0,0xc1d8449,0x14,0,0);
    return;
  case 5:
    FUN_0c8fe1c8();
    break;
  case 6:
    FUN_0c8fe150(0);
    break;
  case 7:
    FUN_0c8fff50();
    break;
  default:
    FUN_0c280a18(0x200fdeb0);
    FUN_0c8a6038();
    FUN_0c8fcca4(0);
    iVar2 = FUN_0c8fe160();
    if (iVar2 == 0) {
      uStack_20 = 0x2cbcb0e4;
      iStack_2c = iVar2;
      iStack_28 = iVar2;
      iStack_24 = iVar2;
      iStack_1c = iVar2;
      FUN_0c8fb0e8(&iStack_2c);
    }
    FUN_0c54c618(0x2cbcb0f0,1);
    FUN_0ca4ef40(6,0,0x2cbcb104,0x2cbd85ac,0x2cd77f9c);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cbcb080,0x2cbd85ac,0x2cd77fac,bRam200fdeac);
  bRam200fdeac = bRam200fdeac + 1;
  FUN_0c280bc0(0x200fdeb0,0xc1d8449,0x14,0,0);
  return;
}


