// FUN_0c9a76c4 @ 0xc9a76c4  (thumb)

undefined4 FUN_0c9a76c4(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c99c990(0x20);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x300;
    *(undefined1 *)(puVar1 + 4) = 1;
    FUN_0c9a7ce4();
    return 0;
  }
  return 3;
}


