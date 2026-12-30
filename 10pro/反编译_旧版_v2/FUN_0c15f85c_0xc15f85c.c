// FUN_0c15f85c @ 0xc15f85c  (FUN_0c3a2658)

undefined4 FUN_0c15f85c(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 in_lr;
  
  iVar2 = func_0x0c1493ec();
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  if ((uVar4 & 1) == 0) {
    uRam200b2760 = 0xc15f872;
    disableIRQinterrupts();
    uRam200b2764 = in_lr;
  }
  iVar5 = 0;
  do {
    if (*(int *)(iVar5 * 8 + 0x200f71d8) == iVar2) {
      uVar3 = *(undefined4 *)(iVar5 * 8 + 0x200f71d4);
      goto LAB_0c15f88a;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x80);
  uVar3 = 0;
LAB_0c15f88a:
  if ((uVar4 & 1) == 0) {
    uRam200b2760 = 0xffffffff;
    enableIRQinterrupts();
  }
  return uVar3;
}


