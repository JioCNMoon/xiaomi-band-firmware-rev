// FUN_0c467a24 @ 0xc467a24  (FUN_0c3a2658)

undefined4 FUN_0c467a24(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = **(int **)(param_1 + 0xc);
  iVar1 = FUN_0c402648();
  if (iVar2 == 0x1000003) {
    FUN_0c402654(1);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x20) != 0)) {
      FUN_0c402660();
    }
  }
  else {
    if (iVar2 != 0x2000003) {
      return 0;
    }
    if (iRam20110ef4 != 0) {
      func_0x0c4c9420(iRam20110ef4,0);
      FUN_0c402654(1);
      uRam20110ee0 = 1;
    }
  }
  return 1;
}


