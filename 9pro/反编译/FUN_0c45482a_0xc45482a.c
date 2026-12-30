// FUN_0c45482a @ 0xc45482a  (thumb)

int FUN_0c45482a(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  do {
    uVar1 = FUN_0c2fdbc0(param_1,2);
    if (uVar1 != 0xffffffff) {
      if ((int)(uVar1 << 0x19) < 0) {
        return 0;
      }
      goto LAB_0c454862;
    }
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  } while (*piVar2 == 4);
  goto LAB_0c454848;
  while (piVar2 = (int *)nfc_app_bridge_sem_timedwait(), *piVar2 == 4) {
LAB_0c454862:
    iVar3 = FUN_0c2fdbc0(param_1,9,uVar1 | 0x40);
    if (iVar3 != -1) {
      if (iVar3 == 0) {
        return 0;
      }
      break;
    }
  }
LAB_0c454848:
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  return -*piVar2;
}


