// FUN_0c564cac @ 0xc564cac  (thumb)

void FUN_0c564cac(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_40;
  undefined4 uStack_34;
  byte abStack_30 [8];
  byte abStack_28 [12];
  
  readjust_scroll(abStack_30,0xf);
  readjust_scroll(abStack_28,1);
  uVar6 = (uint)abStack_30[0];
  bRam200da9d1 = abStack_30[0];
  uVar7 = (uint)abStack_28[0];
  bRam200da9d0 = abStack_28[0];
  iVar1 = param_1;
  FUN_0c130d20(6,0x2cbd8920,0x2cbd88f8,0x2cd37400,uVar6,uVar7,param_1);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbd8954,0x2cbd88f8,0x2cd37400,uVar6,uVar7,iVar1);
  }
  else {
    if (bRam200da9d1 == 2) {
      if (bRam200da9d0 == 2) {
        FUN_0c130d20(6,0x2cbd896c,0x2cbd88f8,0x2cd373f0,uVar6,uVar7,iVar1);
        uRam2011cef8 = 0;
        uVar5 = FUN_0c125c38(0x2cbd88d0);
        uVar5 = FUN_0c40a6c4(param_1,uVar5,0,0,0);
        FUN_0c40a9a4(uVar5,0xffffff);
        uRam2011cedc = func_0x0c4c8d58(param_1,0);
        func_0x0c4c7fa0(uRam2011cedc,0x2cbd8988);
        func_0x0c4c9188(uRam2011cedc,2,0,0x6a);
        uVar5 = FUN_0c125c38(0x2cbd88e4);
        if (iRam2011cee0 == 0) {
          iRam2011cee0 = func_0x0c4c8f30(param_1);
          func_0x0c4c8420(iRam2011cee0,0x130);
          func_0x0c4c8830(iRam2011cee0,2,0);
          func_0x0c4c8bf8(iRam2011cee0,3);
          func_0x0c4c9188(iRam2011cee0,2,0,0x11d);
          FUN_0c3ff898(iRam2011cee0,0x2010cf28,0xff,0);
          func_0x0c4c9490(iRam2011cee0,uVar5);
        }
        uVar5 = FUN_0c125c38(0x2cbd8804);
        FUN_0c5649e8(param_1,uVar5,0x277af7,&UNK_0c625c91,0);
        return;
      }
    }
    else if (bRam200da9d1 == 1) {
      FUN_0c130d20(6,0x2cbd89ac,0x2cbd88f8,0x2cd373cc,uVar6,uVar7,iVar1);
      uRam2011cef8 = 5;
      uVar2 = func_0x0c4c81e0(param_1,0);
      func_0x0c4c7eb8();
      func_0x0c4c8628(uVar2,0x150,0x200007d1);
      func_0x0c4c8960(uVar2,0x10);
      func_0x0c4c9188(uVar2,2,0);
      uVar5 = func_0x0c4c8d58(uVar2,0);
      func_0x0c4c7fa0(uVar5,0x2cb97894);
      func_0x0c4c9188(uVar5,2,0,0x3c);
      uVar3 = func_0x0c4c8f30(uVar2);
      func_0x0c4c8420(uVar3,0x144);
      func_0x0c4c8bf8(uVar3,0);
      FUN_0c3ff898(uVar3,0x2010d06c,0xff,0);
      uVar4 = FUN_0c125c38(0x2cbd89c8);
      func_0x0c4c9490(uVar3,uVar4);
      func_0x0c4c8830(uVar3,2,0);
      func_0x0c4c8a70(uVar3,0xffffff,0);
      func_0x0c4c8ef0(uVar3,uVar5,0xe,0,0x18);
      uRam2011cef4 = func_0x0c4c8f30(uVar2);
      func_0x0c4c8420(uRam2011cef4,0x144);
      func_0x0c4c8bf8(uRam2011cef4,0);
      FUN_0c3ff898(uRam2011cef4,0x2010ce2c,0xff,0);
      func_0x0c4c8830(uRam2011cef4,2,0);
      uVar5 = uRam2011cef4;
      uVar4 = FUN_0c125c38(0x2cbd89e0);
      func_0x0c4c9490(uVar5,uVar4);
      uStack_40 = CONCAT13(uStack_40._3_1_,0xe50000);
      uStack_40 = CONCAT22(uStack_40._2_2_,0xe5e5);
      func_0x0c4c8a70(uRam2011cef4,uStack_40,0);
      func_0x0c4c8ef0(uRam2011cef4,uVar3,0xe,0,8);
      uVar5 = FUN_0c125c38(0x2cbd883c);
      FUN_0c5649e8(uVar2,uVar5,0x222222,&UNK_0c62498d,1);
      uVar2 = uRam2011cf14;
      uVar5 = uRam2011cf10;
      uStack_34 = 3;
      iVar1 = FUN_0c9e4aec();
      FUN_0c9e447c(0x16,iRam2011cf08,uVar5,uVar2,iVar1 - iRam2011cf08,&uStack_34,1);
      return;
    }
    if (bRam200da9d0 == 1) {
      FUN_0c130d20(6,0x2cbd89f8,0x2cbd88f8,0x2cd373b4,uVar6,uVar7,iVar1);
      uRam2011cef8 = 5;
      uVar2 = func_0x0c4c81e0(param_1,0);
      func_0x0c4c7eb8();
      func_0x0c4c8628(uVar2,0x150,0x200007d1);
      func_0x0c4c8960(uVar2,0x10);
      func_0x0c4c9188(uVar2,2,0,8);
      uVar3 = func_0x0c4c8d58(uVar2,0);
      func_0x0c4c7fa0(uVar3,0x2cb974dc);
      func_0x0c4c9188(uVar3,2,0,0x29);
      uRam2011cef0 = func_0x0c4c8f30(uVar2);
      func_0x0c4c8420(uRam2011cef0,0x144);
      func_0x0c4c8bf8(uRam2011cef0,0);
      FUN_0c3ff898(uRam2011cef0,0x2010d06c,0xff,0);
      func_0x0c4c8830(uRam2011cef0,2,0);
      uVar5 = uRam2011cef0;
      uVar4 = FUN_0c125c38(0x2cbd8a14);
      func_0x0c4c9490(uVar5,uVar4);
      uStack_34 = CONCAT13(uStack_34._3_1_,0xffffff);
      func_0x0c4c8a70(uRam2011cef0,uStack_34,0);
      func_0x0c4c8ef0(uRam2011cef0,uVar3,0xe,0,0x18);
      uVar5 = FUN_0c125c38(0x2cbd883c);
      FUN_0c5649e8(uVar2,uVar5,0x222222,&UNK_0c62498d,2);
      return;
    }
  }
  return;
}


