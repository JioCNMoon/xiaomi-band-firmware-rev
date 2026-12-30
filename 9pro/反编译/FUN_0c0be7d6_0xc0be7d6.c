// FUN_0c0be7d6 @ 0xc0be7d6  (thumb)

int FUN_0c0be7d6(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  while( true ) {
    if (param_2 <= param_4) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + param_4 * 4);
    if (*(int *)(iVar1 + 4) == param_3) break;
    param_4 = param_4 + 1;
  }
  return iVar1;
}


