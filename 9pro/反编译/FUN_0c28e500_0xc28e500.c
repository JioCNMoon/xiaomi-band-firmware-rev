// FUN_0c28e500 @ 0xc28e500  (thumb)

int FUN_0c28e500(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5f96,0x2c67ddd8);
  }
  else {
    for (iVar1 = 0; *(int *)(param_1 + 0xc) != iVar1; iVar1 = iVar1 + 1) {
      if (*(int *)(*(int *)(param_1 + 0x10) + iVar1 * 4) == param_2) {
        return iVar1;
      }
    }
  }
  return 0;
}


