// FUN_0c48489e @ 0xc48489e  (thumb)

int FUN_0c48489e(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + 4) == iVar2) {
      return 0;
    }
    uVar3 = 0;
    do {
      if ((*(uint *)(*(int *)(param_1 + 8) + iVar2 * 4) >> (uVar3 & 0xff) & 1) != 0) {
        return iVar1 + uVar3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x20);
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + uVar3;
  } while( true );
}


