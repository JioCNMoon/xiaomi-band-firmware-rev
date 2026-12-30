// FUN_0c2f017c @ 0xc2f017c  (thumb)

int FUN_0c2f017c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iStack_14;
  
  iVar1 = FUN_0c2feef0(param_1,&iStack_14);
  if (iVar1 == 0) {
    if ((iStack_14 == 0) || (*(int *)(iStack_14 + 4) == 0)) {
      iVar1 = -9;
      goto LAB_0c2f01a8;
    }
    if ((*(int *)(iStack_14 + 8) == 0) ||
       (pcVar3 = *(code **)(*(int *)(iStack_14 + 8) + 0x3c), pcVar3 == (code *)0x0)) {
      iVar1 = -0x5f;
      goto LAB_0c2f01a8;
    }
    iVar1 = (*pcVar3)(iStack_14,param_2);
  }
  if (-1 < iVar1) {
    return iVar1;
  }
LAB_0c2f01a8:
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = -iVar1;
  return -1;
}


