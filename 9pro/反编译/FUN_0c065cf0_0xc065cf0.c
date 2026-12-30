// FUN_0c065cf0 @ 0xc065cf0  (thumb)

int FUN_0c065cf0(char *param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  longlong lVar5;
  char *pcStack_1c;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  pcStack_1c = param_1;
  FUN_0c064054(&pcStack_1c);
  cVar4 = *pcStack_1c;
  if ((cVar4 == '-') || (cVar4 == '+')) {
    pcStack_1c = pcStack_1c + 1;
  }
  else {
    cVar4 = '\0';
  }
  lVar5 = FUN_0c065bd0(pcStack_1c,param_2,param_3);
  uVar3 = (uint)((ulonglong)lVar5 >> 0x20);
  iVar2 = (int)lVar5;
  if (cVar4 != '-') {
    if (lVar5 < 0) {
      puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar1 = 0x22;
      return -1;
    }
    if (param_2 == (int *)0x0) {
      return iVar2;
    }
    if (cVar4 == '\0') {
      return iVar2;
    }
    goto LAB_0c065d88;
  }
  if (uVar3 < 0x80000000 || 0x80000000 - uVar3 < (uint)(iVar2 == 0)) {
    if (lVar5 == -0x8000000000000000) goto LAB_0c065d44;
    iVar2 = -iVar2;
  }
  else {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0x22;
LAB_0c065d44:
    iVar2 = 0;
  }
  if (param_2 == (int *)0x0) {
    return iVar2;
  }
LAB_0c065d88:
  if (*(char *)(*param_2 + -1) == cVar4) {
    *param_2 = *param_2 + -1;
  }
  return iVar2;
}


