// FUN_0c06b88c @ 0xc06b88c  (thumb)

void FUN_0c06b88c(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 != (int *)0x0) && (param_1[4] != 0)) goto LAB_0c06b8ae;
  FUN_0c064b8a(0x2c5e4112,0x2e,0);
  do {
    piVar1 = (int *)nfc_app_bridge_sem_timedwait();
    if (*piVar1 != 4) {
      return;
    }
LAB_0c06b8ae:
    iVar2 = FUN_0c06b828(param_2,param_1[4]);
  } while (iVar2 == -1);
  *param_1 = *param_1 + 1;
  return;
}


