// FUN_0c49d92c @ 0xc49d92c  (thumb)

void FUN_0c49d92c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
    uRam20082c70 = 0xc49d93c;
    disableIRQinterrupts();
    uRam20082c74 = in_lr;
  }
  uRame000ed98 = param_1;
  uRame000ed9c = param_2;
  uRame000eda0 = param_3;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  if ((uVar2 & 1) == 0) {
    uRam20082c70 = 0xffffffff;
    enableIRQinterrupts();
  }
  return;
}


