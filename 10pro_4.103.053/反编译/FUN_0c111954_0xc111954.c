// FUN_0c111954 @ 0xc111954  (thumb)

void FUN_0c111954(int param_1)

{
  bool bVar1;
  undefined4 in_lr;
  
  if (param_1 == 0) {
    iRam20121994 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      iRam20121994 = isIRQinterruptsEnabled();
    }
    if (-1 < iRam20121994 << 0x1f) {
      uRam200b9618 = 0xc111964;
      disableIRQinterrupts();
      uRam200b961c = in_lr;
    }
  }
  return;
}


