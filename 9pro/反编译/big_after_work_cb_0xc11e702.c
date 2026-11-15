// big_after_work_cb @ 0xc11e702  (thumb)

int big_after_work_cb(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  
  for (; (param_2 != 0 && (param_4 != 4)); param_4 = param_4 + 1) {
    bVar1 = (byte)param_2 & 0x7f;
    if (0x7f < param_2) {
      bVar1 = bVar1 | 0x80;
    }
    *(byte *)(param_1 + param_4) = bVar1;
    param_2 = param_2 >> 7;
  }
  return param_4;
}


