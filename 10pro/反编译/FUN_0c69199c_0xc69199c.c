// FUN_0c69199c @ 0xc69199c  (thumb)

int FUN_0c69199c(int param_1,int param_2)

{
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    param_1 = param_1 >> 4;
    param_2 = param_2 >> 4;
  }
  return (int)(short)(((((param_2 >> 4) << 0x10) >> 0x11) + (param_1 >> 4) * 0x100) /
                     (int)(short)(param_2 >> 4));
}


