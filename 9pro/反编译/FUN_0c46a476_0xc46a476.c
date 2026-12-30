// FUN_0c46a476 @ 0xc46a476  (thumb)

uint FUN_0c46a476(int param_1,byte param_2,undefined4 param_3,uint param_4)

{
  byte *pbVar1;
  
  while (param_1 != 0) {
    pbVar1 = (byte *)(param_1 + 8);
    param_1 = *(int *)(param_1 + -8);
    if ((param_2 & *pbVar1) != 0) {
      param_4 = param_4 + 1 & 0xff;
    }
  }
  return param_4;
}


