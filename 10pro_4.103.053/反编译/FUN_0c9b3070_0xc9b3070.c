// FUN_0c9b3070 @ 0xc9b3070  (thumb)

int * FUN_0c9b3070(int *param_1)

{
  int iVar1;
  char acStack_18 [12];
  
  if (*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18) != 0) {
    FUN_0c9b2588(acStack_18,param_1);
    if ((acStack_18[0] != '\0') &&
       (iVar1 = (**(code **)(**(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18) + 0x18))(),
       iVar1 == -1)) {
      iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
      FUN_0c9b213c(iVar1,*(uint *)(iVar1 + 0x10) | 1);
    }
    FUN_0c9b27e8(acStack_18);
  }
  return param_1;
}


