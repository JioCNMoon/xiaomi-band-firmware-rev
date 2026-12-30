// FUN_0c06674e @ 0xc06674e  (thumb)

undefined4 FUN_0c06674e(byte *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = param_1 + param_3;
  pbVar1 = (byte *)(param_2 + -1);
  if (param_1 == pbVar2) {
    return 0;
  }
  while( true ) {
    pbVar1 = pbVar1 + 1;
    if (*param_1 < *pbVar1) {
      return 0xffffffff;
    }
    if (*pbVar1 < *param_1) break;
    param_1 = param_1 + 1;
    if (param_1 == pbVar2) {
      return 0;
    }
  }
  return 1;
}


