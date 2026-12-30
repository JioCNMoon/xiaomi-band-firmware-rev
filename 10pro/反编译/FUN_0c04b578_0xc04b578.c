// FUN_0c04b578 @ 0xc04b578  (thumb)

void FUN_0c04b578(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 in_lr;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  if ((uVar3 & 1) == 0) {
    uRam200b2760 = 0xc04b588;
    disableIRQinterrupts();
    uRam200b2764 = in_lr;
  }
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0xff);
  }
  DataSynchronizationBarrier(0xf);
  WaitForInterrupt();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2);
  }
  if ((uVar3 & 1) == 0) {
    uRam200b2760 = 0xffffffff;
    enableIRQinterrupts();
  }
  return;
}


