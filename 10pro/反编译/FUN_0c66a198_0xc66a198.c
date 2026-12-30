// FUN_0c66a198 @ 0xc66a198  (thumb)

undefined4 FUN_0c66a198(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c660614(0x18);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x600;
    *(undefined1 *)(puVar1 + 4) = 6;
    FUN_0c66b65c();
    return 0;
  }
  return 3;
}


