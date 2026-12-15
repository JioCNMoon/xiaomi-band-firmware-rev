// FUN_0c165564 @ 0xc165564  (thumb)

uint FUN_0c165564(uint param_1,int param_2,int param_3)

{
  short sVar1;
  
  if ((param_3 != 0) && (param_2 != 0xff)) {
    sVar1 = (short)param_2;
    return (uint)((int)(short)(ushort)(byte)(param_1 >> 0x10) * (int)sVar1 * 0x8081) >> 0x17 |
           param_2 << 0x18 |
           ((uint)((int)sVar1 * (int)(short)(param_1 & 0xff) * 0x8081) >> 0x17) << 0x10 |
           ((uint)((int)sVar1 * (int)(short)(ushort)(byte)(param_1 >> 8) * 0x8081) >> 0x17) << 8;
  }
  return (param_1 << 8) >> 0x18 | param_2 << 0x18 | (param_1 & 0xff) << 0x10 |
         ((param_1 << 0x10) >> 0x18) << 8;
}


