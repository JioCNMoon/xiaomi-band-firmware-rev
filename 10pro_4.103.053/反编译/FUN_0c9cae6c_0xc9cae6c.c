// FUN_0c9cae6c @ 0xc9cae6c  (thumb)

undefined4 FUN_0c9cae6c(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 in_lr;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  if ((uVar3 & 1) == 0) {
    uRam200b9618 = 0xc9cae82;
    disableIRQinterrupts();
    uRam200b961c = in_lr;
  }
  iVar4 = 0;
  do {
    if (*(int *)(iVar4 * 8 + 0x201200e8) == *(int *)(iRam200b8060 + 0x34)) {
      uVar2 = *(undefined4 *)(iVar4 * 8 + 0x201200e4);
      goto LAB_0c9cae9a;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x80);
  uVar2 = 0;
LAB_0c9cae9a:
  if ((uVar3 & 1) == 0) {
    uRam200b9618 = 0xffffffff;
    enableIRQinterrupts();
  }
  return uVar2;
}


