// FUN_0c0958d4 @ 0xc0958d4  (thumb)

void FUN_0c0958d4(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  do {
    iVar1 = FUN_0c03c146(param_1);
    if (iVar1 != -1) goto LAB_0c0958fa;
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  } while (*piVar2 == 4);
  do {
    iVar1 = FUN_0c064b8a(0x2c623bcb,0x27f,0);
LAB_0c0958fa:
  } while (iVar1 != 0);
  return;
}


