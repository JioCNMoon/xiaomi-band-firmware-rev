//  @ 0xc37c0f8  (thumb)

void FUN_0c37c0f8(int param_1,int *param_2,undefined4 param_3,uint param_4)

{
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    param_4 = (uint)*(byte *)(param_1 + 0x244);
  }
  if ((int)(param_4 << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0x24c);
  }
  else {
    param_1 = param_1 + 0x245;
  }
  *param_2 = param_1;
  return;
}


