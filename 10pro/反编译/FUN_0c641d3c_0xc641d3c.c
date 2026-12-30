// FUN_0c641d3c @ 0xc641d3c  (thumb)

undefined4 FUN_0c641d3c(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  
  if (param_2 == (undefined1 *)0x0) {
    return 0;
  }
  *param_2 = (char)param_1;
  param_2[1] = 0;
  if (param_1 == 0) {
    uVar1 = FUN_0c64f194();
    param_2[1] = uVar1;
  }
  else {
    if (param_1 != 1) {
      return 0;
    }
    uVar1 = FUN_0c64f1a8();
    param_2[1] = uVar1;
  }
  return 1;
}


