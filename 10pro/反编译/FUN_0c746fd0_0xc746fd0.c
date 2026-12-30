// FUN_0c746fd0 @ 0xc746fd0  (thumb)

undefined4 FUN_0c746fd0(int param_1,byte param_2,uint param_3,uint *param_4)

{
  byte in_r12;
  
  if (param_3 < 0x10000) {
    *(byte *)param_4 = param_2 | 6;
    *(byte *)((int)param_4 + 1) = (byte)(param_3 >> 8);
    *(byte *)((int)param_4 + 2) = in_r12;
    return 3;
  }
  *(byte *)(param_1 + 4) = in_r12;
  *param_4 = param_2 | 7 | (param_3 >> 0x18) << 8 | (param_3 >> 0x10 & 0xff) << 0x10 |
             (param_3 & 0xff00) << 0x10;
  return 5;
}


