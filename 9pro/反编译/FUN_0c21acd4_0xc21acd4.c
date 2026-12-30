// FUN_0c21acd4 @ 0xc21acd4  (thumb)

undefined4 FUN_0c21acd4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = iRam200a35e0 + 4;
  iVar2 = iRam200a35e4;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = FUN_0c06674e(iVar2,param_1,8);
    if (iVar1 == 0) break;
    iVar2 = *(int *)(iVar2 + iVar3);
  }
  return 1;
}


