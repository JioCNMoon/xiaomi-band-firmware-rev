// indexOf @ 0xc073580  (thumb)

int indexOf(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*param_1 != -1) {
    FUN_0c06b56e(0x20097d30);
    while (*param_1 == 1) {
      func_0x0c03d79c(0x200b794c,0x20097d30,param_3,1,param_4);
    }
    if (*param_1 == 0) {
      *param_1 = 1;
      func_0x0c03cc28(0x20097d30);
      FUN_0c06db48(param_1);
      FUN_0c06b56e(0x20097d30);
      *param_1 = -1;
      func_0x0c03cc28(0x20097d30);
      func_0x0c03cba8(0x200b794c);
    }
    else {
      func_0x0c03cc28(0x20097d30);
    }
  }
  return param_1[1] + -1;
}


