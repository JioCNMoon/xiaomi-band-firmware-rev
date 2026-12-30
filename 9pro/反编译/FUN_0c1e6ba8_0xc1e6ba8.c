// FUN_0c1e6ba8 @ 0xc1e6ba8  (thumb)

void FUN_0c1e6ba8(undefined1 *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  
  pbVar1 = param_2 + param_3 * 4;
  for (; param_2 != pbVar1; param_2 = param_2 + 4) {
    param_1[2] = (char)((uint)((int)(short)(ushort)param_2[2] * (int)(short)(ushort)param_2[3]) /
                       0xff);
    param_1[1] = (char)((uint)((int)(short)(ushort)param_2[1] * (int)(short)(ushort)param_2[3]) /
                       0xff);
    *param_1 = (char)((uint)((int)(short)(ushort)*param_2 * (int)(short)(ushort)param_2[3]) / 0xff);
    param_1[3] = param_2[3];
    param_1 = param_1 + 4;
  }
  return;
}


