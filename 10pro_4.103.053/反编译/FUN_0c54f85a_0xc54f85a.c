// FUN_0c54f85a @ 0xc54f85a  (thumb)

void FUN_0c54f85a(undefined4 param_1,undefined4 *param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *param_2 = param_3;
  }
  if (in_ZR == '\0') {
    param_2[1] = param_3;
  }
  *param_3 = param_4;
  *(int **)(param_4 + 8) = param_3;
  *(undefined1 *)(param_3 + 3) = *(undefined1 *)(param_3[2] + 0xc);
  *(undefined1 *)(param_3[2] + 0xc) = 1;
  *(undefined1 *)(*param_3 + 0xc) = 1;
  piVar4 = (int *)param_3[2];
  iVar3 = *piVar4;
  iVar1 = *(int *)(iVar3 + 4);
  *piVar4 = iVar1;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 8) = piVar4;
  }
  piVar2 = (int *)piVar4[2];
  *(int **)(iVar3 + 8) = piVar2;
  piVar5 = (int *)*piVar2;
  if (piVar4 == piVar5) {
    *piVar2 = iVar3;
  }
  if (piVar4 != piVar5) {
    piVar2[1] = iVar3;
  }
  *(int **)(iVar3 + 4) = piVar4;
  piVar4[2] = iVar3;
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0xc);
  FUN_0c9c1e9c(param_1,0x14);
  return;
}


