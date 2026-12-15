// FUN_0c2b821c @ 0xc2b821c  (thumb)

undefined4 FUN_0c2b821c(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x480);
  iVar1 = *(int *)(param_1 + 0x484);
  if ((uVar2 != 0 || iVar1 != 0) &&
     ((int)((iVar1 - param_4) - (uint)(uVar2 < param_3)) < 0 !=
      (SBORROW4(iVar1,param_4) != SBORROW4(iVar1 - param_4,(uint)(uVar2 < param_3))))) {
    FUN_0c29cd8c(param_1,0x2cbebbf8,uVar2,iVar1);
    return 0x3f;
  }
  *(uint *)(param_1 + 0x690) = param_3;
  *(int *)(param_1 + 0x694) = param_4;
  return 0;
}


