// connect_new_dev @ 0xc13eb14  (thumb)

int connect_new_dev(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0c2ff458(*param_4,param_1,param_2 * param_3);
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    if (*piVar2 == 0xb) {
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar3 = 0;
      *(undefined1 *)(param_4[1] + 0x1b2) = 1;
      return 0x10000001;
    }
    iVar1 = 0;
  }
  *(undefined1 *)(param_4[1] + 0x1b2) = 0;
  return iVar1;
}


