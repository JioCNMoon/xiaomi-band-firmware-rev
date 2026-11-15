// adv_ind @ 0xc04b9b4  (FUN_0c3a2658)

void adv_ind(void)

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
    uRam200b2760 = 0xc04b9c4;
    disableIRQinterrupts();
    uRam200b2764 = in_lr;
  }
  func_0x0c04b5b8(1);
  if ((uVar2 & 1) == 0) {
    uRam200b2760 = 0xffffffff;
    enableIRQinterrupts();
  }
  return;
}


