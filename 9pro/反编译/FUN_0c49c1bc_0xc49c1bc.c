// FUN_0c49c1bc @ 0xc49c1bc  (thumb)

undefined4 FUN_0c49c1bc(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x287fe250;
  if (cRam200ae281 == '\x01') {
    puVar1 = (undefined4 *)0x287fe124;
  }
  if ((cRam200e454c != '\0') && (param_1 != (undefined4 *)0x0)) {
    *param_1 = *puVar1;
    return 0;
  }
  return 0xffffffff;
}


