// FUN_0c838088 @ 0xc838088  (thumb)

void FUN_0c838088(undefined1 param_1,undefined1 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int unaff_r7;
  int unaff_r8;
  
  *(undefined1 *)(param_3 + 0xc) = param_1;
  piVar3 = *(int **)(param_4 + 4);
  *(undefined1 *)(param_4 + 0xc) = param_2;
  iVar1 = *piVar3;
  *(int *)(param_4 + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = param_4;
  }
  piVar2 = *(int **)(param_4 + 8);
  piVar3[2] = (int)piVar2;
  iVar1 = *piVar2;
  if (iVar1 == param_4) {
    *piVar2 = (int)piVar3;
  }
  if (iVar1 != param_4) {
    piVar2[1] = (int)piVar3;
  }
  *piVar3 = param_4;
  *(int **)(param_4 + 8) = piVar3;
  *(int *)(*(int *)(unaff_r7 + 0x14) + 8) = *(int *)(*(int *)(unaff_r7 + 0x14) + 8) + 1;
  if (unaff_r8 != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
  }
  return;
}


