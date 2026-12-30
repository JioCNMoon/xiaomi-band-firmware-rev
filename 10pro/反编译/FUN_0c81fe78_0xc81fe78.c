// FUN_0c81fe78 @ 0xc81fe78  (thumb)

void FUN_0c81fe78(undefined4 param_1,undefined1 param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint *unaff_r5;
  int *unaff_r6;
  
  iVar5 = *unaff_r6;
  *(undefined1 *)(unaff_r6 + 3) = param_2;
  iVar3 = *(int *)(iVar5 + 4);
  *unaff_r6 = iVar3;
  if (iVar3 != 0) {
    *(int **)(iVar3 + 8) = unaff_r6;
  }
  piVar4 = (int *)unaff_r6[2];
  *(int **)(iVar5 + 8) = piVar4;
  piVar2 = (int *)*piVar4;
  if (unaff_r6 == piVar2) {
    *piVar4 = iVar5;
  }
  if (unaff_r6 != piVar2) {
    piVar4[1] = iVar5;
  }
  *(int **)(iVar5 + 4) = unaff_r6;
  unaff_r6[2] = iVar5;
  *(undefined1 *)(iVar5 + 0xc) = *(undefined1 *)(*(int *)(iVar5 + 8) + 0xc);
  *(undefined1 *)(*(int *)(iVar5 + 8) + 0xc) = 1;
  *(undefined1 *)(*(int *)(iVar5 + 4) + 0xc) = 1;
  iVar5 = *(int *)(iVar5 + 8);
  piVar2 = *(int **)(iVar5 + 4);
  iVar3 = *piVar2;
  *(int *)(iVar5 + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 8) = iVar5;
  }
  piVar4 = *(int **)(iVar5 + 8);
  piVar2[2] = (int)piVar4;
  iVar3 = *piVar4;
  if (iVar5 == iVar3) {
    *piVar4 = (int)piVar2;
  }
  if (iVar5 != iVar3) {
    piVar4[1] = (int)piVar2;
  }
  *piVar2 = iVar5;
  *(int **)(iVar5 + 8) = piVar2;
  uVar1 = unaff_r5[3];
  if (uVar1 != 0) {
    unaff_r5[4] = uVar1;
    FUN_0c688864(uVar1,unaff_r5[5] - uVar1);
  }
  if ((int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
    FUN_0c688864(unaff_r5[2],*unaff_r5 & 0xfffffffe);
  }
  FUN_0c688864();
  return;
}


