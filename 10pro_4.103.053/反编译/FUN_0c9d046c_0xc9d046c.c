// FUN_0c9d046c @ 0xc9d046c  (thumb)

void FUN_0c9d046c(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_lr;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  if ((uVar3 & 1) == 0) {
    uRam200b9618 = 0xc9d047c;
    disableIRQinterrupts();
    uRam200b961c = in_lr;
  }
  iVar2 = FUN_0c9d0338(&UNK_0c0c1b30,3);
  if ((uVar3 & 1) == 0) {
    uRam200b9618 = 0xffffffff;
    enableIRQinterrupts();
  }
  if (iVar2 != 0) {
    (*(code *)0x2a2d5d)(0x4c1,0x2ce15f0c);
    return;
  }
  return;
}


