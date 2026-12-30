// FUN_0c14ae74 @ 0xc14ae74  (thumb)

int FUN_0c14ae74(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  
  if (param_4 <= param_2) {
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x18) + 0x38) + param_2 * 4);
    *piVar1 = *piVar1 + 1;
  }
  return param_2;
}


