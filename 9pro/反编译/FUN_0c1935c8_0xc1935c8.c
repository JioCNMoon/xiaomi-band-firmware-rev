// FUN_0c1935c8 @ 0xc1935c8  (thumb)

void FUN_0c1935c8(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (*(int *)((int)param_1 + 0x307) == 0) {
    app_watchface_get_support_data_cb((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48);
    uVar4 = FUN_0c18aaa4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48,extraout_r1,0,0,2);
    *(undefined8 *)(param_1 + 0xc6) = uVar4;
    iVar1 = FUN_0c1895bc((int)param_1 + *(int *)(*param_1 + -0xc) + 0x48,(int)param_1 + 0x306,5);
    if (iVar1 != 5) {
      uVar3 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x540);
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c673245,0x2c670e35,uVar3,*puVar2);
    }
  }
  *(int *)((int)param_1 + 0x307) = *(int *)((int)param_1 + 0x307) + 1;
  FUN_0c193500(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
  return;
}


