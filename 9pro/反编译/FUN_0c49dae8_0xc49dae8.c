// FUN_0c49dae8 @ 0xc49dae8  (thumb)

uint FUN_0c49dae8(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 in_lr;
  
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  uVar4 = uVar4 & 1;
  if (uVar4 == 0) {
    uRam20082c70 = 0xc49daf8;
    disableIRQinterrupts();
    uRam20082c74 = in_lr;
  }
  uVar3 = 0;
  do {
    uVar2 = 1 << (uVar3 & 0xff);
    if ((uVar2 & uRam200e4918) == 0) {
      uRam200e4918 = uVar2 | uRam200e4918;
      if (uVar4 != 0) {
        return uVar3 & 0xff;
      }
      enableIRQinterrupts();
      uRam20082c70 = 0xffffffff;
      return uVar3 & 0xff;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 8);
  if (uVar4 == 0) {
    uRam20082c70 = 0xffffffff;
    enableIRQinterrupts();
  }
  return 0xff;
}


