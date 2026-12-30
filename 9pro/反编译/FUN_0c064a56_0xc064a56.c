// FUN_0c064a56 @ 0xc064a56  (thumb)

int FUN_0c064a56(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x18), iVar1 < 0)) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar2 = 9;
    iVar1 = -1;
  }
  return iVar1;
}


