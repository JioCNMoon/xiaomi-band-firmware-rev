// FUN_0c971da0 @ 0xc971da0  (FUN_0c3a2658)

void FUN_0c971da0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0ca00a48(param_2,0x2cca6d2c);
  if (iVar1 != 0) {
    iVar1 = func_0x0ca00a48(param_2,0x2cca6d34);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = func_0x0ca00a48(param_2,0x2cb3cf1c);
      if (iVar1 == 0) {
        iVar1 = 2;
      }
      else {
        iVar1 = func_0x0ca00a48(param_2,0x2cc2a1d8);
        if (iVar1 == 0) {
          iVar1 = 3;
        }
        else {
          iVar1 = func_0x0ca00a48(param_2,0x2cca6d20);
          if (iVar1 != 0) {
            return;
          }
          iVar1 = 4;
        }
      }
    }
  }
  *(undefined1 *)(param_1 + 0x259) = *(undefined1 *)(iVar1 * 8 + 0x2cdb7248);
  return;
}


