// FUN_0c078910 @ 0xc078910  (thumb)

undefined8 FUN_0c078910(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_2 != param_1) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = *puVar1;
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0;
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    if (*piVar2 == 0) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar1 = uVar3;
      if (param_2 == 0) {
        return 0;
      }
    }
    else if ((param_2 == 0) && (*piVar2 != 0x22)) {
      return 0;
    }
  }
  *param_3 = 4;
  return 0;
}


