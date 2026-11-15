/* jQF @ 0xc1b413e */

void jQF(int param_1,int param_2,int param_3,uint param_4)

{
  int *unaff_r4;
  int unaff_r5;
  int iVar1;
  
  *(int **)(unaff_r5 + 4) = unaff_r4;
  *unaff_r4 = unaff_r5;
  *(uint *)(param_2 + 8) = param_4;
  *(uint *)(param_2 + 0xc) = param_4;
  iVar1 = *(int *)(param_3 + 0x50);
  *(int *)(iVar1 + 4) = param_2 + 8;
  *(int *)(param_2 + 8) = iVar1;
  *(int **)(param_2 + 0xc) = (int *)(param_3 + 0x50);
  *(int *)(param_1 + 0x50) = param_2 + 8;
  *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) & 0xf | (byte)((param_4 & 0xf) << 4);
  return;
}

