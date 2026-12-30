// FUN_0c147af2 @ 0xc147af2  (thumb)

int FUN_0c147af2(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  if ((undefined1 *)param_1[0x24] != (undefined1 *)0x0) {
    *(undefined1 *)param_1[0x24] = 0xff;
    *(undefined1 *)(param_1[0x24] + 1) = 2;
    *(undefined1 *)(param_1[0x24] + 2) = 0x6e;
    *(undefined4 *)(param_1[0x24] + 4) = 0;
    *(undefined4 *)(param_1[0x24] + 8) = 0;
    *(undefined4 *)(param_1[0x24] + 0xc) = 0;
  }
  iVar4 = *param_1;
  piVar3 = (int *)param_1[1];
  iVar2 = iVar4;
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar4;
    iVar2 = iRam200b24c0;
  }
  iRam200b24c0 = iVar2;
  if (iVar4 != 0) {
    *(int **)(iVar4 + 4) = piVar3;
    piVar3 = piRam200b24c4;
  }
  piRam200b24c4 = piVar3;
  *param_1 = 0;
  param_1[1] = 0;
  iVar2 = systembrightnessrecovery(param_1);
  if (iVar2 != 0) {
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if ((uVar5 == 0) && (bRam200b2460 < 7)) {
      iVar2 = 2;
      software_interrupt(0);
    }
  }
  return iVar2;
}


