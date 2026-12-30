// FUN_0c35866c @ 0xc35866c  (thumb)

int FUN_0c35866c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r4;
  int unaff_r6;
  int unaff_r8;
  undefined8 uVar5;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  iVar1 = FUN_0c46169c(&uStack_28);
  if (iVar1 != 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    uStack_28 = unaff_r4;
    iStack_20 = unaff_r6;
    iStack_24 = unaff_r8;
    if (*piVar2 != 0) {
      iVar1 = FUN_0c354ae4(param_1,-*piVar2);
      return iVar1;
    }
  }
  uVar3 = (uint)((ulonglong)uStack_28 * 1000);
  uVar4 = iStack_20 / 1000;
  iVar1 = uVar3 + uVar4;
  if (iStack_24 * 1000 + (int)((ulonglong)uStack_28 * 1000 >> 0x20) +
      ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar3,uVar4) != iVar1 >> 0x1f) {
    uVar5 = FUN_0c48607c();
    iVar1 = (int)uVar5;
    uVar3 = (uint)((ulonglong)uVar5 >> 0x20) & 0x7fffffff;
    if (0x7fefffff < uVar3 && (uint)(iVar1 == 0) <= 0x7ff00000 - uVar3) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


