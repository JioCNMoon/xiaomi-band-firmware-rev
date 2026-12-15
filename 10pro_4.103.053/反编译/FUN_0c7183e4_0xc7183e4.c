// FUN_0c7183e4 @ 0xc7183e4  (thumb)

int FUN_0c7183e4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0ca46f2c(param_1,0x2ccd8730);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7d71c,0x2cc452d0,0x2cc7d740);
  }
  else {
    FUN_0ca47358(iVar1,0,2);
    iVar2 = FUN_0ca473f0(iVar1);
    if (-1 < iVar2) {
      FUN_0ca47358(iVar1,0);
      iVar3 = FUN_0ca57fd4(iVar2 + 1);
      if (iVar3 != 0) {
        FUN_0ca47178(iVar3,1,iVar2,iVar1);
        *(undefined1 *)(iVar3 + iVar2) = 0;
        FUN_0ca47014(iVar1);
        return iVar3;
      }
    }
    FUN_0ca4ef40(3,0,0x2cc7d74c,0x2cc452d0,0x2cc7d740);
    FUN_0ca47014(iVar1);
  }
  return 0;
}


