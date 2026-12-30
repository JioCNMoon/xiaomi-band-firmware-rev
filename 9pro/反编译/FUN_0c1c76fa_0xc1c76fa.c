// FUN_0c1c76fa @ 0xc1c76fa  (thumb)

uint FUN_0c1c76fa(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  if (2 < param_3) {
    uVar1 = (uint)((int)(short)((ushort)param_1 & 0xff) * (int)(short)((ushort)param_2 & 0xff)) >> 8
    ;
    if (param_3 == 0xff) {
      param_2 = param_1 & 0xff000000 | uVar1 |
                (int)(short)(ushort)(byte)(param_1 >> 8) * (int)(short)(ushort)(byte)(param_2 >> 8)
                & 0xffffff00U |
                ((uint)((int)(short)(ushort)(byte)(param_1 >> 0x10) *
                       (int)(short)(ushort)(byte)(param_2 >> 0x10)) >> 8) << 0x10;
    }
    else {
      param_2 = FUN_0c4747bc(uVar1);
    }
  }
  return param_2;
}


