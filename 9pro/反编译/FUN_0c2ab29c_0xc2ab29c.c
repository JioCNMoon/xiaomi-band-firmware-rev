// FUN_0c2ab29c @ 0xc2ab29c  (thumb)

int FUN_0c2ab29c(int param_1,int param_2)

{
  if ((param_2 != 0) && (param_1 != 0)) {
    if (param_1 == 0x18) {
      param_1 = 0;
    }
    else if (param_1 != 0xc) {
      param_1 = param_1 % 0xc;
    }
  }
  return param_1;
}


