// FUN_0c676864 @ 0xc676864  (thumb)

void FUN_0c676864(undefined1 param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = func_0x0c4c9518(param_2,0x2cbedbb8,param_3,param_4,param_4);
  if (iVar1 == 0) {
    param_3[1] = param_1;
  }
  else {
    iVar1 = func_0x0c4c9518(param_2,0x2cbedb4c);
    if (iVar1 == 0) {
      *param_3 = param_1;
      return;
    }
    iVar1 = func_0x0c4c9518(param_2,0x2cbedb70);
    if (iVar1 == 0) {
      param_3[2] = param_1;
      return;
    }
    iVar1 = func_0x0c4c9518(param_2,0x2cbedb94);
    if (iVar1 == 0) {
      param_3[3] = param_1;
      return;
    }
  }
  return;
}


