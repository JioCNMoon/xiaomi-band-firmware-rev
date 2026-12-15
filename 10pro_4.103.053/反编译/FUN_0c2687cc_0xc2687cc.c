// FUN_0c2687cc @ 0xc2687cc  (thumb)

int FUN_0c2687cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) == 0x28) {
    iVar1 = FUN_0c25fc14();
  }
  else {
    iVar1 = FUN_0c25ede8(param_1,0x2cbe32c4,0x28,*(int *)(param_1 + 0x10),param_4);
  }
  if ((iVar1 == 0) && (iVar1 = FUN_0c268408(param_1,1), iVar1 == 0)) {
    if (*(int *)(param_1 + 0x10) == 0x29) {
      iVar1 = FUN_0c25fc14(param_1);
    }
    else {
      iVar1 = FUN_0c25ede8(param_1,0x2cbe32c4,0x29,*(int *)(param_1 + 0x10),param_4);
    }
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return -iVar1;
  }
  return -1;
}


