// FUN_0c152d14 @ 0xc152d14  (thumb)

void FUN_0c152d14(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,int param_7,int param_8,int param_9)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  int aiStack_40 [4];
  undefined8 uStack_30;
  undefined1 auStack_28 [4];
  
  puVar3 = *(undefined4 **)(param_3 + 0x28);
  iVar4 = puVar3[4] + param_7;
  if (auStack_28 + iVar4 * -8 < *(undefined1 **)(*(int *)(param_1 + 0x18) + 0x78)) {
    FUN_0c1509d8();
  }
  else {
    puVar5 = auStack_28 + iVar4 * -8;
    puVar7 = puVar3 + 4;
    puVar6 = &uStack_30 + -iVar4;
    for (iVar2 = 0; iVar2 < (int)puVar3[4]; iVar2 = iVar2 + 1) {
      puVar1 = (undefined8 *)(puVar7 + 2);
      puVar7 = puVar7 + 2;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar1;
    }
    param_8 = param_8 + -8;
    for (iVar2 = 0; iVar2 < param_7; iVar2 = iVar2 + 1) {
      puVar6 = (undefined8 *)(param_8 + 8);
      param_8 = param_8 + 8;
      *(undefined8 *)(puVar5 + (puVar3[4] + iVar2) * 8) = *puVar6;
    }
    if (param_9 << 0x1f < 0) {
      aiStack_40[iVar4 * -2] = param_5;
      aiStack_40[iVar4 * -2 + 1] = param_6;
      uVar8 = FUN_0c152ce0(param_1);
      if ((int)uVar8 != 0) {
        param_5 = *puVar3;
        param_6 = puVar3[1];
      }
      aiStack_40[iVar4 * -2] = param_5;
      aiStack_40[iVar4 * -2 + 1] = param_6;
      aiStack_40[iVar4 * -2 + 3] = (int)puVar5;
      *(undefined4 *)(&uStack_30 + -iVar4) = 2;
      aiStack_40[iVar4 * -2 + 2] = iVar4;
      sports_send_report_to_tv(param_1,(int)((ulonglong)uVar8 >> 0x20),*puVar3,puVar3[1]);
    }
    else {
      aiStack_40[iVar4 * -2 + 2] = iVar4;
      aiStack_40[iVar4 * -2 + 3] = (int)puVar5;
      iVar2 = puVar3[3];
      aiStack_40[iVar4 * -2] = puVar3[2];
      aiStack_40[iVar4 * -2 + 1] = iVar2;
      sport_set_algo_stop_args(param_1,param_9 << 0x1f,*puVar3,puVar3[1]);
    }
  }
  return;
}


