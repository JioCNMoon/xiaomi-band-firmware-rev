// FUN_0cb610e8 @ 0xcb610e8  (thumb)

undefined4 * FUN_0cb610e8(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = puRam2014f514;
  if (puRam2014f514 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    do {
      if (puVar1[1] == param_1) {
        return (undefined4 *)*puVar1;
      }
      puVar1 = (undefined4 *)puVar1[-2];
    } while (puVar1 != (undefined4 *)0x0);
  }
  return puVar1;
}


