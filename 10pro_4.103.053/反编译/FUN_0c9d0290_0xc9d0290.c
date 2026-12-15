// FUN_0c9d0290 @ 0xc9d0290  (thumb)

uint FUN_0c9d0290(void)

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
    uRam200b9618 = 0xc9d02a0;
    disableIRQinterrupts();
    uRam200b961c = in_lr;
  }
  uVar2 = uRam20121d88 & 1;
  if (uVar2 != 0) {
    do {
      uVar3 = uVar2;
      if (uVar3 == 8) {
        if (uVar4 == 0) {
          uRam200b9618 = 0xffffffff;
          enableIRQinterrupts();
        }
        return 0xff;
      }
      uVar2 = uVar3 + 1;
    } while ((1 << (uVar3 & 0xff) & uRam20121d88) != 0);
    uVar2 = uVar3 & 0xff;
  }
  if (uVar4 == 0) {
    uRam200b9618 = 0xffffffff;
    enableIRQinterrupts();
  }
  uRam20121d88 = 1 << uVar2 | uRam20121d88;
  return uVar2;
}


