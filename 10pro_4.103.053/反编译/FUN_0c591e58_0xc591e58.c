// FUN_0c591e58 @ 0xc591e58  (thumb)

undefined4 FUN_0c591e58(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_420 [1028];
  
  iVar1 = FUN_0ca284b8(param_1,0x401);
  if (iVar1 < 0) {
    return 0;
  }
  if (param_2 != 0) {
    do {
      uVar4 = param_2;
      if (0x3ff < param_2) {
        uVar4 = 0x400;
      }
      iVar3 = FUN_0ca28e80(iVar1,auStack_420,uVar4);
      if ((iVar3 < 1) || (iVar2 = FUN_0c556cc4(param_3,auStack_420,iVar3), iVar3 != iVar2)) {
        FUN_0ca2661c(iVar1);
        return 0;
      }
      param_2 = param_2 - iVar3;
    } while (param_2 != 0);
  }
  FUN_0ca2661c(iVar1);
  FUN_0ca2a488(param_1);
  return 1;
}


