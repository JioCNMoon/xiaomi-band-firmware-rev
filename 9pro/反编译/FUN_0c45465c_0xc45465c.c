// FUN_0c45465c @ 0xc45465c  (thumb)

int FUN_0c45465c(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  do {
    uVar1 = FUN_0c2fdbc0(param_1,1);
    if (uVar1 != 0xffffffff) {
      if ((int)(uVar1 << 0x1f) < 0) {
        return 0;
      }
      goto LAB_0c454694;
    }
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  } while (*piVar2 == 4);
  goto LAB_0c45467a;
  while (piVar2 = (int *)nfc_app_bridge_sem_timedwait(), *piVar2 == 4) {
LAB_0c454694:
    iVar3 = FUN_0c2fdbc0(param_1,8,uVar1 | 1);
    if (iVar3 != -1) {
      if (iVar3 == 0) {
        return 0;
      }
      break;
    }
  }
LAB_0c45467a:
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  return -*piVar2;
}


