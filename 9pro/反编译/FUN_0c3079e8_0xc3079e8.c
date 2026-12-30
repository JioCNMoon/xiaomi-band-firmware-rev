// FUN_0c3079e8 @ 0xc3079e8  (thumb)

void FUN_0c3079e8(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = puRam200d3084;
  if (puRam200d3084 != (undefined4 *)0x0) {
    for (; puVar1 != (undefined4 *)0x200d3084; puVar1 = (undefined4 *)*puVar1) {
      if ((puVar1 != (undefined4 *)0x0) && (puVar1[-1] == param_1)) {
        FUN_0c3079b0(puVar1 + -0x39);
      }
    }
  }
  return;
}


