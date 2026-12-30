// FUN_0c422f04 @ 0xc422f04  (thumb)

int FUN_0c422f04(uint param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  
  if (param_1 < 3) {
    lVar1 = (longlong)param_4;
    if (param_4 < 0) {
      param_4 = param_4 + 3;
    }
    if (param_3 != (int)(((float)lVar1 * 0.2422 + 5.63) - (float)(longlong)(param_4 >> 2))) {
      param_2 = 0;
    }
    return param_2;
  }
  if (param_3 - 0x14U < 3) {
    lVar1 = (longlong)param_4;
    if (param_4 < 0) {
      param_4 = param_4 + 3;
    }
    return (uint)((int)(((float)lVar1 * 0.2422 + 20.646) - (float)(longlong)(param_4 >> 2)) ==
                 param_3) << 2;
  }
  return 0;
}


