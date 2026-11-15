// FUN_0c17e288 @ 0xc17e288  (FUN_0c3a2658)

void FUN_0c17e288(int param_1,char *param_2,undefined4 param_3)

{
  param_1 = param_1 + 0x30;
  if ((*param_2 == '/') && (param_2[1] == '\0')) {
    vE(param_1,0x400,0x2cb46a64,param_3);
  }
  else {
    vE(param_1,0x400,0x2cb5c644,param_2,param_3);
  }
  func_0x0c12bdc8(param_1,0,1);
  return;
}


