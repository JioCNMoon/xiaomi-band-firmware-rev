// FUN_0c5a7a74 @ 0xc5a7a74  (thumb)

void FUN_0c5a7a74(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  undefined4 uStack_6c;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined1 auStack_48 [36];
  
  FUN_0c130d20(6,0x2cbe6984,0x2cb8d474,0x2cd3e0d0);
  if (param_2 != 0) {
    iRam2011f9a0 = func_0x0c4c7a40(0x28);
    func_0x0c4c9520(iRam2011f9a0,0,0x28);
    iVar1 = iRam2011f9a0;
    uVar2 = FUN_0c125c38(0x2cbe60f4);
    uVar2 = FUN_0c40a6c4(param_2,uVar2,1,0,0);
    *(undefined4 *)(iVar1 + 4) = uVar2;
    FUN_0c40a9a4(uVar2,0xffffff);
    uVar2 = FUN_0c566a44(param_2);
    *(undefined4 *)(iVar1 + 8) = uVar2;
    func_0x0c4c9160(uVar2,0,0);
    func_0x0c4c9188(*(undefined4 *)(iVar1 + 8),2,0,0x56);
    uVar2 = FUN_0c98a9e0(*(undefined4 *)(iVar1 + 8));
    *(undefined4 *)(iVar1 + 0x1c) = uVar2;
    func_0x0c4c8628(uVar2,0x118,0x96);
    uVar2 = *(undefined4 *)(iVar1 + 0x1c);
    func_0x0c4c89c0(uVar2,5,0);
    func_0x0c4c7c60(uVar2,5,0);
    func_0x0c4c80a0(uVar2,5,0);
    func_0x0c4c93c0(uVar2,5,0);
    func_0x0c4c9188(*(undefined4 *)(iVar1 + 0x1c),1,5,0xb);
    func_0x0c4c83f8(*(undefined4 *)(iVar1 + 0x1c),0,0);
    func_0x0c4c8900(*(undefined4 *)(iVar1 + 0x1c),0,0);
    uStack_50 = 0;
    iStack_4c = 0;
    FUN_0c131664(&uStack_50);
    iVar3 = FUN_0c134990(&uStack_50);
    func_0x0c4c8980(auStack_48,0,0x20);
    uVar2 = func_0x0c4c8f30(*(undefined4 *)(iVar1 + 8));
    func_0x0c4c9188(uVar2,3,0xffffffd1,0xa5);
    FUN_0c3ff898(uVar2,0x2010ce38,0x99,0);
    uVar4 = FUN_0c125c38(0x2cb8a904);
    FUN_0c12a8bc(auStack_48,0x20,uVar4,*(int *)(iVar3 + 0x10) + 1,*(undefined4 *)(iVar3 + 0xc));
    func_0x0c4c9490(uVar2,auStack_48);
    func_0x0c4c8a70(uVar2,0x999999,0);
    bVar6 = uStack_50 < 0x13c680;
    uStack_50 = uStack_50 - 0x13c680;
    iStack_4c = iStack_4c - (uint)bVar6;
    FUN_0c134990(&uStack_50);
    uVar2 = func_0x0c4c8f30(*(undefined4 *)(iVar1 + 8));
    func_0x0c4c9188(uVar2,1,0x98,0xa6);
    FUN_0c3ff898(uVar2,0x2010ce38,0x99,0);
    uVar4 = FUN_0c125c38(0x2cb8a904);
    FUN_0c12a8bc(auStack_48,0x20,uVar4,*(int *)(iVar3 + 0x10) + 1,*(undefined4 *)(iVar3 + 0xc));
    func_0x0c4c9490(uVar2,auStack_48);
    func_0x0c4c8a70(uVar2,0x999999,0);
    func_0x0c4c8090(uVar2);
    iVar5 = func_0x0c4c8100(uVar2);
    func_0x0c4c9188(uVar2,1,0x91 - iVar5 / 2,0xa6);
    bVar6 = uStack_50 < 0x127500;
    uStack_50 = uStack_50 - 0x127500;
    iStack_4c = iStack_4c - (uint)bVar6;
    FUN_0c134990(&uStack_50);
    uVar2 = func_0x0c4c8f30(*(undefined4 *)(iVar1 + 8));
    func_0x0c4c9188(uVar2,1,10,0xa5);
    FUN_0c3ff898(uVar2,0x2010ce38,0x99,0);
    uVar4 = FUN_0c125c38(0x2cb8a904);
    FUN_0c12a8bc(auStack_48,0x20,uVar4,*(int *)(iVar3 + 0x10) + 1,*(undefined4 *)(iVar3 + 0xc));
    func_0x0c4c9490(uVar2,auStack_48);
    func_0x0c4c8a70(uVar2,0x999999,0);
    FUN_0c98a9fc(*(undefined4 *)(iVar1 + 0x1c),1);
    FUN_0c98ad0c(*(undefined4 *)(iVar1 + 0x1c),0,6);
    func_0x0c4c8f10(*(undefined4 *)(iVar1 + 0x1c),3,0x50000);
    uVar2 = *(undefined4 *)(iVar1 + 0x1c);
    func_0x0c4c8530(uVar2,2,0x20000);
    func_0x0c4c82d0(uVar2,0,0x20000);
    func_0x0c4c83f0(*(undefined4 *)(iVar1 + 0x1c),&UNK_0c626349,0x1d,0);
    FUN_0c98abcc(*(undefined4 *)(iVar1 + 0x1c),2,0,0x1d);
    FUN_0c98aad8(*(undefined4 *)(iVar1 + 0x1c),0x1e);
    uVar4 = *(undefined4 *)(iVar1 + 0x1c);
    uVar2 = Keyboard(0x2010ce38);
    func_0x0c4c8e78(uVar4,uVar2,0x70000);
    func_0x0c4c8a70(*(undefined4 *)(iVar1 + 0x1c),0x999999,0x70000);
    func_0x0c4c89c0(*(undefined4 *)(iVar1 + 0x1c),0xfffffffe,0x70000);
    func_0x0c4c8530(*(undefined4 *)(iVar1 + 0x1c),4,0xa0000);
    func_0x0c4c82d0(*(undefined4 *)(iVar1 + 0x1c),4,0xa0000);
    func_0x0c4c83f8(*(undefined4 *)(iVar1 + 0x1c),0xff,0xa0000);
    uStack_6c = CONCAT13(uStack_6c._3_1_,0x290000);
    uStack_6c = CONCAT22(uStack_6c._2_2_,0x90f);
    func_0x0c4c8cb8(*(undefined4 *)(iVar1 + 0x1c),uStack_6c,0xa0000);
    func_0x0c4c8530(*(undefined4 *)(iVar1 + 0x1c),9,0x20000);
    func_0x0c4c82d0(*(undefined4 *)(iVar1 + 0x1c),9,0x20000);
    func_0x0c4c83f8(*(undefined4 *)(iVar1 + 0x1c),0xff,0x20000);
    func_0x0c4c8cb8(*(undefined4 *)(iVar1 + 0x1c),0xff263c,0x20000);
    uStack_54 = 0;
    iVar3 = FUN_0c5fc824(&uStack_54);
    if (iVar3 < 1) {
      FUN_0c98ae7c(*(undefined4 *)(iVar1 + 0x1c),1,0,0,2,2,0,0x40);
      FUN_0c130d20(3,0x2cbe69a8,0x2cb8d474,0x2cd3e0bc);
    }
    else {
      FUN_0c98ae7c(*(undefined4 *)(iVar1 + 0x1c),1,0,0,2,2,1,0x40);
      FUN_0c5a25d4(param_2,*(undefined4 *)(iVar1 + 0x1c),uStack_54,iVar3);
    }
    FUN_0c5a2684(param_2,iVar1,uStack_54,iVar3);
    FUN_0c5fcef4(uStack_54);
    return;
  }
  FUN_0c130d20(3,0x2cbe5698,0x2cb8d474,0x2cd3e0d0);
  return;
}


