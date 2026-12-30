// FUN_0c667994 @ 0xc667994  (thumb)

undefined4 FUN_0c667994(void)

{
  undefined2 *puVar1;
  
  if (cRam20128068 == '\x01') {
    return 0;
  }
  if (cRam20127fe8 == '\0') {
    return 3;
  }
  puVar1 = (undefined2 *)FUN_0c660614(10);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x510;
    FUN_0c66b65c();
    return 0;
  }
  return 3;
}


