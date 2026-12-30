// FUN_0c91e68e @ 0xc91e68e  (thumb)

void FUN_0c91e68e(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0ca00a48(param_2,0x2cc92044);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x265) = 1;
  }
  else {
    iVar1 = func_0x0ca00a48(param_2,0x2cca77c8);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x265) = 2;
      return;
    }
    iVar1 = func_0x0ca00a48(param_2,0x2cb39914);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x265) = 3;
      return;
    }
  }
  return;
}


