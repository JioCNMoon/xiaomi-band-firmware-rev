// FUN_0c07c4b8 @ 0xc07c4b8  (thumb)

int FUN_0c07c4b8(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  while (iVar3 = iVar1, iVar3 != 0) {
    param_1 = iVar3;
    iVar1 = *(int *)(iVar3 + 4);
  }
  iVar1 = FUN_0c0a9e18(0x2010317c);
  do {
    if (iVar1 == 0) {
      FUN_0c0a9fa0(2,0x2cb34904,0x13a,0x2cce0468,0x2cb34960);
      return 0;
    }
    if (*(int *)(iVar1 + 0x2d0) != 0) {
      iVar3 = 0;
      piVar2 = (int *)(*(int *)(iVar1 + 0x2b4) + -4);
      do {
        piVar2 = piVar2 + 1;
        iVar3 = iVar3 + 1;
        if (*piVar2 == param_1) {
          return iVar1;
        }
      } while (iVar3 != *(int *)(iVar1 + 0x2d0));
    }
    iVar1 = FUN_0c0a9e38(0x2010317c,iVar1);
  } while( true );
}


