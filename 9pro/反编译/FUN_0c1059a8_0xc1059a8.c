// FUN_0c1059a8 @ 0xc1059a8  (thumb)

int FUN_0c1059a8(undefined4 *param_1,int param_2)

{
  byte *pbVar1;
  
  if (*(byte *)*param_1 - 0x30 < 10) {
    param_2 = 0;
    do {
      pbVar1 = (byte *)*param_1;
      *param_1 = pbVar1 + 1;
      param_2 = param_2 * 10 + (*pbVar1 - 0x30);
      if (9 < pbVar1[1] - 0x30) {
        return param_2;
      }
    } while (param_2 < 0xccccccc);
  }
  return param_2;
}


