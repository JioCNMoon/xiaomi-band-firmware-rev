// FUN_0c843f9c @ 0xc843f9c  (thumb)

void FUN_0c843f9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  
  uVar6 = execute_alarm_callback(param_3,param_4,uRam2013cfe4);
  uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
  for (piVar5 = *(int **)((int)uVar6 + 0x20); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    iVar4 = piVar5[4];
    bt_pm_set_app_profile_sniff
              (param_1,uVar1,*(undefined4 *)(iVar4 + 0xa8),*(undefined4 *)(iVar4 + 0xac),param_5);
    uVar1 = extraout_r1;
    if (0 < *(int *)(iVar4 + 0xb0)) {
      iVar2 = 0;
      puVar3 = (undefined4 *)(iVar4 + 0xb0);
      do {
        bt_pm_set_app_profile_sniff(param_1,uVar1,puVar3[2],puVar3[3],param_5);
        iVar2 = iVar2 + 1;
        uVar1 = extraout_r1_00;
        puVar3 = puVar3 + 2;
      } while (iVar2 < *(int *)(iVar4 + 0xb0));
    }
  }
  return;
}


