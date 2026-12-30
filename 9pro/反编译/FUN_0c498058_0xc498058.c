// FUN_0c498058 @ 0xc498058  (thumb)

undefined4 FUN_0c498058(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 in_lr;
  
  iVar2 = FUN_0c03ac60();
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  if ((uVar4 & 1) == 0) {
    uRam20082c70 = 0xc49806e;
    disableIRQinterrupts();
    uRam20082c74 = in_lr;
  }
  iVar5 = 0;
  do {
    if (*(int *)(iVar5 * 8 + 0x200e2960) == iVar2) {
      uVar3 = *(undefined4 *)(iVar5 * 8 + 0x200e295c);
      goto LAB_0c498086;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x80);
  uVar3 = 0;
LAB_0c498086:
  if ((uVar4 & 1) == 0) {
    uRam20082c70 = 0xffffffff;
    enableIRQinterrupts();
  }
  return uVar3;
}


