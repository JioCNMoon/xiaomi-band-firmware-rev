// FUN_0c49db42 @ 0xc49db42  (thumb)

void FUN_0c49db42(uint param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 in_lr;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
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


