// FUN_0c474616 @ 0xc474616  (thumb)

uint FUN_0c474616(ushort *param_1,int param_2,int param_3,int param_4,byte param_5)

{
  uint uVar1;
  
  uVar1 = (uint)param_5;
  return (uVar1 * param_2 + (uint)param_1[2] + 0x80) * 0x8081 >> 0x17 & 0xff |
         ((uVar1 * param_3 + (uint)param_1[1] + 0x80) * 0x10102 >> 0x18) << 8 |
         ((param_4 * uVar1 + (uint)*param_1 + 0x80) * 0x10102 >> 0x18) << 0x10 | 0xff000000;
}


