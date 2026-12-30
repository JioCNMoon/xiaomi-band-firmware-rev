// FUN_0c3daace @ 0xc3daace  (thumb)

void FUN_0c3daace(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    if (param_1[1] != 0) {
      iVar1 = 0;
      while( true ) {
        if (*param_1 <= iVar1) break;
        if (*(int *)(param_1[1] + iVar1 * 8 + 4) != 0) {
          FUN_0c070790();
          *(undefined4 *)(param_1[1] + iVar1 * 8 + 4) = 0;
        }
        iVar1 = iVar1 + 1;
      }
      if (param_1[1] != 0) {
        FUN_0c070790();
        param_1[1] = 0;
      }
    }
    FUN_0c070790(param_1);
  }
  return;
}


