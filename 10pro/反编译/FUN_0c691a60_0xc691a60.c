// FUN_0c691a60 @ 0xc691a60  (thumb)

int FUN_0c691a60(short param_1,short param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    param_2 = param_2 + 2;
  }
  if (in_ZR || in_NG != in_OV) {
    iVar1 = (int)(short)(param_1 + 0x4000) << ((int)param_2 & 0xffU);
  }
  else {
    iVar1 = (int)(short)(param_1 + 0x4000) >> (param_4 & 0xff);
  }
  return iVar1;
}


