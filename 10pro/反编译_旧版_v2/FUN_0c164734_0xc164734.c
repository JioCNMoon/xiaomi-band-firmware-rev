// FUN_0c164734 @ 0xc164734  (FUN_0c3a2658)

void FUN_0c164734(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_lr;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  if ((uVar3 & 1) == 0) {
    uRam200b2760 = 0xc164744;
    disableIRQinterrupts();
    uRam200b2764 = in_lr;
  }
  iVar2 = hIH(&UNK_0c0c2380,3);
  if ((uVar3 & 1) == 0) {
    uRam200b2760 = 0xffffffff;
    enableIRQinterrupts();
  }
  if (iVar2 != 0) {
    (*(code *)0x29ce65)(0x4c1,0x2cccd1a5);
    return;
  }
  return;
}


