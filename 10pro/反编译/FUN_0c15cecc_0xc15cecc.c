// FUN_0c15cecc @ 0xc15cecc  (thumb)

void FUN_0c15cecc(byte *param_1,byte param_2)

{
  byte *pbVar1;
  
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    pbVar1 = *(byte **)(param_1 + 8);
    param_1[4] = 1;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
  }
  else {
    pbVar1 = param_1 + 1;
    *param_1 = 2;
  }
  *pbVar1 = param_2;
  pbVar1[1] = 0;
  return;
}


