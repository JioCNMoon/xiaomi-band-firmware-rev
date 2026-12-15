// FUN_0c9d02fa @ 0xc9d02fa  (thumb)

void FUN_0c9d02fa(uint param_1)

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
      uRam200b9618 = 0xc9d030c;
      disableIRQinterrupts();
      uRam200b961c = in_lr;
    }
    uRam20121d88 = uRam20121d88 & ~(1 << (param_1 & 0xff));
    if ((uVar2 & 1) == 0) {
      uRam200b9618 = 0xffffffff;
      enableIRQinterrupts();
    }
  }
  return;
}


