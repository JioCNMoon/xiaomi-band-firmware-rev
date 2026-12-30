// FUN_0c3ccaf8 @ 0xc3ccaf8  (thumb)

void FUN_0c3ccaf8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *unaff_r4;
  
  FUN_0c06b0e8(param_1,0x2c74fae0,param_3,0x2c750e53);
  if (*(char *)((int)unaff_r4 + 0x1d) != '\0') {
    FUN_0c3cca88();
  }
  iVar1 = *unaff_r4;
  *(int *)unaff_r4[1] = iVar1;
  *(int *)(iVar1 + 4) = unaff_r4[1];
  *unaff_r4 = 0;
  unaff_r4[1] = 0;
  FUN_0c070790();
  return;
}


