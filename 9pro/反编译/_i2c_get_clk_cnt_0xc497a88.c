// _i2c_get_clk_cnt @ 0xc497a88  (thumb)

void _i2c_get_clk_cnt(ushort *param_1,uint *param_2)

{
  if ((param_1 != (ushort *)0x0) && (param_2 != (uint *)0x0)) {
    param_2[5] = (uint)*param_1;
    param_2[4] = (uint)(byte)param_1[1];
    param_2[3] = (uint)*(byte *)((int)param_1 + 3);
    param_2[2] = (uint)*(byte *)((int)param_1 + 5);
    param_2[1] = (uint)(byte)param_1[3];
    *param_2 = (uint)*(byte *)((int)param_1 + 7);
    param_2[6] = (uint)(byte)param_1[2];
    return;
  }
  FUN_0c06aeb8(4,0x2c7a0e19);
  return;
}


