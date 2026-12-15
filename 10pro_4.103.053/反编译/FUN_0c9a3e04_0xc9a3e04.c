// FUN_0c9a3e04 @ 0xc9a3e04  (thumb)

undefined4 FUN_0c9a3e04(void)

{
  undefined2 *puVar1;
  
  if (cRam2011ebd4 == '\x01') {
    return 0;
  }
  if (cRam2011eb54 == '\0') {
    return 3;
  }
  puVar1 = (undefined2 *)FUN_0c99c990(10);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x510;
    FUN_0c9a7ce4();
    return 0;
  }
  return 3;
}


