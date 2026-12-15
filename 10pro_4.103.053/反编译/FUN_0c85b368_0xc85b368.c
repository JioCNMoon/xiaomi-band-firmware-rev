// FUN_0c85b368 @ 0xc85b368  (thumb)

void FUN_0c85b368(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  iVar4 = *(int *)(param_4 + 0x18);
  if ((iVar4 != 0) &&
     (FUN_0ca4ef40(6,0,0x2ccbe634,0x2ccbe0f8,0x2cdf65e8,*param_1), *(int *)(iVar4 + 4) != 0)) {
    bVar1 = *(byte *)(iVar4 + 0x18);
    *(undefined1 *)(iVar4 + 0x18) = 0;
    uVar2 = FUN_0cb39db4();
    *(char *)(iVar4 + 0x18) = (char)uVar2;
    if (bVar1 != uVar2) {
      FUN_0ca4ef40(6,0,0x2ccbe598,0x2ccbe0f8,0x2cdf6614,(uint)bVar1,uVar2);
      uVar2 = (uint)*(byte *)(iVar4 + 0x18);
    }
    func_0x0c5963e8(*(undefined4 *)(iVar4 + 8),0x2ccbe5b8);
    uVar5 = *(undefined4 *)(iVar4 + 0xc);
    uVar3 = FUN_0ca41974(0x2ccbd51c);
    func_0x0c595c20(uVar5,uVar3);
    uVar3 = *(undefined4 *)(iVar4 + 0x10);
    if (uVar2 == 5) {
      uVar5 = FUN_0ca41974(0x2ccbe5dc);
      func_0x0c595c20(uVar3,uVar5);
      func_0x0c597290(*(undefined4 *)(iVar4 + 0x10),9,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0x1f0000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x1f1f);
      func_0x0c5964d0(*(undefined4 *)(iVar4 + 0x14),uStack_1c,0);
      iVar4 = func_0x0c597210(*(undefined4 *)(iVar4 + 0x14),0);
      if (iVar4 == 0) {
        return;
      }
      uVar3 = FUN_0ca41974(0x2ccbe604);
      func_0x0c595c20(iVar4,uVar3);
      auStack_20._0_2_ = 0xc160;
      auStack_20[2] = 7;
    }
    else {
      uVar5 = FUN_0ca41974(0x2ccbe5f0);
      func_0x0c595c20(uVar3,uVar5);
      func_0x0c597290(*(undefined4 *)(iVar4 + 0x10),9,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0x70000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0xc160);
      func_0x0c5964d0(*(undefined4 *)(iVar4 + 0x14),uStack_1c,0);
      iVar4 = func_0x0c597210(*(undefined4 *)(iVar4 + 0x14),0);
      if (iVar4 == 0) {
        return;
      }
      uVar3 = FUN_0ca41974(0x2ccbe61c);
      func_0x0c595c20(iVar4,uVar3);
      auStack_20._0_2_ = 0xffff;
      auStack_20[2] = 0xff;
    }
    (*(code *)0x2c5bb5)(iVar4,auStack_20._0_3_,0);
    return;
  }
  return;
}


