// FUN_0c83a9f8 @ 0xc83a9f8  (thumb)

void FUN_0c83a9f8(int *param_1)

{
  int iVar1;
  int *unaff_r4;
  
  (**(code **)(*param_1 + 0x2c))();
  if ((unaff_r4 != (int *)0x0) && (iVar1 = unaff_r4[1], unaff_r4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*unaff_r4 + 8))();
    FUN_0c15ca60();
    return;
  }
  return;
}


