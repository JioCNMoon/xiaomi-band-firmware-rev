// FUN_0c916b9a @ 0xc916b9a  (thumb)

void FUN_0c916b9a(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0ca00a48(param_2,0x2cc940dc);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x259) = 1;
  }
  else {
    iVar1 = func_0x0ca00a48(param_2,0x2cba21cc);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x259) = 2;
      return;
    }
  }
  return;
}


