// FUN_0c0e8f5c @ 0xc0e8f5c  (thumb)

void FUN_0c0e8f5c(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x5c) != 0) {
      iVar1 = 0;
      while( true ) {
        if ((int)(uint)*(byte *)(param_1 + 0x58) <= iVar1) break;
        if (*(int *)(iVar1 * 0x18 + *(int *)(param_1 + 0x5c) + 0x14) != 0) {
          FUN_0c070790();
        }
        iVar1 = iVar1 + 1;
      }
      FUN_0c070790();
    }
    FUN_0c070790(param_1);
  }
  return;
}


