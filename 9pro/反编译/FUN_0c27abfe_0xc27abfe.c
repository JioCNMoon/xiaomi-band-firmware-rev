// FUN_0c27abfe @ 0xc27abfe  (thumb)

int FUN_0c27abfe(int param_1,int *param_2,byte *param_3,int param_4)

{
  while( true ) {
    if (*param_3 == 0) break;
    param_4 = param_4 * 0x21 + (uint)*param_3;
    param_3 = param_3 + 1;
  }
  *param_2 = (int)(param_3 + 1) - param_1;
  return param_4;
}


