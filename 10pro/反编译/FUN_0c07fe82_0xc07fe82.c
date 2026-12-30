// FUN_0c07fe82 @ 0xc07fe82  (thumb)

void FUN_0c07fe82(int param_1,int param_2,int param_3,int param_4)

{
  int *unaff_r4;
  int iVar1;
  int iVar2;
  int *unaff_r7;
  int in_r12;
  int in_lr;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    param_3 = in_lr;
  }
  if (in_r12 <= param_1) {
    param_1 = in_r12;
  }
  if (param_4 < in_r12) {
    param_4 = in_r12;
  }
  iVar2 = *unaff_r7;
  iVar1 = unaff_r7[1];
  if (iVar2 <= param_2) {
    param_2 = iVar2;
  }
  if (param_3 < iVar2) {
    param_3 = iVar2;
  }
  if (iVar1 <= param_1) {
    param_1 = iVar1;
  }
  if (param_4 < iVar1) {
    param_4 = iVar1;
  }
  unaff_r4[1] = param_1;
  *unaff_r4 = param_2;
  unaff_r4[2] = param_3 + -1;
  unaff_r4[3] = param_4 + -1;
  return;
}


