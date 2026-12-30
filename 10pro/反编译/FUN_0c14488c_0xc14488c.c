// FUN_0c14488c @ 0xc14488c  (thumb)

int FUN_0c14488c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  if (*(short *)(param_1 + 0x10) < 1) {
    return param_1;
  }
  iVar3 = 0x200b24d4;
  piVar5 = *(int **)(param_1 + 8);
  if (piVar5 == (int *)0x0) {
    iVar2 = FUN_0c124180(0x2cb2bc10,0xfe,0,0x200b24d4,param_4);
  }
  else {
    iVar3 = *piVar5;
    iVar2 = param_1;
    if (iVar3 != 0) {
      *(int *)(param_1 + 8) = iVar3;
      *(undefined4 *)(iVar3 + 4) = 0;
      goto LAB_0c1448ac;
    }
  }
  *(int *)(iVar2 + 8) = iVar3;
  *(int *)(iVar2 + 0xc) = iVar3;
LAB_0c1448ac:
  *piVar5 = 0;
  piVar5[1] = 0;
  if (piVar5[0x15] != 0) {
    J03n(piVar5 + 0x12);
  }
  *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + -1;
  piVar5[0x1b] = 0;
  iVar3 = systembrightnessrecovery(piVar5);
  if (iVar3 != 0) {
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if ((uVar4 == 0) && (bRam200b2460 < 7)) {
      iVar3 = 2;
      software_interrupt(0);
    }
  }
  return iVar3;
}


