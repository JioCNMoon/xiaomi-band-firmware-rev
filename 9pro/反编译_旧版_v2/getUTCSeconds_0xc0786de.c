// getUTCSeconds @ 0xc0786de  (thumb)

uint getUTCSeconds(char *param_1,char *param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  char *apcStack_2c [2];
  
  if ((param_1 != param_2) &&
     ((cVar1 = *param_1, cVar1 != '-' || (param_1 = param_1 + 1, param_2 != param_1)))) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar5 = *puVar2;
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar2 = 0;
    uVar7 = FUN_0c065bd0(param_1,apcStack_2c,param_4);
    uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    iVar6 = *piVar3;
    if (iVar6 == 0) {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar2 = uVar5;
    }
    if (apcStack_2c[0] == param_2) {
      if ((iVar6 != 0x22) && (uVar4 == 0 && (0xffff < (uint)uVar7) <= uVar4)) {
        uVar4 = (uint)uVar7 & 0xffff;
        if (cVar1 != '-') {
          return uVar4;
        }
        return -uVar4 & 0xffff;
      }
      *param_3 = 4;
      return 0xffff;
    }
  }
  *param_3 = 4;
  return 0;
}


