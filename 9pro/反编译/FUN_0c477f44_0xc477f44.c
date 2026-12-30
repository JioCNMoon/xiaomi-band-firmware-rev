// FUN_0c477f44 @ 0xc477f44  (thumb)

void FUN_0c477f44(int *param_1)

{
  int iVar1;
  char acStack_18 [12];
  
  if (*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18) != 0) {
    FUN_0c477f96(acStack_18,param_1);
    if ((acStack_18[0] != '\0') &&
       (iVar1 = (**(code **)(**(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18) + 0x18))(),
       iVar1 == -1)) {
      iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_0c0785a8(iVar1,*(uint *)(iVar1 + 0x10) | 1);
    }
    FUN_0c477ef4(acStack_18);
  }
  return;
}


