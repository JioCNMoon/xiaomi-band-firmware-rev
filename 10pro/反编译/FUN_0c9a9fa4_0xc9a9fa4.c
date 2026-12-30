// FUN_0c9a9fa4 @ 0xc9a9fa4  (thumb)

uint FUN_0c9a9fa4(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if ((param_1 != 0) && (uVar2 = FUN_0c9a988c(param_3), iVar1 = iRam200eb640, uVar2 != 0)) {
    uVar4 = param_2 / uVar2 & 0xffff;
    iVar5 = *(int *)(iRam200eb640 + 4);
    if ((uVar4 != 0) && (iRam200eb640 != iVar5)) {
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1 & 0xffff;
        FUN_0c9a98e4(iVar5,param_1,param_3);
        iVar5 = *(int *)(iVar5 + 4);
        param_1 = param_1 + uVar2;
        if (uVar4 == uVar3) {
          return uVar3;
        }
      } while (iVar1 != iVar5);
      return uVar3;
    }
  }
  return 0;
}


