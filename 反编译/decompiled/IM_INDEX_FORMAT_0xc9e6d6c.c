/* IM_INDEX_FORMAT @ 0xc9e6d6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 IM_INDEX_FORMAT(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = _DAT_0c9e6dbc;
  iVar4 = 0;
  do {
    iVar2 = func_0x0ca00a9c(param_1,*(undefined4 *)(iVar1 + iVar4 * 8));
    iVar4 = iVar4 + 1;
    if (iVar2 == 0) {
      func_0x0ca00a6c();
      return 0;
    }
  } while (iVar4 != 0x5e);
  uVar3 = func_0x0c60b8b8();
  return uVar3;
}

