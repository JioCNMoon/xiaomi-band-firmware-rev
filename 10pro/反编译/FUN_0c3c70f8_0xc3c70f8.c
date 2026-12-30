// FUN_0c3c70f8 @ 0xc3c70f8  (thumb)

void FUN_0c3c70f8(undefined4 param_1,int *param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_r5;
  undefined4 uVar5;
  int unaff_r9;
  undefined4 *unaff_r10;
  int *piVar6;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *param_4 = (int)param_2;
  }
  if (in_ZR == '\0') {
    param_4[1] = (int)param_2;
  }
  *param_2 = param_3;
  *(int **)(param_3 + 8) = param_2;
  piVar6 = (int *)param_2[2];
  *(undefined1 *)(param_2 + 3) = 1;
  iVar4 = *piVar6;
  *(undefined1 *)(piVar6 + 3) = 0;
  iVar2 = *(int *)(iVar4 + 4);
  *piVar6 = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = piVar6;
  }
  piVar3 = (int *)piVar6[2];
  *(int **)(iVar4 + 8) = piVar3;
  piVar1 = (int *)*piVar3;
  if (piVar1 == piVar6) {
    *piVar3 = iVar4;
  }
  if (piVar1 != piVar6) {
    piVar3[1] = iVar4;
  }
  *(int **)(iVar4 + 4) = piVar6;
  piVar6[2] = iVar4;
  uVar5 = *unaff_r10;
  *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
  FUN_0c36d984
            (uVar5,0x1a,
             (uint)(0.0 < *(float *)(unaff_r5 + 0x224)) * (int)*(float *)(unaff_r5 + 0x224));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x274));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x270));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x23c));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x224));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x220));
  FUN_0c130d20(6,0x2cb7c4f8,0x2cb7bbbc);
  return;
}


