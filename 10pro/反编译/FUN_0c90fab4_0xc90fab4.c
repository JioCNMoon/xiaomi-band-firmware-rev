// FUN_0c90fab4 @ 0xc90fab4  (thumb)

void FUN_0c90fab4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0ca00a48(param_2,0x2cca769c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x294) = 2;
  }
  else {
    iVar1 = func_0x0ca00a48(param_2,0x2cca76a4);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x294) = 1;
      return;
    }
  }
  return;
}


