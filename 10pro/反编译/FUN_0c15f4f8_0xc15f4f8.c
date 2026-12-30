// FUN_0c15f4f8 @ 0xc15f4f8  (thumb)

void FUN_0c15f4f8(ushort *param_1,uint *param_2)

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
  FUN_0c130cf8(4,0x2cccb412);
  return;
}


