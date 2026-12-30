// FUN_0c58ad4c @ 0xc58ad4c  (thumb)

void FUN_0c58ad4c(uint param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  uint uStack_30;
  int iStack_2c;
  
  uStack_30 = param_1;
  iStack_2c = param_2;
  FUN_0c130d20(6,0x2cbe129c,0x2cbe1290,0x2cd3bcd8,cRam2011e6b4);
  if (iRam2011e6d8 != 0) {
    if (cRam2011e6b4 == '\0') {
      cRam2011e6ac = '\x01';
      cRam2011e6b4 = '\x01';
      func_0x0c4c8960(*(undefined4 *)(iRam2011e6d8 + 0x10),1);
      func_0x0c4c8960(*(undefined4 *)(iRam2011e6d8 + 0x14),1);
      func_0x0c4c91b0(*(undefined4 *)(iRam2011e6d8 + 0x1c),1);
      func_0x0c4c91b0(*(undefined4 *)(iRam2011e6d8 + 0xc),1);
      uVar7 = FUN_0c566a20();
      uVar1 = FUN_0c67e758(uStack_30 - (uint)uVar7,
                           (iStack_2c - (int)((ulonglong)uVar7 >> 0x20)) -
                           (uint)(uStack_30 < (uint)uVar7),0xe10,0);
      FUN_0c98aad8(*(undefined4 *)(iRam2011e6d8 + 0x1c),0x4b0);
      uVar6 = *(undefined4 *)(*(int *)(iRam2011e6d8 + 0x1c) + 0x18);
      FUN_0c98ae7c(*(int *)(iRam2011e6d8 + 0x1c),1,0,0,2,2,1,0x32);
      FUN_0c98e298(*(undefined4 *)(iRam2011e6d8 + 0x1c),uVar6,uVar1,param_3);
      iVar4 = param_3;
      if (param_3 < 0x55) {
        iVar4 = 0x55;
      }
      FUN_0c98abcc(*(undefined4 *)(iRam2011e6d8 + 0x1c),1,iVar4 + -10,param_3);
      func_0x0c4c93c0(*(undefined4 *)(iRam2011e6d8 + 0x1c),10,0x70000);
      FUN_0c130d20(6,0x2cbe12bc,0x2cbe1290,0x2cd3bcd8,param_3);
    }
    else {
      iVar5 = *(int *)(iRam2011e6d8 + 0x1c);
      FUN_0c130d20(6,0x2cbe12d0,0x2ccbac7c,0x2cd3bcd8,cRam2011e6ac);
      FUN_0c98ae7c(iVar5,1,0,0,2,2,1,0x32);
      func_0x0c4c93c0(*(undefined4 *)(iRam2011e6d8 + 0x1c),10,0x70000);
      iVar4 = FUN_0c98ac84(iVar5,1);
      iVar2 = FUN_0c98acc8(iVar5,1);
      if (cRam2011e6ac == '\0') {
        if (iVar4 < param_3) {
          FUN_0c98abcc(iVar5,1,iVar2,param_3);
        }
        else if (param_3 < iVar2) {
          FUN_0c98abcc(iVar5,1,param_3,iVar4);
        }
      }
      else if (iVar4 != param_3) {
        FUN_0c98abcc(iVar5,1);
        cRam2011e6ac = '\0';
      }
      iVar3 = FUN_0c134990(&uStack_30);
      iVar3 = *(int *)(iVar3 + 4) / 0x3c + *(int *)(iVar3 + 8);
      FUN_0c98e298(iVar5,*(undefined4 *)(iVar5 + 0x18),iVar3,param_3);
      FUN_0c130d20(6,0x2cbe12e8,0x2cbe1664,0x2cd3bcd8,iVar3,param_3,iVar2,iVar4,0);
    }
    iVar4 = func_0x0c4c81c0(*(undefined4 *)(iRam2011e6d8 + 0x20),1);
    if (iVar4 != 0) {
      func_0x0c4c91b0(*(undefined4 *)(iRam2011e6d8 + 0x20),1);
      func_0x0c4c91b0(*(undefined4 *)(iRam2011e6d8 + 0x18),1);
    }
    func_0x0c4c7af8(*(undefined4 *)(iRam2011e6d8 + 0x18),0,0x2cbbd668,param_3);
    func_0x0c4c9188(*(undefined4 *)(iRam2011e6d8 + 0x18),1,6,0xce);
    iVar4 = FUN_0c3fb858();
    if ((iVar4 == 9) || (iVar4 == 0x12)) {
      func_0x0c4c9188(*(undefined4 *)(iRam2011e6d8 + 0x18),3,0xfffffffa,0xce);
    }
    uVar6 = *(undefined4 *)(iRam2011e6d8 + 0x20);
    uVar1 = FUN_0c125c38(0x2cbd9580);
    func_0x0c4c9490(uVar6,uVar1);
    iVar4 = FUN_0c3fb834();
    if (iVar4 == 0) {
      func_0x0c4c9188(*(undefined4 *)(iRam2011e6d8 + 0x20),1,10,0x123);
    }
    else {
      func_0x0c4c9188(*(undefined4 *)(iRam2011e6d8 + 0x20),3,0xfffffff6,0x123);
    }
    func_0x0c4c9188(*(undefined4 *)(iRam2011e6d8 + 0x24),2,0,0x154);
  }
  return;
}


