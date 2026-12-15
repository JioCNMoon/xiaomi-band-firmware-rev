// FUN_0c6e17cc @ 0xc6e17cc  (thumb)

undefined4 FUN_0c6e17cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0ca46f2c(0x2cc73454,0x2cd21a40,param_3,param_4,param_4);
  if (iVar1 != 0) {
    FUN_0ca47358(iVar1,0,2);
    iVar2 = FUN_0ca473f0(iVar1);
    FUN_0ca47358(iVar1,0);
    if ((0 < iVar2) && (iVar3 = FUN_0ca57fd4(iVar2 + 1), iVar3 != 0)) {
      iVar2 = FUN_0ca47178(iVar3,1,iVar2,iVar1);
      FUN_0ca47014(iVar1);
      *(undefined1 *)(iVar3 + iVar2) = 0;
      uVar4 = FUN_0c1ff578(iVar3);
      FUN_0ca57f88(iVar3);
      return uVar4;
    }
    FUN_0ca47014(iVar1);
  }
  return 0;
}


