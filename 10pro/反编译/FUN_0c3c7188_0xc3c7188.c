// FUN_0c3c7188 @ 0xc3c7188  (thumb)

void FUN_0c3c7188(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r5;
  undefined4 uVar3;
  int unaff_r9;
  undefined4 *unaff_r10;
  int in_r12;
  
  *(int *)(in_r12 + 4) = param_3;
  if (param_3 != 0) {
    *(int *)(param_3 + 8) = in_r12;
  }
  piVar2 = *(int **)(in_r12 + 8);
  param_4[2] = (int)piVar2;
  iVar1 = *piVar2;
  if (iVar1 == in_r12) {
    *piVar2 = (int)param_4;
  }
  if (iVar1 != in_r12) {
    piVar2[1] = (int)param_4;
  }
  *param_4 = in_r12;
  *(int **)(in_r12 + 8) = param_4;
  uVar3 = *unaff_r10;
  *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
  FUN_0c36d984
            (uVar3,0x1a,
             (uint)(0.0 < *(float *)(unaff_r5 + 0x224)) * (int)*(float *)(unaff_r5 + 0x224));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x274));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x270));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x23c));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x224));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x220));
  FUN_0c130d20(6,0x2cb7c4f8,0x2cb7bbbc);
  return;
}


