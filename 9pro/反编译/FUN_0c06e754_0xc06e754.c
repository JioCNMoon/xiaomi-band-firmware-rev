// FUN_0c06e754 @ 0xc06e754  (thumb)

int FUN_0c06e754(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar3 = 0;
  do {
    if (param_3 <= iVar4) {
      return iVar3;
    }
    iVar5 = *(int *)(param_2 + 4 + iVar4 * 8);
    if (iVar5 != 0) {
      iVar2 = *(int *)(param_2 + iVar4 * 8);
      do {
        iVar1 = FUN_0c2ff0fc(param_1,iVar2,iVar5);
        if (iVar1 < 0) {
          if (iVar3 != 0) {
            return iVar3;
          }
          return -1;
        }
        iVar5 = iVar5 - iVar1;
        iVar2 = iVar2 + iVar1;
        iVar3 = iVar3 + iVar1;
      } while (iVar5 != 0);
    }
    iVar4 = iVar4 + 1;
  } while( true );
}


