// FUN_0c095cee @ 0xc095cee  (thumb)

undefined4 FUN_0c095cee(void)

{
  int iVar1;
  int *piVar2;
  undefined1 uStack_9;
  
  do {
    iVar1 = FUN_0c095bd4();
    iVar1 = FUN_0c2ff458(*(undefined4 *)(iVar1 + 0x254),&uStack_9,1);
    if (-1 < iVar1) {
      return 0;
    }
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  } while (*piVar2 == 4);
  return 0xffffffff;
}


