// FUN_0c9a3ce0 @ 0xc9a3ce0  (thumb)

undefined4 FUN_0c9a3ce0(ushort param_1)

{
  undefined2 *puVar1;
  
  if ((((param_1 & 0xff00) == 0x800) && (cRam2011eb54 != '\0')) &&
     (puVar1 = (undefined2 *)FUN_0c99c990(10), puVar1 != (undefined2 *)0x0)) {
    puVar1[4] = param_1;
    *puVar1 = 0x502;
    FUN_0c9a7ce4();
    return 0;
  }
  return 3;
}


