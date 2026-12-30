// unlock_timeout_handler @ 0xc4c8198  (thumb)

void unlock_timeout_handler(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = FUN_0c4ca1c8(0x2c7affb0);
  if (3 < uVar1) {
    draw_alipay_select_list(0x2c7afff8,param_1);
  }
  if (param_1 == (int *)0x0) {
    iVar2 = FUN_0c4ca1c8(0x2c7affb0);
    if (iVar2 == 0) {
      return;
    }
    FUN_0c06aeb8(6,0x2c7b0024);
    return;
  }
  *(undefined1 *)(param_1[2] + 8) = 0;
  if (-1 < *param_1) {
    FUN_0c0ec4b4();
    *param_1 = -1;
  }
  if ((param_1[6] == 0) || (param_2 != 0)) {
LAB_0c4c81cc:
    if ((param_1[7] != 0) && (*(int *)(param_1[7] + 0x24) != 0)) {
      uVar1 = FUN_0c4ca1c8(0x2c7affb0);
      if (3 < uVar1) {
        draw_alipay_select_list(0x2c7b00a4,param_2);
      }
      iVar2 = param_1[7];
      (**(code **)(iVar2 + 0x24))
                (*(undefined2 *)(*(int *)param_1[2] + 0xe),*(undefined1 *)(iVar2 + 8),
                 *(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),param_2);
      *(undefined4 *)(param_1[7] + 0x24) = 0;
      goto LAB_0c4c81fc;
    }
  }
  else {
    iVar2 = notification_reply_sms_data_init();
    iVar3 = param_1[6];
    uVar4 = *(undefined4 *)(param_1[7] + 0x1c);
    uVar1 = FUN_0c4ca1c8(0x2c7affb0);
    if (2 < uVar1) {
      uVar5 = FUN_0c485fe4(uVar4);
      uVar5 = FUN_0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x412e8480);
      uVar5 = FUN_0c4860d8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3f500000);
      uVar6 = FUN_0c485fe4(iVar2 - iVar3);
      uVar5 = FUN_0c48632c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                           (int)((ulonglong)uVar6 >> 0x20));
      draw_alipay_select_list
                (0x2c7b0060,*(undefined4 *)(param_1[7] + 0x1c),(int)uVar5,
                 (int)((ulonglong)uVar5 >> 0x20),*(undefined4 *)(param_1[7] + 0x1c),
                 (uint)(iVar2 - param_1[6]) / 1000);
    }
    if (param_1[7] != 0) {
      FUN_0c4c80f4();
      goto LAB_0c4c81cc;
    }
  }
  uVar1 = FUN_0c4ca1c8(0x2c7affb0);
  if (3 < uVar1) {
    draw_alipay_select_list(0x2c7b00d8);
  }
LAB_0c4c81fc:
  iVar2 = param_1[7];
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) != 0) {
      FUN_0c0e0aa0();
      iVar2 = param_1[7];
    }
    if (*(int *)(iVar2 + 0x14) != 0) {
      FUN_0c0e0aa0();
      iVar2 = param_1[7];
    }
    FUN_0c0e0aa0(iVar2);
    param_1[7] = 0;
  }
  if (param_1[8] != 0) {
    FUN_0c0e0aa0();
    param_1[8] = 0;
  }
  FUN_0c4c8018(param_1);
  *(undefined4 *)(param_1[2] + 0x10) = 0;
  FUN_0c070790(param_1);
  return;
}


