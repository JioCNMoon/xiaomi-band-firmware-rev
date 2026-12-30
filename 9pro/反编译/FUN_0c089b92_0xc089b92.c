// FUN_0c089b92 @ 0xc089b92  (thumb)

int FUN_0c089b92(int param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    param_2 = 0;
  }
  else if (param_1 == 0) {
    if (param_2 != 0) {
      param_2 = 1;
    }
    param_2 = -param_2;
  }
  else if (param_2 == 0) {
    param_2 = 1;
  }
  else {
    param_2 = FUN_0c089b3c();
  }
  return param_2;
}


