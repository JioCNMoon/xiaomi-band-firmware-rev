// FUN_0c433cb8 @ 0xc433cb8  (thumb)

void FUN_0c433cb8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c597140(param_2,0x2cc1cc50);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x12) = 1;
  }
  else {
    iVar1 = func_0x0c597140(param_2,0x2cc1cc5c);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x12) = 3;
      return;
    }
    iVar1 = func_0x0c597140(param_2,0x2cc1cc64);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x12) = 4;
      return;
    }
  }
  return;
}


