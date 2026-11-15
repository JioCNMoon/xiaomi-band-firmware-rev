/* bbh @ 0xc12673a */

int bbh(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint unaff_r4;
  
  iVar1 = param_3 - unaff_r4 * (param_3 / unaff_r4);
  *param_2 = unaff_r4 - iVar1;
  return *param_1 + iVar1;
}

