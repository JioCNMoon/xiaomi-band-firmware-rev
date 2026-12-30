// FUN_0c54eb0c @ 0xc54eb0c  (thumb)

void FUN_0c54eb0c(undefined4 param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  int *piStack_40;
  undefined8 uStack_30;
  
  FUN_0c130d20(6,0x2cbd26c0,0x2cbd229c,0x2cd35e5c);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb8d794,0x2cbd229c,0x2cd35e5c);
    return;
  }
  iRam2011ad70 = func_0x0c4c7a40(0x604);
  if (iRam2011ad70 == 0) {
    FUN_0c130d20(3,0x2cbd26e4,0x2cbd229c,0x2cd35e5c);
    return;
  }
  cRam2011ad6c = FUN_0c3fb858();
  func_0x0c4c8980(iRam2011ad70,0,0x604);
  iVar3 = FUN_0c543448();
  sVar2 = FUN_0c548d44();
  iVar3 = FUN_0c543ee8(sVar2 * 0x62 + 0x198e + iVar3);
  iVar4 = FUN_0c545044();
  if (iVar4 == 0) {
    func_0x0c4c83f8(param_2,0,0);
    if (iVar3 != 0) {
      iVar4 = FUN_0c549228();
      FUN_0c5462d4(*(undefined2 *)(iVar4 + 0xe));
    }
  }
  else if (iVar3 == 0) {
    func_0x0c4c83f8(param_2,0);
  }
  else {
    func_0x0c4c83f8(param_2,0);
    iVar4 = FUN_0c549228();
    iVar4 = FUN_0c5462d4(*(undefined2 *)(iVar4 + 0xe));
    if (iVar4 != 0) {
      FUN_0c130d20(6,0x2cbd271c,0x2cbd229c,0x2cd35e5c);
      iVar4 = FUN_0c549228();
      uVar5 = FUN_0c5462d4(*(undefined2 *)(iVar4 + 0xe));
      func_0x0c4c8720(param_2,uVar5,0);
      goto LAB_0c54eba2;
    }
  }
  func_0x0c4c8720(param_2,0x2cbd1654,0);
LAB_0c54eba2:
  func_0x0c4c8160(param_2,0x40,0x10000);
  func_0x0c4c8ed0(param_2,0xffffff,0x10000);
  uVar5 = FUN_0c125c38(0x2cbd1e64);
  iVar4 = 0;
  uVar5 = FUN_0c40a6c4(param_2,uVar5,1,0,0);
  func_0x0c4c83f8(uVar5,0,0);
  iVar12 = 0x4e;
  piVar9 = (int *)0x2011ad4c;
  piStack_40 = (int *)0x2011ad4c;
  do {
    while (piVar9 = piVar9 + 1, *piVar9 != 0) {
LAB_0c54ebf0:
      iVar4 = iVar4 + 0xdc;
      iVar12 = iVar12 + 0x44;
      if (iVar4 == 0x604) goto LAB_0c54edbc;
    }
    iVar6 = FUN_0c98823c(param_2);
    *piVar9 = iVar6;
    func_0x0c4c7e08(0);
    iVar6 = *piVar9;
    func_0x0c4c89c0(iVar6,0,0);
    func_0x0c4c7c60(iVar6,0,0);
    func_0x0c4c80a0(iVar6,0,0);
    func_0x0c4c93c0(iVar6,0,0);
    func_0x0c4c91b0(*piVar9,0x10);
    func_0x0c4c91b0(*piVar9,0x20);
    func_0x0c4c8628(*piVar9,0x150,0x30);
    func_0x0c4c9188(*piVar9,1,0,iVar12);
    func_0x0c4c83f8(*piVar9,0,0);
    func_0x0c4c7e08(1);
    iVar6 = iRam2011ad70;
    uVar5 = func_0x0c4c8d58(*piVar9,0);
    iVar10 = iRam2011ad70;
    *(undefined4 *)(iVar6 + iVar4) = uVar5;
    func_0x0c4c8628(*(undefined4 *)(iVar10 + iVar4),0x30);
    func_0x0c4c9188(*(undefined4 *)(iRam2011ad70 + iVar4),1,0x78,0);
    iVar6 = iRam2011ad70 + iVar4;
    uVar5 = func_0x0c4c8f30(*piVar9);
    *(undefined4 *)(iVar6 + 4) = uVar5;
    func_0x0c4c7e08(0);
    FwRetryCnt(*(undefined4 *)(iRam2011ad70 + iVar4 + 4),0);
    func_0x0c4c8628(*(undefined4 *)(iRam2011ad70 + iVar4 + 4),0x66,0x28);
    func_0x0c4c9188(*(undefined4 *)(iRam2011ad70 + iVar4 + 4),1,0x10,4);
    func_0x0c4c7e08(1);
    func_0x0c4c8bf8(*(undefined4 *)(iRam2011ad70 + iVar4 + 4),3);
    iVar6 = iRam2011ad70 + iVar4;
    uVar5 = func_0x0c4c8f30(*piVar9);
    *(undefined4 *)(iVar6 + 0x60) = uVar5;
    func_0x0c4c7e08(0);
    FwRetryCnt(*(undefined4 *)(iRam2011ad70 + iVar4 + 0x60),0);
    func_0x0c4c8628(*(undefined4 *)(iRam2011ad70 + iVar4 + 0x60),0x9a,0x28);
    func_0x0c4c8830(*(undefined4 *)(iRam2011ad70 + iVar4 + 0x60),3,0);
    func_0x0c4c9188(*(undefined4 *)(iRam2011ad70 + iVar4 + 0x60),1,0xa8,4);
    func_0x0c4c7e08(1);
    if ((cRam2011ad6c != '\x12') && (cRam2011ad6c != '\t')) goto LAB_0c54ebf0;
    func_0x0c4c9188(*(undefined4 *)(iRam2011ad70 + iVar4),3,0xffffff88,0);
    func_0x0c4c8830(*(undefined4 *)(iRam2011ad70 + iVar4 + 0x60),1,0);
    func_0x0c4c9188(*(undefined4 *)(iRam2011ad70 + iVar4 + 4),3,0xfffffff0,4);
    func_0x0c4c9188(*(undefined4 *)(iRam2011ad70 + iVar4 + 0x60),3,0xffffff58,4);
    iVar4 = iVar4 + 0xdc;
    iVar12 = iVar12 + 0x44;
  } while (iVar4 != 0x604);
LAB_0c54edbc:
  func_0x0c4c93c0(param_2,0xc,0);
  iVar4 = FUN_0c545044();
  if ((iVar4 == 0) || (iVar3 == 0)) {
    iVar3 = 0;
    piVar9 = (int *)0x2011ad50;
    iVar4 = 0;
    do {
      if ((((*(int *)(iRam2011ad70 + iVar3) == 0) || (*(int *)(iRam2011ad70 + iVar3 + 4) == 0)) ||
          (*(int *)(iRam2011ad70 + iVar3 + 0x60) == 0)) || (*piVar9 == 0)) {
        FUN_0c130d20(3,0x2cbd274c,0x2cbd229c,0x2cd35e44,iVar4);
      }
      else {
        func_0x0c4c7fa0(*(int *)(iRam2011ad70 + iVar3),0x2cbd1e7c);
        func_0x0c4c8d60(*(undefined4 *)(iRam2011ad70 + iVar3 + 4),0x2cb417c4,0x2cb2de68);
        iVar12 = FUN_0c3fb858();
        uVar5 = 0x2cbd1eb0;
        if (iVar12 == 9) {
          uVar5 = 0x2cbd1ea4;
        }
        func_0x0c4c8d60(*(undefined4 *)(iRam2011ad70 + iVar3 + 0x60),0x2cb417c4,uVar5);
        func_0x0c4c9160(*(undefined4 *)(iRam2011ad70 + iVar3 + 0x60),0);
        FUN_0c988258(*piVar9);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xdc;
      piVar9 = piVar9 + 1;
    } while (iVar4 != 7);
  }
  else {
    iVar4 = FUN_0c54589c(iVar3);
    bVar1 = *(byte *)(iVar3 + 0x17c);
    uStack_30 = FUN_0c131664(0);
    iVar12 = FUN_0c134990(&uStack_30);
    iVar6 = FUN_0c545c80();
    uVar8 = 0;
    uVar14 = *(int *)(iVar6 + 0xc) - *(int *)(iVar12 + 0xc);
    if (uVar14 != 0) {
      uVar14 = 1;
    }
    do {
      piStack_40 = piStack_40 + 1;
      if (*piStack_40 != 0) {
        FUN_0c988290();
        func_0x0c4c7e08(0);
        if ((uVar8 & 0xff) < (uint)bVar1) {
          if (uVar14 < bVar1) {
            uVar5 = 1;
          }
          else {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 0;
        }
        FUN_0c54e75c(*piStack_40,uVar5);
        iVar10 = uVar8 * 0xdc;
        iVar6 = uVar14 * 0x18 + iVar3 + 0x17e;
        uVar13 = *(undefined4 *)(iRam2011ad70 + iVar10);
        uVar5 = FUN_0c548b38(iVar6);
        func_0x0c4c7fa0(uVar13,uVar5);
        uVar5 = uRam2cd1a694;
        iVar12 = iRam2011ad70;
        if (uVar8 == 0) {
          uVar13 = *(undefined4 *)(iRam2011ad70 + 4);
          uVar5 = uRam2cd1a6a0;
LAB_0c54f02a:
          uVar5 = FUN_0c125c38(uVar5);
          func_0x0c4c8d60(uVar13,0x2cb417c4,uVar5);
        }
        else if (uVar8 == 1) {
          uVar13 = FUN_0c125c38(uRam2cd1a694);
          iVar12 = func_0x0c4c9518(iVar12 + 0x198,uVar13);
          if (iVar12 != 0) {
            uVar13 = *(undefined4 *)(iRam2011ad70 + 0xe0);
            goto LAB_0c54f02a;
          }
        }
        else {
          uVar13 = *(undefined4 *)(iRam2011ad70 + iVar10 + 4);
          uVar5 = FUN_0c5487a0((iVar4 + uVar8) % 7);
          func_0x0c4c8d60(uVar13,0x2cb417c4,uVar5);
        }
        iVar12 = func_0x0c4c7ff0(*(undefined4 *)(iRam2011ad70 + iVar10 + 4));
        uVar5 = uRam2cd1a694;
        iVar7 = iRam2011ad70 + iVar10;
        if (iVar12 < 0x66) {
          uVar11 = *(undefined4 *)(iVar7 + 0x60);
          uVar5 = FUN_0c548c2c(iVar6);
          uVar13 = FUN_0c548cb8(iVar6);
          FUN_0c543ccc(uVar11,uVar5,uVar13);
          func_0x0c4c7e08(1);
          FUN_0c988270(*piStack_40);
        }
        else {
          uVar13 = FUN_0c125c38(uRam2cd1a694);
          iVar12 = func_0x0c4c9518(iVar7 + 0xbc,uVar13);
          if (iVar12 != 0) {
            iVar7 = iRam2011ad70 + iVar10;
            uVar13 = FUN_0c125c38(uVar5);
            FUN_0c125c38(uVar5);
            iVar12 = func_0x0c4c85b0();
            func_0x0c4c8db0(iVar7 + 0xbc,uVar13,iVar12 + 1);
            FUN_0c5458c4(iRam2011ad70 + iVar10 + 8);
            func_0x0c4c7b98(*(undefined4 *)(iRam2011ad70 + iVar10 + 4),iRam2011ad70 + iVar10 + 8,0);
            iVar12 = iRam2011ad70 + iVar10;
            *(int *)(iVar12 + 0x24) = *piStack_40;
            func_0x0c4c8bf8(*(undefined4 *)(iVar12 + 4),3);
          }
          uVar11 = *(undefined4 *)(iRam2011ad70 + iVar10 + 0x60);
          uVar5 = FUN_0c548c2c(iVar6);
          uVar13 = FUN_0c548cb8(iVar6);
          FUN_0c543ccc(uVar11,uVar5,uVar13);
          func_0x0c4c7e08(1);
        }
        uVar14 = uVar14 + 1 & 0xff;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != 7);
  }
  return;
}


