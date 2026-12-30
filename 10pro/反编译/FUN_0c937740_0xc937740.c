// FUN_0c937740 @ 0xc937740  (thumb)

void FUN_0c937740(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0ca00a48(param_2,0x2cca78b0);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x278) = 0;
    return;
  }
  iVar1 = func_0x0ca00a48(param_2,0x2cca78a0);
  if (iVar1 != 0) {
    iVar1 = func_0x0ca00a48(param_2,0x2cca78a8);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x278) = 2;
    }
    return;
  }
  *(undefined1 *)(param_1 + 0x278) = 1;
  return;
}


