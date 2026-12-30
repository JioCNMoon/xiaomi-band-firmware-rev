// FUN_0c3bdc84 @ 0xc3bdc84  (thumb)

void FUN_0c3bdc84(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c130d20(6,0x2cb7af08,0x2cb7aefc);
  uVar3 = FUN_0c360e9c(param_1,0x2cd464cc,0,2);
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  uVar3 = FUN_0c360e9c(param_1,0x2cd464cc,1,2);
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  uVar3 = FUN_0c360e9c(param_1,0x2cd464cc,2,5);
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  uVar3 = FUN_0c360e9c(param_1,0x2cd464d4,0,3);
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  uVar5 = FUN_0c360e9c(param_1,0x2cd464cc,3,2);
  *(int *)(param_1 + 0x30) = (int)uVar5;
  uVar5 = FUN_0c360f10(param_1,(int)((ulonglong)uVar5 >> 0x20),5000,0,5000,0,0,0);
  *(int *)(param_1 + 0x3c) = (int)uVar5;
  uVar3 = FUN_0c360f10(param_1,(int)((ulonglong)uVar5 >> 0x20),5000,0,5000,0,0,1);
  uVar6 = 0;
  uVar8 = 3;
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  uVar7 = 0;
  uVar3 = FUN_0c360f10(param_1);
  *(undefined4 *)(param_1 + 0x44) = uVar3;
  uVar2 = uRam2cd138c8;
  uVar1 = uRam2cd138c0;
  uVar3 = uRam2cd138bc;
  uStack_30 = uRam2cd138bc;
  uStack_2c = uRam2cd138c0;
  uStack_28 = uRam2cd138c4;
  uStack_24 = uRam2cd138c8;
  *(undefined4 *)(param_1 + 0x134) = uRam2cd138c4;
  uStack_24._0_2_ = (undefined2)uVar2;
  *(undefined4 *)(param_1 + 300) = uVar3;
  *(undefined4 *)(param_1 + 0x130) = uVar1;
  *(undefined2 *)(param_1 + 0x138) = (undefined2)uStack_24;
  uStack_24 = uVar2;
  store_demo(param_1,0x2cd464ec,0,0,0,uVar6,uVar7,uVar8);
  store_demo(param_1,0x2cd463ec,0,0,0);
  uStack_30 = 0;
  uVar3 = FUN_0c22965c(0x2cdc30b8,0,&uStack_30,2,0);
  *(undefined4 *)(param_1 + 0xd0) = uVar3;
  iVar4 = FUN_0c31af80(0x2cb7af18,0);
  if (-1 < iVar4) {
    return;
  }
  FUN_0c130d20(6,0x2cb7af2c,0x2cb7aefc,1);
  return;
}


