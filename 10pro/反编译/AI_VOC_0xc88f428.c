// AI_VOC @ 0xc88f428  (thumb)

void AI_VOC(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    if (param_1[0x3c] != 0) {
      param_1[0x3c] = 0;
      *param_1 = 0;
      param_1[0x1d] = 0;
      FUN_0c21b874();
      FUN_0c21b874(param_1 + 0x1d,0);
      return;
    }
  }
  else if (param_1[0x3c] == 0) {
    param_1[0x3c] = param_2;
    FUN_0c2214e8(param_2,param_1,param_1[0x39],0,param_4);
    FUN_0c2214e8(param_1[0x3c],param_1 + 0x1d,param_1[0x3b]);
    *param_1 = param_3;
    param_1[0x1d] = param_3;
    return;
  }
  return;
}


