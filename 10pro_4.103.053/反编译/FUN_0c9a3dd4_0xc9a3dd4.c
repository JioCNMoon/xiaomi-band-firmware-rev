// FUN_0c9a3dd4 @ 0xc9a3dd4  (thumb)

undefined4 FUN_0c9a3dd4(void)

{
  undefined2 *puVar1;
  
  if (cRam2011eb54 == '\0') {
    return 3;
  }
  puVar1 = (undefined2 *)FUN_0c99c990(10);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x50f;
    puVar1[4] = 0xf3;
    FUN_0c9a7ce4();
    return 0;
  }
  return 3;
}


