// FUN_0c1643a0 @ 0xc1643a0  (thumb)

void FUN_0c1643a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
    uRam200b2760 = 0xc1643b0;
    disableIRQinterrupts();
    uRam200b2764 = in_lr;
  }
  uRame000ed98 = param_1;
  uRame000ed9c = param_2;
  uRame000eda0 = param_3;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  if ((uVar2 & 1) == 0) {
    uRam200b2760 = 0xffffffff;
    enableIRQinterrupts();
  }
  return;
}


