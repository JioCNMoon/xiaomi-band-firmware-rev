// FUN_0c901640 @ 0xc901640  (thumb)

int FUN_0c901640(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0ca46f2c(param_1,0x2cc4f8ec);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd74b4,0x2cc843f0,0x2ce059bc,param_1);
  }
  else {
    FUN_0ca47358(iVar1,0,2);
    iVar2 = FUN_0ca473f0(iVar1);
    if (-1 < iVar2) {
      FUN_0ca47c30(iVar1);
      iVar3 = FUN_0ca57fd4(iVar2 + 1);
      if (iVar3 != 0) {
        iVar2 = FUN_0ca47178(iVar3,1,iVar2,iVar1);
        if (iVar2 == 0) {
          FUN_0ca57f88(iVar3);
          FUN_0ca47014(iVar1);
          return 0;
        }
        *(undefined1 *)(iVar3 + iVar2) = 0;
        FUN_0ca47014(iVar1);
        iVar1 = FUN_0c1ff578(iVar3);
        FUN_0ca57f88(iVar3);
        if (iVar1 != 0) {
          iVar2 = FUN_0c200214(iVar1);
          if (iVar2 != 0) {
            FUN_0ca4ef40(3,0,0x2ccd74ec,0x2cc843f0,0x2ce059d4,param_1);
            FUN_0c1feff0(iVar1);
            return 0;
          }
          return iVar1;
        }
        FUN_0ca4ef40(3,0,0x2ccd74ec,0x2cc843f0,0x2ce059d4,param_1);
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2ccd74d0,0x2cc843f0,0x2ce059bc);
    }
    FUN_0ca47014(iVar1);
  }
  return 0;
}


