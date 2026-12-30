// FUN_0c1588b4 @ 0xc1588b4  (thumb)

int FUN_0c1588b4(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  while( true ) {
    if (*(int *)(param_1 + 0xf4) <= param_3) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0xfc) + param_3 * 0x10;
    if (*(int *)(iVar1 + 0xc) == param_2) break;
    param_3 = param_3 + 1;
  }
  return iVar1;
}


