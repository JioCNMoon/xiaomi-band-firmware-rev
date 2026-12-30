// FUN_0c8c75f0 @ 0xc8c75f0  (thumb)

void FUN_0c8c75f0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0ca00a48(param_2,0x2cca71dc);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x4c) = 1;
  }
  else {
    iVar1 = func_0x0ca00a48(param_2,0x2cca71e8);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x4c) = 3;
      return;
    }
    iVar1 = func_0x0ca00a48(param_2,0x2cca71f0);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x4c) = 4;
      return;
    }
  }
  return;
}


