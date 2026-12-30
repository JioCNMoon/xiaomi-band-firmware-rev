// FUN_0c00e45c @ 0xc00e45c  (thumb)

void FUN_0c00e45c(void)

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
    uRam20082c70 = 0xc00e46c;
    disableIRQinterrupts();
    uRam20082c74 = in_lr;
  }
  FUN_0c00e078(1);
  if ((uVar2 & 1) == 0) {
    uRam20082c70 = 0xffffffff;
    enableIRQinterrupts();
  }
  return;
}


