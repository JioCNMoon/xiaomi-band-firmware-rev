// FUN_0c667964 @ 0xc667964  (thumb)

undefined4 FUN_0c667964(void)

{
  undefined2 *puVar1;
  
  if (cRam20127fe8 == '\0') {
    return 3;
  }
  puVar1 = (undefined2 *)FUN_0c660614(10);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x50f;
    puVar1[4] = 0xf3;
    FUN_0c66b65c();
    return 0;
  }
  return 3;
}


