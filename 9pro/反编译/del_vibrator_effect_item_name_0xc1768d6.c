// del_vibrator_effect_item_name @ 0xc1768d6  (thumb)

int del_vibrator_effect_item_name
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined8 uVar5;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  int aiStack_48 [9];
  
  uVar5 = algo_sleep_status_change_cb(param_1,&uStack_60,param_3,param_4,param_2);
  puVar1 = (undefined4 *)uVar5;
  if (puVar1 == (undefined4 *)0x0) {
    return -1;
  }
  if (iStack_5c == 3) {
    iVar2 = func_0x0c153ca4(param_1,(int)((ulonglong)uVar5 >> 0x20),*puVar1,puVar1[1],param_5,0);
    return iVar2;
  }
  uStack_50 = func_0x0c14eb9c(param_1,param_5);
  iVar2 = (int)((ulonglong)uStack_50 >> 0x20);
  uVar3 = (undefined4)uStack_50;
  if (iVar2 == 6) {
    func_0x0c14c0d0(param_1);
    return -1;
  }
  uStack_58 = *puVar1;
  uStack_54 = puVar1[1];
  uVar5 = func_0x0c15e496(param_1,puVar1[3],uStack_60,iStack_5c,puVar1[2],puVar1[3],2,&uStack_58);
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  func_0x0c14c0d0(param_1,iVar4,uVar3,iVar2);
  if (iVar4 == 6) {
    return -1;
  }
  iVar2 = func_0x0c152500(param_1,extraout_r1,(int)uVar5,iVar4);
  if (iVar2 == 0) {
    return 0;
  }
  uVar5 = func_0x0c14d7a0(param_1,aiStack_48,*puVar1,param_5);
  if ((int)uVar5 < 0) {
    return -1;
  }
  if ((int)uVar5 == 0) {
    return iVar2;
  }
  if (aiStack_48[0] << 0x1f < 0) {
    iVar4 = func_0x0c14d2dc(param_1,(int)((ulonglong)uVar5 >> 0x20),*puVar1,puVar1[1]);
    if (iVar4 < 0) goto LAB_0c1769a6;
    if (iVar4 != 0) {
      func_0x0c1521ee(param_1,aiStack_48);
      return iVar2;
    }
  }
  func_0x0c14d222(param_1,0x2c66389f);
LAB_0c1769a6:
  func_0x0c1521ee(param_1,aiStack_48);
  return -1;
}


