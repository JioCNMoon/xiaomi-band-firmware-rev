// FUN_0c026d84 @ 0xc026d84  (thumb)

void FUN_0c026d84(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  uRam200b08d6 = (undefined2)param_4;
  iVar1 = (int)sRam200b2784;
  FUN_0c023edc(0x3133,&stack0xfffffff6,0x200b2784,param_4,param_1,param_2);
  UnsignedSaturate(iVar1 + param_4,9);
  UnsignedDoesSaturate(iVar1 + param_4,9);
  FUN_0c023f8c(0x3133);
  return;
}


