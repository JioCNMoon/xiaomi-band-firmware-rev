// FUN_0c339a88 @ 0xc339a88  (thumb)

int * FUN_0c339a88(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    *(int *)param_1[1] = iVar1;
    *(int *)(iVar1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
    FUN_0c070790();
    param_1 = (int *)0x1;
  }
  return param_1;
}


