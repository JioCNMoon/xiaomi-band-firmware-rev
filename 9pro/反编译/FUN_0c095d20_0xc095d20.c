// FUN_0c095d20 @ 0xc095d20  (thumb)

undefined4 FUN_0c095d20(void)

{
  int iVar1;
  int *piVar2;
  undefined1 uStack_9;
  
  uStack_9 = 0x2a;
  do {
    iVar1 = FUN_0c095bd4();
    iVar1 = FUN_0c2ff0fc(*(undefined4 *)(iVar1 + 600),&uStack_9,1);
    if (-1 < iVar1) {
      return 0;
    }
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  } while (*piVar2 == 4);
  return 0xffffffff;
}


