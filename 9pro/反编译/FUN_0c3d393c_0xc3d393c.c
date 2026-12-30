// FUN_0c3d393c @ 0xc3d393c  (thumb)

int FUN_0c3d393c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c6c7e1a,0x2c69dc67,0x2c754199,param_4);
  }
  else {
    iVar3 = iRam200cacd0 + 0x70;
    for (iVar2 = *(int *)(iRam200cacd0 + 0x74); iVar2 != iVar3; iVar2 = *(int *)(iVar2 + 4)) {
      iVar1 = func_0x0c434c78(iVar2 + 8,param_1);
      if (iVar1 == 0) {
        return iVar2;
      }
    }
  }
  return 0;
}


