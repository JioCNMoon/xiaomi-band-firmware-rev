// btdrv_common_init_2 @ 0xcabbfa0  (thumb)

undefined4
btdrv_common_init_2(undefined4 param_1,undefined4 param_2,int param_3,int param_4,ushort *param_5)

{
  *(ushort *)(param_3 + 8) = (ushort)*(byte *)(param_4 + (uint)*param_5);
  *param_5 = *param_5 + 1;
  return 6;
}


