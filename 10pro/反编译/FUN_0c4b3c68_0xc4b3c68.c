// FUN_0c4b3c68 @ 0xc4b3c68  (thumb)

void FUN_0c4b3c68(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  uint uStack_3c;
  undefined1 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if (iRam201136d4 != 0) {
    func_0x0c4c8de8();
    iRam201136d4 = 0;
  }
  func_0x0c4c8a30(uRam201136d8);
  uRam201136d0 = 0;
  iVar1 = FUN_0c9a7244(uRam201136d8);
  FUN_0c9a7288(iVar1,2);
  FUN_0c981584(0x2a,1);
  FUN_0c4b4564();
  if (iRam201136e0 != 0) {
    (*(code *)*puRam200eb688)(iRam201136e0,1);
  }
  FUN_0c9b6f1c(1);
  func_0x0c4c83f8(iVar1,0);
  func_0x0c4c89c0(iVar1,0);
  func_0x0c4c7c60(iVar1,0);
  func_0x0c4c80a0(iVar1,0);
  func_0x0c4c93c0(iVar1,0);
  func_0x0c4c8240(iVar1,0);
  func_0x0c4c8960(iVar1,0x10);
  FUN_0c130d20(4,0x2cbaf5c0,0x2cb3b960,0x2cd260c0);
  iVar2 = FUN_0c3ff2fc();
  uStack_34 = *(undefined4 *)(iVar2 + 0x20);
  uStack_30 = *(undefined4 *)(iVar2 + 0x24);
  uStack_2c = *(undefined4 *)(iVar2 + 0x28);
  uVar5 = *(undefined4 *)(iVar2 + 0x2c);
  iStack_24 = *(int *)(iVar2 + 0x30);
  uStack_38 = 0;
  uStack_28._0_2_ = (undefined2)uVar5;
  uStack_28._3_1_ = (undefined1)((uint)uVar5 >> 0x18);
  uStack_3c = (uint)CONCAT12(uStack_28._3_1_,(undefined2)uStack_28) | iStack_24 << 0x18;
  uStack_28 = uVar5;
  FUN_0c130d20(6,0x2cbaf5e0,0x2cb3b960,0x2cd260c0,&uStack_34,&uStack_3c,5);
  iVar2 = sgateway(iVar2 + 0x180,0,10);
  uVar5 = func_0x0c4c8f30(iVar1);
  FUN_0c3ff898(uVar5,0x2010ce5c,0x99,0);
  func_0x0c4c8420(uVar5,0x130);
  func_0x0c4c8830(uVar5,2,0);
  func_0x0c4c8bf8(uVar5,0);
  if (iVar2 == 0x73a1) {
    uVar3 = 0x2cba8fd8;
    goto LAB_0c4b3dce;
  }
  if (iVar2 < 0x73a2) {
    if (iVar2 == 0x739f) {
      uVar3 = 0x2cba9014;
      goto LAB_0c4b3dce;
    }
    if (iVar2 == 0x73a0) {
      uVar3 = 0x2cba9028;
      goto LAB_0c4b3dce;
    }
  }
  else if (iVar2 == 0x823f) {
    uVar3 = 0x2cba9000;
    goto LAB_0c4b3dce;
  }
  uVar3 = 0x2cba8fec;
LAB_0c4b3dce:
  uVar3 = FUN_0c125c38(uVar3);
  func_0x0c4c8d60(uVar5,0x2cb446b0,uVar3,&uStack_3c);
  func_0x0c4c9188(uVar5,2,0,0x18);
  uVar3 = func_0x0c4c8f30(iVar1);
  func_0x0c4c8420(uVar3,0x144);
  FUN_0c3ff898(uVar3,0x2010cf28,0xff,0);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8bf8(uVar3,0);
  uVar4 = FUN_0c125c38(0x2cbaf608);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c9188(uVar3,2,0,0xad);
  func_0x0c4c8090(uVar3);
  iVar2 = func_0x0c4c79b0(uVar3);
  if (iVar2 < 0xfb) {
    if (iVar2 < 0xc9) {
      if (0xb4 < iVar2) {
        FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
      }
    }
    else {
      func_0x0c4c9188(uVar5,2,0,0x34);
      func_0x0c4c9188(uVar3,2,0,0x96);
    }
  }
  else {
    iVar2 = FUN_0c3fb858();
    if (iVar2 == 0x12) {
      FUN_0c3ff898(uVar3,0x2010cef8,0xff,0);
      func_0x0c4c9188(uVar3,2,0,0xaf);
    }
    else {
      FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
      func_0x0c4c9188(uVar5,2,0,0x34);
      func_0x0c4c9188(uVar3,2,0,0x82);
    }
  }
  uVar5 = func_0x0c4c8d58(iVar1,0);
  func_0x0c4c7fa0(uVar5,0x2cbaf620);
  func_0x0c4c9188(uVar5,2,0,0x1d6);
  uVar3 = func_0x0c4c8f30(iVar1);
  func_0x0c4c8420(uVar3,0x130);
  func_0x0c4c8d78(uVar3,0x4a,0);
  FUN_0c3ff898(uVar3,0x2010ce5c,0x99,0);
  uVar4 = FUN_0c125c38(0x2cbaf644);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8ef0(uVar3,uVar5,0xb,0,0xfffffffc);
  if (cRam201136c4 == '\0') {
    uVar5 = func_0x0c4c81e0(iVar1,0);
    func_0x0c4c8628(uVar5,0xb4,0x46);
    func_0x0c4c83f8(uVar5,0,0);
    func_0x0c4c89c0(uVar5,0,0);
    func_0x0c4c7c60(uVar5,0,0);
    func_0x0c4c80a0(uVar5,0,0);
    func_0x0c4c93c0(uVar5,0,0);
    func_0x0c4c8770(uVar5,0,0);
    func_0x0c4c91b0(uVar5,0x10);
    func_0x0c4c8960(uVar5,2);
    func_0x0c4c83f0(uVar5,&UNK_0c5732b5,4,0);
    func_0x0c4c9188(uVar5,2,0,0);
  }
  else {
    FUN_0c130d20(4,0x2cbaf658,0x2cb3b960,0x2cd260c0);
  }
  FUN_0c4b36b4(iVar1);
  uVar5 = FUN_0c125c38(0x2cbaf690);
  uVar5 = FUN_0c4b3a20(iVar1,uVar5);
  func_0x0c4c9188(uVar5,2,0,0x2d6);
  func_0x0c4c83f0(uVar5,&UNK_0c573315,7,0);
  uVar3 = FUN_0c125c38(0x2cbaf6a4);
  uVar3 = FUN_0c4b3a20(iVar1,uVar3);
  func_0x0c4c8ef0(uVar3,uVar5,0xe,0,8);
  func_0x0c4c83f0(uVar3,&UNK_0c573315,7,1);
  func_0x0c4c93c0(iVar1,0x20,0);
  iVar2 = func_0x0c4c81d8(iVar1);
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    do {
      uVar5 = *(undefined4 *)(**(int **)(iVar1 + 8) + iVar2 * 4);
      func_0x0c4c8960(uVar5,0x4000);
      FUN_0c4b3a98(uVar5);
      bVar6 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar6);
  }
  return;
}


