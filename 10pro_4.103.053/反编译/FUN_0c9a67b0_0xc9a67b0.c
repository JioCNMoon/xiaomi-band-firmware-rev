// FUN_0c9a67b0 @ 0xc9a67b0  (thumb)

undefined4 FUN_0c9a67b0(undefined1 param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c99c990(0x18);
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined1 *)(puVar1 + 6) = param_1;
    *puVar1 = 0x600;
    *(undefined1 *)(puVar1 + 4) = 5;
    FUN_0c9a7ce4();
    return 0;
  }
  return 3;
}


