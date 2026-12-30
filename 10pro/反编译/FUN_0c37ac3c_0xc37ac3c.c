// FUN_0c37ac3c @ 0xc37ac3c  (thumb)

void FUN_0c37ac3c(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = unaff_r4 + (param_3 + param_4 * 8) * 4;
  *(uint *)(iVar1 + 0x7f0) = *(uint *)(iVar1 + 0x7f0) | param_1 << (param_2 & 0x1f);
  return;
}


