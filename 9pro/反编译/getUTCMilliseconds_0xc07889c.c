// getUTCMilliseconds @ 0xc07889c  (thumb)

undefined4 getUTCMilliseconds(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iStack_24;
  
  if (param_1 != param_2) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar5 = *puVar1;
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0;
    FUN_0c065da0(param_1,&iStack_24,1);
    uVar2 = func_0x0c4866c8();
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    iVar4 = *piVar3;
    if (iVar4 == 0) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar1 = uVar5;
    }
    if (iStack_24 == param_2) {
      if (iVar4 != 0x22) {
        return uVar2;
      }
      *param_3 = 4;
      return uVar2;
    }
  }
  *param_3 = 4;
  return 0;
}


