// FUN_0c212ff8 @ 0xc212ff8  (thumb)

void FUN_0c212ff8(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  int aiStack_24 [2];
  
  iVar5 = param_1[0x10];
  iVar4 = *(int *)(iVar5 + 0x118);
  if (iVar4 < 0) {
    return;
  }
  iVar2 = *(int *)(iVar5 + 0x100);
  if (*(char *)(iVar2 + iVar4) == 'M') {
    *(int *)(iVar5 + 0x104) = iVar4;
    *(undefined4 *)(iVar5 + 0x118) = 0xffffffff;
    unaff_r4 = param_1[0x10];
    iVar5 = unaff_r4 + 0x100;
    if (*(int *)(unaff_r4 + 0x11c) == param_1[1]) goto LAB_0c213080;
  }
  else {
    if (*(char *)(iVar2 + iVar4) != -0x41) {
      return;
    }
    iVar4 = iVar4 - *(int *)(iVar2 + iVar4 + 1);
    if (*(char *)(iVar2 + iVar4 + 1) == 'V') {
      iVar4 = iVar4 + 2;
      iVar3 = *param_1;
      if (0xd3 < *(int *)(iVar2 + iVar4)) {
        FUN_0c212368(*(undefined4 *)(iVar3 + 0x10));
        iVar2 = *(int *)(iVar5 + 0x100);
        iVar3 = *param_1;
      }
      if (0xd3 < param_2) {
        piVar1 = *(int **)(*(int *)(*(int *)(iVar3 + 0x10) + 0x38) + param_2 * 4);
        *piVar1 = *piVar1 + 1;
      }
      *(int *)(iVar2 + iVar4) = param_2;
      *(undefined4 *)(iVar5 + 0x118) = 0xffffffff;
      return;
    }
    FUN_0ca3dfe4(0x2cbe1774,0x5958,0);
  }
  FUN_0c276e3c(iVar5,0xc0);
  aiStack_24[0] = param_1[1];
  FUN_0c276d7c(iVar5,aiStack_24);
  *(int *)(unaff_r4 + 0x11c) = param_1[1];
LAB_0c213080:
  *(undefined4 *)(unaff_r4 + 0x118) = *(undefined4 *)(unaff_r4 + 0x104);
  FUN_0c276e3c(iVar5,0x4d);
  if (0xd3 < param_2) {
    piVar1 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + param_2 * 4);
    *piVar1 = *piVar1 + 1;
  }
  aiStack_24[0] = param_2;
  FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_24,4);
  return;
}


