// FUN_0c3a1bcc @ 0xc3a1bcc  (thumb)

void FUN_0c3a1bcc(int param_1)

{
  uint uVar1;
  int *piVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  uVar1 = FUN_0c3a1b80();
  if (*(char *)(param_1 + 0x2ac) == '\0') {
    iVar4 = *(int *)(param_1 + 0x2d4);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x2d8);
  }
  if (iVar4 / 2 < (int)((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f))) {
    iVar4 = param_1 + 600;
    if ((int)uVar1 < 1) {
      piVar2 = *(int **)(param_1 + 600);
      piVar6 = (int *)piVar2[1];
      iVar5 = piVar2[2];
      *(int **)(*piVar2 + 4) = piVar6;
      *piVar6 = *piVar2;
      *(int *)(param_1 + 0x260) = *(int *)(param_1 + 0x260) + -1;
      FUN_0c4908d4(piVar2,0xc);
      piVar2 = (int *)FUN_0c4916d8(0xc);
      piVar6 = *(int **)(param_1 + 0x25c);
      piVar2[2] = iVar5;
      *piVar2 = iVar4;
      piVar2[1] = (int)piVar6;
      *piVar6 = (int)piVar2;
      *(int **)(param_1 + 0x25c) = piVar2;
    }
    else {
      iVar7 = *(int *)(*(int *)(param_1 + 0x25c) + 8);
      FUN_0c1b1bae(iVar4);
      piVar2 = (int *)FUN_0c4916d8(0xc);
      iVar5 = *(int *)(param_1 + 600);
      piVar2[1] = iVar4;
      piVar2[2] = iVar7;
      *piVar2 = iVar5;
      *(int **)(iVar5 + 4) = piVar2;
      *(int **)(param_1 + 600) = piVar2;
    }
    *(int *)(param_1 + 0x260) = *(int *)(param_1 + 0x260) + 1;
    FUN_0c39ed94(param_1);
    if (*(char *)(param_1 + 0x2ac) == '\0') {
      sVar3 = (short)*(undefined4 *)(param_1 + 0x2d4);
      if ((int)uVar1 < 1) {
        sVar3 = -sVar3;
      }
      iVar5 = 0;
      iVar4 = (int)sVar3;
    }
    else {
      iVar4 = 0;
      sVar3 = (short)*(undefined4 *)(param_1 + 0x2d8);
      if ((int)uVar1 < 1) {
        sVar3 = -sVar3;
      }
      iVar5 = (int)sVar3;
    }
    FUN_0c39ec74(*(undefined4 *)(param_1 + 0x240),iVar4,iVar5);
    if (*(char *)(param_1 + 0x2ac) == '\0') {
      iVar4 = *(int *)(param_1 + 0x2d4);
      if (0 < (int)uVar1) {
        iVar4 = -iVar4;
      }
      *(int *)(param_1 + 0x264) = *(int *)(param_1 + 0x264) + iVar4;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x2d8);
      if (0 < (int)uVar1) {
        iVar4 = -iVar4;
      }
      *(int *)(param_1 + 0x268) = *(int *)(param_1 + 0x268) + iVar4;
    }
  }
  return;
}


