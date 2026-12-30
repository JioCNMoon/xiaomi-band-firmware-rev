// FUN_0c306e72 @ 0xc306e72  (thumb)

uint FUN_0c306e72(uint param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  while( true ) {
    param_2 = param_2 + 1;
    if ((*param_2 == 0) || (param_4 == 0x7f)) break;
    param_1 = param_1 + (int)(short)(*param_2 & 0x1f) * (int)(short)param_4 & 0xffff;
    param_4 = param_4 + 1 & 0xffff;
  }
  return param_1;
}


