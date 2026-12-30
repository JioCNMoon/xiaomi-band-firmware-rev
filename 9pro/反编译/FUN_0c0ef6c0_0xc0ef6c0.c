// FUN_0c0ef6c0 @ 0xc0ef6c0  (thumb)

void FUN_0c0ef6c0(int *param_1)

{
  int iVar1;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  
  while (param_1 != unaff_r4) {
    iVar1 = *param_1;
    *(int *)param_1[1] = iVar1;
    *(int *)(iVar1 + 4) = param_1[1];
    *param_1 = unaff_r6;
    param_1[1] = unaff_r6;
    FUN_0c070790();
    param_1 = unaff_r5;
    unaff_r5 = (int *)unaff_r5[1];
  }
  return;
}


