/* Gxf @ 0xc0042bc */

undefined4 Gxf(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 unaff_r5;
  
  VectorTableLookup(unaff_r5,param_4,4);
  iVar1 = *(int *)(param_4 + param_1 * 4);
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffff00f | param_2 << 4;
  return 0;
}

