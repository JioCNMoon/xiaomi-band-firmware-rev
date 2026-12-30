// FUN_0c588a64 @ 0xc588a64  (thumb)

void FUN_0c588a64(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_48;
  undefined4 uStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  if (iRam2011e66c != 0) {
    func_0x0c4c8de8(iRam2011e66c);
  }
  iRam2011e66c = 0;
  func_0x0c4c8cb8(param_1,0xffffff,0);
  iRam2011e66c = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(iRam2011e66c,0x2cbe0d9c);
  func_0x0c4c9188(iRam2011e66c,1,0,0);
  uVar1 = func_0x0c4c8d58(iRam2011e66c,0);
  func_0x0c4c7fa0(uVar1,0x2cbe0dc4);
  FUN_0c130d20(6,0x2cbe0de8,0x2cbe0d38,0x2cd3bac4,cRam2011e668);
  if (iRam2011e670 != 0) {
    func_0x0c4c8de8();
  }
  iRam2011e670 = 0;
  iRam2011e670 = FUN_0c99fd64(param_1);
  func_0x0c4c83f8(iRam2011e670,0,0);
  func_0x0c4c8770(iRam2011e670,0,0);
  func_0x0c4c8628(iRam2011e670,0x150,0x35);
  func_0x0c4c8ef0(iRam2011e670,param_1,0,0,0);
  uVar2 = func_0x0c4c94c0(iRam2011e670);
  func_0x0c4c8770(uVar2,0,0);
  func_0x0c4c7b10(uVar2,0x333333,0);
  uVar3 = Keyboard(0x2010d078);
  func_0x0c4c90d8(uVar2,uVar3,0xffffff,0x2cb31d9c);
  uVar3 = Keyboard(0x2010d024);
  func_0x0c4c90d8(uVar2,uVar3,0xffffff,0x2cb31d9c);
  iStack_30 = 0;
  iVar4 = FUN_0c5fa2e4(&iStack_30);
  if (iVar4 < 1) {
LAB_0c588ba6:
    uVar11 = 0;
  }
  else {
    uVar11 = uRam2011e688;
    if (iStack_30 != 0) {
      uVar11 = (uint)*(byte *)(iStack_30 + 0x10);
    }
    uRam2011e688 = uVar11;
    if (cRam2011e668 != '\0') goto LAB_0c588ba6;
    if (uVar11 != 0) {
      func_0x0c4c7af8(uVar2,0,0x2cbbd668);
      func_0x0c4c7af8(uVar2,1,0x2cb417c4,0x2cbdfc00);
      goto LAB_0c588bbe;
    }
  }
  func_0x0c4c7af8(uVar2,uVar11,0x2cb417c4,0x2cbc09d8);
  func_0x0c4c7af8(uVar2,1,0x2cb417c4,0x2cb31d9c);
LAB_0c588bbe:
  func_0x0c4c9188(uVar2,1,4,0xfffffff6);
  func_0x0c4c8ef0(uVar1,uVar2,0x14,4,5);
  if (iRam2011e680 != 0) {
    func_0x0c4c8de8();
  }
  iRam2011e680 = 0;
  iRam2011e680 = FUN_0c99fd64(param_1);
  if (iRam2011e67c != 0) {
    func_0x0c4c8de8(iRam2011e67c);
  }
  iRam2011e67c = 0;
  iRam2011e67c = FUN_0c99fd64(param_1);
  if (iRam2011e678 != 0) {
    func_0x0c4c8de8(iRam2011e678);
  }
  iRam2011e678 = 0;
  iRam2011e678 = FUN_0c99fd64(param_1);
  FUN_0c5889d4(iRam2011e680,param_1,4,0);
  FUN_0c5889d4(iRam2011e67c,param_1,0x8f,0xc);
  FUN_0c5889d4(iRam2011e678,param_1,0x117,0x18);
  if (cRam2011e668 == '\0') {
    if (iRam2011e674 != 0) {
      func_0x0c4c8de8();
    }
    iRam2011e674 = 0;
    iVar4 = FUN_0c98a9e0(param_1);
    iRam2011e674 = iVar4;
    func_0x0c4c8628(iVar4,0x157,0x46);
    func_0x0c4c8ef0(iVar4,param_1,0,0,0x3b);
    func_0x0c4c83f8(iVar4,0,0);
    FUN_0c98a9fc(iVar4,5);
    FUN_0c98ad0c(iVar4,0,0);
    FUN_0c98abcc(iVar4,2,0,0x30);
    FUN_0c98abcc(iVar4,0,0x3c,200);
    uVar1 = Keyboard(0x2010cfe8);
    func_0x0c4c8e78(iVar4,uVar1,0x70000);
    uStack_34 = CONCAT13(uStack_34._3_1_,0x8e0000);
    uStack_34 = CONCAT22(uStack_34._2_2_,0x394a);
    func_0x0c4c8a70(iVar4,uStack_34,0x70000);
    func_0x0c4c8da0(iVar4,0x99,0x70000);
    func_0x0c4c8918(iVar4,0,0x70000);
    func_0x0c4c8f10(iVar4,3,0x50000);
    func_0x0c4c8530(iVar4,3,0x20000);
    func_0x0c4c82d0(iVar4,3,0x20000);
    func_0x0c4c8fa8(iVar4,0,0);
    func_0x0c4c8ff0(iVar4,0xb,0);
    FUN_0c98aad8(iVar4,0x3000);
    func_0x0c4c83f0(iRam2011e674,&UNK_0c648821,0x1d,0);
    uStack_48 = CONCAT13(uStack_48._3_1_,0xff0000);
    uStack_48 = CONCAT22(uStack_48._2_2_,0x2750);
    uVar1 = FUN_0c98e00c(iRam2011e674,uStack_48,0);
    iVar4 = iRam2011e674;
    *(undefined4 *)(iRam2011e674 + 0x18) = uVar1;
    FUN_0c98e144(iVar4,uVar1,10);
    FUN_0c98aad8(iRam2011e674,0x3000);
    iVar4 = iRam2011e674;
    aiStack_2c[0] = 0;
    iVar5 = FUN_0c5fa2e4(aiStack_2c);
    if ((iVar5 < 1) || (aiStack_2c[0] == 0)) {
      FUN_0c98ae7c(iVar4,1,0,0,2,2,0,0x3c);
      FUN_0c130d20(3,0x2cbe0e08,0x2cbe0dfc,0x2cd3bab8);
    }
    else {
      iVar10 = 0;
      uVar1 = *(undefined4 *)(iVar4 + 0x18);
      FUN_0c98e21c(iVar4,uVar1,0x7fffffff);
      iVar8 = 0;
      FUN_0c98e144(iVar4,uVar1,1);
      iStack_50 = 0xff;
      iStack_54 = 0;
      iVar6 = aiStack_2c[0];
      do {
        iVar9 = 0;
        do {
          uVar11 = 0;
          do {
            iVar7 = uVar11 + iVar9 * 0x20;
            if ((*(uint *)(iVar6 + (iVar8 * 4 + iVar9 + 10) * 4) & 1 << (uVar11 & 0xff)) != 0) {
              FUN_0c98e298(iVar4,uVar1);
              if (iVar7 <= iStack_50) {
                iStack_50 = iVar7;
              }
              if (iVar10 < iVar7) {
                iVar10 = iVar7;
              }
              iStack_54 = iStack_54 + 1;
              iVar6 = aiStack_2c[0];
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 != 0x20);
          iVar9 = iVar9 + 1;
        } while (iVar9 != 4);
        iVar8 = iVar8 + 1;
      } while (iVar8 != 0x30);
      uRam2011e688 = (uint)*(byte *)(iVar6 + 0x10);
      iVar6 = iStack_50;
      if (iStack_54 == 1) {
        iVar6 = iVar10 + -0x1e;
      }
      FUN_0c98abcc(iVar4,0,iVar6,iVar10);
      link_timeout(iVar4);
      FUN_0c5fa494(aiStack_2c[0]);
      FUN_0c130d20(6,0x2cbe0e40,0x2cbe0dfc,0x2cd3bab8,iVar5,iStack_50,iVar10);
    }
  }
  else {
    if (iRam2011e674 != 0) {
      func_0x0c4c8de8();
    }
    iRam2011e674 = 0;
    iRam2011e674 = func_0x0c4c81e0(param_1,0);
    func_0x0c4c8770(iRam2011e674,0,0);
    func_0x0c4c8628(iRam2011e674,0x157,0x46);
    func_0x0c4c8ef0(iRam2011e674,param_1,0,0,0x3b);
    func_0x0c4c83f8(iRam2011e674,0,0);
  }
  FUN_0c5fa494(iStack_30);
  return;
}


