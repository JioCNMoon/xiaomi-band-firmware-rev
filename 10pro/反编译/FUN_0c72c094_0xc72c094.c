// FUN_0c72c094 @ 0xc72c094  (thumb)

undefined4 * FUN_0c72c094(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = puRam2013bdac;
  if (puRam2013bdac == (undefined4 *)0x0) {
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


