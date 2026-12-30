// FUN_0c49db40 @ 0xc49db40  (thumb)

void FUN_0c49db40(uint param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 in_lr;
  
  if (param_1 < 8) {
    uVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = isIRQinterruptsEnabled();
    }
    if ((uVar2 & 1) == 0) {
      uRam20082c70 = 0xc49db54;
      disableIRQinterrupts();
      uRam20082c74 = in_lr;
    }
    uRam200e4918 = uRam200e4918 & ~(1 << (param_1 & 0xff));
    if ((uVar2 & 1) == 0) {
      uRam20082c70 = 0xffffffff;
      enableIRQinterrupts();
    }
  }
  return;
}


