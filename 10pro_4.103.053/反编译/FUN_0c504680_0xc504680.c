// FUN_0c504680 @ 0xc504680  (thumb)

void FUN_0c504680(int param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uStack_30;
  
  uStack_30 = FUN_0c4c1718(*(undefined4 *)(param_1 + 0x10));
  uVar2 = (ulonglong)uStack_30 >> 0x20;
  uVar4 = (undefined4)uStack_30;
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  FUN_0c4c1778(uVar6,0x2cbe603c);
  FUN_0c4c1b5c(uVar6,extraout_r1,uVar4,(int)uVar2,0x2cbd5034);
  puVar3 = *(undefined4 **)(param_1 + 8);
  uVar4 = extraout_r1_00;
  uVar1 = uStack_30;
  if (puVar3 != (undefined4 *)(param_1 + 8)) {
    puVar5 = (undefined4 *)*puVar3;
    do {
      (**(code **)(puVar3[-1] + 8))(puVar3 + -1,param_1 + 4,0xd0,&uStack_30);
      bVar7 = puVar5 != (undefined4 *)(param_1 + 8);
      puVar3 = puVar5;
      uVar4 = extraout_r1_01;
      puVar5 = (undefined4 *)*puVar5;
      uVar1 = uStack_30;
    } while (bVar7);
  }
  uStack_30._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uStack_30._0_4_ = (undefined4)uVar1;
  FUN_0c4c1044(*(undefined4 *)(param_1 + 0x10),uVar4,(undefined4)uStack_30,uStack_30._4_4_);
  uStack_30 = uVar1;
  return;
}


