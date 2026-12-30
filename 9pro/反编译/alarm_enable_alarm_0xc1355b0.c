// alarm_enable_alarm @ 0xc1355b0  (thumb)

undefined4
alarm_enable_alarm(byte *param_1,undefined4 *param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;
  byte *apbStack_24 [2];
  
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar1 = 0;
  *(undefined4 *)param_4 = 0;
  *(undefined4 *)((int)param_4 + 4) = 0;
  do {
    pbVar2 = param_1;
    uVar4 = (uint)*pbVar2;
    if (uVar4 == 0) goto LAB_0c135600;
    param_1 = pbVar2 + 1;
  } while ((uVar4 == 0x20) || (uVar4 == 9));
  if ((uVar4 == 0x2d) || (uVar4 - 10 < 4)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = pbVar2;
    }
  }
  else {
LAB_0c135600:
    uVar5 = FUN_0c065cf0(pbVar2,apbStack_24,param_3);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = apbStack_24[0];
    }
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    if (*piVar3 == 0x22) {
      return 1;
    }
    if (apbStack_24[0] != pbVar2) {
      *param_4 = uVar5;
      return 0;
    }
  }
  return 2;
}


