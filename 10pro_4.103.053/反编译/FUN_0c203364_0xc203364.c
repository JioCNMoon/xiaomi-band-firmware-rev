// FUN_0c203364 @ 0xc203364  (thumb)

int FUN_0c203364(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    iVar1 = FUN_0ca4eea8(param_1,*(undefined4 *)(iVar2 * 0x10 + 0x2cd80838),param_3);
    if (iVar1 == 0) {
      *(int *)(param_2 + iVar3 * 4) = iVar2;
      iVar3 = iVar3 + 1;
      if (0x3f < iVar3) {
        return iVar3;
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x4e);
  return iVar3;
}


