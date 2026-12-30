// FUN_0c35d17e @ 0xc35d17e  (thumb)

void FUN_0c35d17e(int *param_1)

{
  int iVar1;
  
  while( true ) {
    if (param_1[1] < 1) break;
    iVar1 = param_1[1] + -1;
    param_1[1] = iVar1;
    FUN_0c070790(*(undefined4 *)(*param_1 + iVar1 * 8));
  }
  FUN_0c070790();
  *param_1 = 0;
  param_1[2] = 0;
  return;
}


