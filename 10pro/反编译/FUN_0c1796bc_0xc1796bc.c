// FUN_0c1796bc @ 0xc1796bc  (thumb)

int FUN_0c1796bc(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    iVar1 = FUN_0c130c48(param_1,*(undefined4 *)(iVar2 * 0x10 + 0x2ccdb2f8),param_3);
    if (iVar1 == 0) {
      *(int *)(param_2 + iVar3 * 4) = iVar2;
      iVar3 = iVar3 + 1;
      if (0x3f < iVar3) {
        return iVar3;
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x4c);
  return iVar3;
}


