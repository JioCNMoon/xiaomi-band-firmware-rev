// FUN_0c1137e4 @ 0xc1137e4  (thumb)

void FUN_0c1137e4(void)

{
  bool bVar1;
  uint uVar2;
  undefined4 in_lr;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  if ((uVar2 & 1) == 0) {
    uRam200b9618 = 0xc1137f4;
    disableIRQinterrupts();
    uRam200b961c = in_lr;
  }
  FUN_0c113368(1);
  if ((uVar2 & 1) == 0) {
    uRam200b9618 = 0xffffffff;
    enableIRQinterrupts();
  }
  return;
}


