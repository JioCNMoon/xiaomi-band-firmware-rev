// FUN_0c1d8e2c @ 0xc1d8e2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1d8e2c(char param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = _FUN_0c1d8f38;
  iVar1 = FUN_0ca46f2c(_FUN_0c1d8f38,0x2cc4f8ec);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,_FUN_0c1d8f58,0x2cbcb188,0x2cd78060,uVar4);
  }
  else {
    FUN_0ca47358(iVar1,0,2);
    iVar2 = FUN_0ca473f0(iVar1);
    FUN_0ca47358(iVar1,0);
    if (iVar2 < 1) {
      FUN_0ca4ef40(3,0,0x2cbcb600,0x2cbcb188,0x2cd78060);
      FUN_0ca47014(iVar1);
    }
    else {
      iVar3 = FUN_0ca57fd4(iVar2 + 1);
      if (iVar3 != 0) {
        iVar2 = FUN_0ca47178(iVar3,1,iVar2,iVar1);
        *(undefined1 *)(iVar3 + iVar2) = 0;
        FUN_0ca47014(iVar1);
        if (param_1 == '\x01') {
          uVar4 = FUN_0c1d8b64(iVar3);
        }
        else {
          uVar4 = FUN_0c1d8750(iVar3);
        }
        FUN_0ca57f88(iVar3);
        FUN_0ca4ef40(6,0,0x2cbcb660,0x2cbcb188,0x2cd78074);
        return uVar4;
      }
      FUN_0ca4ef40(3,0,0x2cbcb630,0x2cbcb188,0x2cd78060);
      FUN_0ca47014(iVar1);
    }
  }
  FUN_0ca4ef40(3,0,0x2cbcb648,0x2cbcb188,0x2cd78074);
  return 0xffffffff;
}


