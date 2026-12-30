// FUN_0c0bf06e @ 0xc0bf06e  (thumb)

void FUN_0c0bf06e(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r5;
  int iVar3;
  int unaff_r7;
  int *unaff_r8;
  int in_r12;
  int iStack00000000;
  undefined4 uStack00000004;
  
  param_1 = param_4 - param_1;
  *(int *)(unaff_r7 + 0x28) = param_3 + param_4;
  *(int *)(unaff_r7 + 0x2c) = param_2;
  if (in_r12 == 8) {
    iVar3 = param_1 - unaff_r5;
  }
  else {
    iVar3 = unaff_r5 + param_1;
  }
  *unaff_r8 = param_3 + param_4 + param_1;
  iStack00000000 = unaff_r7 + 0x28;
  unaff_r8[1] = param_2;
  uStack00000004 = 0;
  FUN_0c0a7ec4();
  uStack00000004 = 0;
  iVar1 = *(int *)(unaff_r7 + 0x2c);
  piVar2 = *(int **)(unaff_r7 + 0xa8);
  *piVar2 = *(int *)(unaff_r7 + 0x28) + iVar3;
  piVar2[1] = iVar1;
  iStack00000000 = unaff_r7 + 0x28;
  FUN_0c0a7ec4(piVar2);
  return;
}


