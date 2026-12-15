// FUN_0ca3f4c4 @ 0xca3f4c4  (thumb)

undefined4 FUN_0ca3f4c4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)0x2012ff90;
  if (puRam2012ff90 == (undefined4 *)0x0) {
    return 0xfffffffe;
  }
  puVar2 = puRam2012ff90;
  if (puRam2012ff90 != param_1) {
    do {
      puVar1 = puVar2;
      puVar2 = (undefined4 *)*puVar1;
      if (puVar2 == (undefined4 *)0x0) {
        return 0xfffffffe;
      }
    } while (param_1 != puVar2);
  }
  *puVar1 = *param_1;
  *param_1 = 0;
  return 0;
}


