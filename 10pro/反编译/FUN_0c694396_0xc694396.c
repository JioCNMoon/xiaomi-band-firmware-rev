// FUN_0c694396 @ 0xc694396  (thumb)

int FUN_0c694396(int param_1,uint param_2)

{
  if ((int)param_2 < 0) {
    param_1 = param_1 >> (-param_2 & 0xff);
  }
  else {
    param_1 = param_1 << (param_2 & 0xff);
  }
  return param_1;
}


