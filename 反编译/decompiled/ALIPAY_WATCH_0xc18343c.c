/* ALIPAY_WATCH @ 0xc18343c */

undefined4 ALIPAY_WATCH(int *param_1,int param_2,uint *param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  
  *param_3 = unaff_r4 << 8 | (uint)*(byte *)(param_4 + 1) << 0x10 | (uint)*(byte *)(param_4 + 3);
  iVar1 = *param_1;
  *param_1 = iVar1 + 4;
  if (*param_3 <= (uint)(param_2 - (iVar1 + 4))) {
    return 0;
  }
  return 0xffffffa0;
}

