// FUN_0c026d70 @ 0xc026d70  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c026d80) */

void FUN_0c026d70(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  uRam200b08d6 = 0x89;
  iVar1 = (int)sRam200b2784;
  FUN_0c023edc(0x3133,&stack0xfffffff6,0x200b2784,0x89,0xb,param_2);
  UnsignedSaturate(iVar1 + 0x89,9);
  UnsignedDoesSaturate(iVar1 + 0x89,9);
  FUN_0c023f8c(0x3133);
  return;
}


