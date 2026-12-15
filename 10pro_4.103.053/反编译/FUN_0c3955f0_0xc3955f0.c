// FUN_0c3955f0 @ 0xc3955f0  (thumb)

int FUN_0c3955f0(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar5 = uRam2010344c;
  uVar4 = uRam2010344c;
  if (uRam2010344c < 2) {
    do {
      uVar5 = uRam2010344c;
      if (uVar4 != 1) {
        bVar6 = uRam2010344c == 0;
        if (bVar6) {
          uRam2010344c = 1;
          param_3 = 0;
        }
        if (bVar6 && param_3 == 0) {
          uRam20103450 = uRam2cda43a4;
          uRam20103454 = uRam2cda43a8;
          uRam20103458 = uRam2cda43ac;
          uRam2010345c = uRam2cda43b0;
          uVar5 = 0x20103450;
          uRam20103460 = uRam2cda43b4;
          uRam20103464 = uRam2cda43b8;
          iRam20103468 = iRam2cda43bc;
          uRam2010344c = 0x20103450;
          param_3 = iRam2cda43bc;
          break;
        }
      }
      uVar4 = uVar5;
    } while (uVar5 < 2);
  }
  FUN_0c9c1db4(uVar5);
  if ((iRam200d4570 == -1) && (iRam200d4570 = FUN_0ca53c24(0xc39554d), iRam200d4570 < 0)) {
    FUN_0c3936e0();
  }
  iVar2 = FUN_0ca53bbc(iRam200d4570);
  uVar4 = uRam2010346c;
  if (iVar2 == 0) {
    do {
      do {
        uVar1 = uRam2010346c;
        uRam2010346c = uVar1;
        if (1 < uVar4) goto LAB_0c395688;
        bVar6 = uVar4 == 1;
        uVar4 = uVar1;
      } while (bVar6);
      if (uVar1 == 0) {
        uRam2010346c = 1;
        param_3 = 0;
      }
    } while (uVar1 != 0 || param_3 != 0);
    uVar4 = 0x20103470;
    FUN_0c395bdc(0x20103470);
    uRam2010346c = 0x20103470;
LAB_0c395688:
    iVar2 = FUN_0c395ff8(uVar4);
    iVar3 = FUN_0ca53bec(iRam200d4570,iVar2);
    if (iVar3 != 0) {
      FUN_0c3936e0();
      FUN_0c9c1dcc(uVar5);
      return iVar2;
    }
  }
  FUN_0c9c1dcc(uVar5);
  return iVar2;
}


