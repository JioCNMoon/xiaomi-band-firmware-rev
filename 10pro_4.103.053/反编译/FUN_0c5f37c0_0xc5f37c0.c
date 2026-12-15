// FUN_0c5f37c0 @ 0xc5f37c0  (thumb)

int FUN_0c5f37c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar3 = 0;
    do {
      iVar2 = func_0x0c597140(param_1,*(undefined4 *)(iVar3 * 8 + 0x2cdc3ccc));
      iVar1 = iVar3 * 8;
      iVar3 = iVar3 + 1;
      if (iVar2 == 0) {
        return *(int *)(iVar1 + 0x2cdc3cd0);
      }
    } while (iVar3 != 6);
  }
  return param_1;
}


