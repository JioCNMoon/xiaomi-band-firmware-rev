// FUN_0c923136 @ 0xc923136  (thumb)

void FUN_0c923136(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0ca00a48(param_2,0x2cb88b0c);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x260) = 1;
  }
  else {
    iVar1 = func_0x0ca00a48(param_2,0x2cba9bc8);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x260) = 2;
      return;
    }
  }
  return;
}


