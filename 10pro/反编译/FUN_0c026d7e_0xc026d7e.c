// FUN_0c026d7e @ 0xc026d7e  (thumb)

void FUN_0c026d7e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar1 = 0x89;
  }
  else {
    iVar1 = 0x70;
  }
  uRam200b08d6 = (undefined2)iVar1;
  iVar2 = (int)sRam200b2784;
  FUN_0c023edc(0x3133,&stack0xfffffff6,0x200b2784,iVar1,param_1,param_2);
  UnsignedSaturate(iVar2 + iVar1,9);
  UnsignedDoesSaturate(iVar2 + iVar1,9);
  FUN_0c023f8c(0x3133);
  return;
}


