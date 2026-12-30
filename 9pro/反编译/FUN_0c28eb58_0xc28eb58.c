// FUN_0c28eb58 @ 0xc28eb58  (thumb)

int FUN_0c28eb58(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c6107,0x2c6ee551);
  }
  else {
    for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
      if (*(int *)(param_2 + iVar1 * 4) == param_1) {
        return iVar1;
      }
    }
  }
  return -1;
}


