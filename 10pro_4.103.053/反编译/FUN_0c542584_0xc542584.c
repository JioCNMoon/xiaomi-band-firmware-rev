// FUN_0c542584 @ 0xc542584  (thumb)

undefined4 * FUN_0c542584(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  *param_1 = param_2;
  puVar1 = (undefined4 *)FUN_0c20010c();
  param_1[1] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = param_1;
  }
  return puVar1;
}


