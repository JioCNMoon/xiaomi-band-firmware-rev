// FUN_0c26baa0 @ 0xc26baa0  (thumb)

int FUN_0c26baa0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) == 0x7b) {
    iVar1 = FUN_0c25fc14();
  }
  else {
    iVar1 = FUN_0c25ede8(param_1,0x2cbe32c4,0x7b,*(int *)(param_1 + 0x10),param_4);
  }
  if (iVar1 != 0) {
    return -1;
  }
  if (*(int *)(param_1 + 0x10) != 0x7d) {
    FUN_0c22e57c(param_1);
    do {
      iVar1 = FUN_0c2625f8(param_1,7);
      if (iVar1 != 0) {
        return -1;
      }
    } while (*(int *)(param_1 + 0x10) != 0x7d);
    FUN_0c212180(param_1);
  }
  iVar1 = FUN_0c25fc14(param_1);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return -iVar1;
}


