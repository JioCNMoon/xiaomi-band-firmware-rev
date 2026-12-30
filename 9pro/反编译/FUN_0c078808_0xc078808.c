// FUN_0c078808 @ 0xc078808  (thumb)

undefined8 FUN_0c078808(char *param_1,char *param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  char *apcStack_2c [2];
  
  if ((param_1 != param_2) &&
     ((cVar1 = *param_1, cVar1 != '-' || (param_1 = param_1 + 1, param_2 != param_1)))) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar4 = *puVar2;
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar2 = 0;
    uVar6 = FUN_0c065bd0(param_1,apcStack_2c,param_4);
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    iVar5 = *piVar3;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar2 = uVar4;
    }
    if (apcStack_2c[0] == param_2) {
      if (iVar5 == 0x22) {
        *param_3 = 4;
        return 0xffffffffffffffff;
      }
      if (cVar1 != '-') {
        return uVar6;
      }
      return CONCAT44(-(int)((ulonglong)uVar6 >> 0x20) - (uint)((int)uVar6 != 0),-(int)uVar6);
    }
  }
  *param_3 = 4;
  return 0;
}


