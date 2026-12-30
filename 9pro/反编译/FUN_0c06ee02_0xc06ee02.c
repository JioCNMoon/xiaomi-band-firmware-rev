// FUN_0c06ee02 @ 0xc06ee02  (thumb)

undefined4 FUN_0c06ee02(byte *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  
  if (param_3 != 0) {
    pbVar1 = (byte *)(param_2 + -1);
    pbVar2 = param_1 + param_3;
    do {
      pbVar1 = pbVar1 + 1;
      if (*param_1 < *pbVar1) {
        return 0xffffffff;
      }
      if (*pbVar1 < *param_1) {
        return 1;
      }
      param_1 = param_1 + 1;
    } while (pbVar2 != param_1);
  }
  return 0;
}


