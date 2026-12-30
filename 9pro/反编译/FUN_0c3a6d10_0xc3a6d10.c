// FUN_0c3a6d10 @ 0xc3a6d10  (thumb)

void FUN_0c3a6d10(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  int *piVar4;
  
  param_1[3] = unaff_r6;
  param_1[4] = unaff_r6;
  *param_1 = in_r12;
  param_1[5] = in_r12;
  if (param_3 != 0) {
    iVar1 = *(int *)(unaff_r7 + 0x1c);
    piVar2 = *(int **)(unaff_r7 + 0x20);
    piVar4 = *(int **)(iVar1 + 4);
    *(int **)(*piVar2 + 4) = piVar4;
    *piVar4 = *piVar2;
    *(int **)(param_1[3] + 4) = piVar2;
    *piVar2 = param_1[3];
    param_1[3] = iVar1;
    *(int *)(iVar1 + 4) = unaff_r6;
    iVar3 = param_1[5];
    iVar1 = *(int *)(unaff_r7 + 0x24);
    *(int *)(unaff_r7 + 0x24) = in_r12;
    param_1[5] = iVar3 + iVar1;
  }
  iVar1 = *unaff_r4;
  param_1[1] = (int)unaff_r4;
  *param_1 = iVar1;
  *(int **)(iVar1 + 4) = param_1;
  *unaff_r4 = (int)param_1;
  unaff_r4[2] = unaff_r4[2] + 1;
  FUN_0c3a5d42(unaff_r7 + 0x1c);
  FUN_0c3a5d42();
  system_is_in_dnd_mode(unaff_r7 + 8);
  return;
}


