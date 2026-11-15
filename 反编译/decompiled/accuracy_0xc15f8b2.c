/* accuracy @ 0xc15f8b2 */

undefined4 accuracy(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 in_lr;
  
  iVar3 = func_0x0c149440();
  puVar2 = puRam0c15f8f8;
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = isIRQinterruptsEnabled();
  }
  if ((uVar5 & 1) == 0) {
    *puRam0c15f8f8 = 0xc15f8c6;
    puVar2[1] = in_lr;
    disableIRQinterrupts();
  }
  iVar6 = 0;
  do {
    if (*(int *)(iRam0c15f8fc + iVar6 * 8) == iVar3) {
      uVar4 = *(undefined4 *)(iRam0c15f900 + iVar6 * 8);
      goto code_r0x0c15f8de;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x80);
  uVar4 = 0;
code_r0x0c15f8de:
  if ((uVar5 & 1) == 0) {
    *puRam0c15f8f8 = 0xffffffff;
    enableIRQinterrupts();
  }
  return uVar4;
}

