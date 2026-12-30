// FUN_0c07894e @ 0xc07894e  (thumb)

undefined8 FUN_0c07894e(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  int iStack_24;
  
  if (param_1 != param_2) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = *puVar1;
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0;
    uVar5 = FUN_0c066578(param_1,&iStack_24);
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    iVar4 = *piVar2;
    if (iVar4 == 0) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar1 = uVar3;
    }
    if (iStack_24 == param_2) {
      if (iVar4 != 0x22) {
        return uVar5;
      }
      *param_3 = 4;
      return uVar5;
    }
  }
  *param_3 = 4;
  return 0;
}


