/* kpc @ 0xc10ac3c */

undefined4 kpc(undefined4 param_1,int *param_2,uint *param_3)

{
  *param_3 = *param_2 + 0x20 + (uint)*(byte *)((int)param_2 + 0x12) & 0xfffffff0;
  return 0;
}

