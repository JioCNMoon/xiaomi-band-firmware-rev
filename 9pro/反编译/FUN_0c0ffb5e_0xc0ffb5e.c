// FUN_0c0ffb5e @ 0xc0ffb5e  (thumb)

void FUN_0c0ffb5e(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  if (param_4 == -1) {
    param_4 = 0;
  }
  if ((int)param_3 < 0x100) {
    FUN_0c0ff6c0(param_1,0x4e,param_2,param_4,param_3,0);
  }
  else {
    FUN_0c0ff6c0(param_1,0x4e,param_2,param_4,param_3 & 0xff,1);
    FUN_0c0ff660(param_1,((int)param_3 >> 8) << 7 | 0x52);
  }
  *(char *)(param_1 + 0x34) = (char)param_2 + '\x01';
  return;
}


