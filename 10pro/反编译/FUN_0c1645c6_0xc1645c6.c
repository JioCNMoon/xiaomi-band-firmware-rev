// FUN_0c1645c6 @ 0xc1645c6  (thumb)

void FUN_0c1645c6(uint param_1)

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
      uRam200b2760 = 0xc1645d8;
      disableIRQinterrupts();
      uRam200b2764 = in_lr;
    }
    uRam200f8e3c = uRam200f8e3c & ~(1 << (param_1 & 0xff));
    if ((uVar2 & 1) == 0) {
      uRam200b2760 = 0xffffffff;
      enableIRQinterrupts();
    }
  }
  return;
}


