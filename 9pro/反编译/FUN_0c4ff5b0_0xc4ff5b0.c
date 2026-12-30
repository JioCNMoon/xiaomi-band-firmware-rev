// FUN_0c4ff5b0 @ 0xc4ff5b0  (thumb)

int FUN_0c4ff5b0(uint param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  
  while( true ) {
    if (param_1 != 0) {
      iVar1 = 0;
      for (param_1 = param_1 & -param_1; (param_1 & 0xff000000) == 0; param_1 = param_1 << 8) {
        iVar1 = iVar1 + 8;
      }
      for (; -1 < (int)param_1; param_1 = param_1 << 1) {
        iVar1 = iVar1 + 1;
      }
      return (param_2 * 0x20 - iVar1) + 0x1f;
    }
    param_2 = param_2 + 1;
    if (param_2 == param_4) break;
    param_1 = *(uint *)(param_3 + param_2 * 4) ^ param_5;
  }
  if (param_5 != 0) {
    return param_2 * 0x20;
  }
  return -1;
}


