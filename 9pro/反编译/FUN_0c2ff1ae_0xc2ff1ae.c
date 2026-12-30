// FUN_0c2ff1ae @ 0xc2ff1ae  (thumb)

void FUN_0c2ff1ae(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar1 = -param_1;
  return;
}


