// FUN_0c47f7d4 @ 0xc47f7d4  (thumb)

void FUN_0c47f7d4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c597140(param_2,0x2cc1d3e4);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 200) = 0;
  }
  else {
    iVar1 = func_0x0c597140(param_2,0x2cc1d3f0);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 200) = 1;
      return;
    }
    iVar1 = func_0x0c597140(param_2,0x2cc9c7a0);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 200) = 2;
      return;
    }
  }
  return;
}


