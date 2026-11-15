// FUN_0c16455c @ 0xc16455c  (FUN_0c3a2658)

uint FUN_0c16455c(void)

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
    uRam200b2760 = 0xc16456c;
    disableIRQinterrupts();
    uRam200b2764 = in_lr;
  }
  uVar2 = uRam200f8e3c & 1;
  if (uVar2 != 0) {
    do {
      uVar3 = uVar2;
      if (uVar3 == 8) {
        if (uVar4 == 0) {
          uRam200b2760 = 0xffffffff;
          enableIRQinterrupts();
        }
        return 0xff;
      }
      uVar2 = uVar3 + 1;
    } while ((1 << (uVar3 & 0xff) & uRam200f8e3c) != 0);
    uVar2 = uVar3 & 0xff;
  }
  if (uVar4 == 0) {
    uRam200b2760 = 0xffffffff;
    enableIRQinterrupts();
  }
  uRam200f8e3c = 1 << uVar2 | uRam200f8e3c;
  return uVar2;
}


