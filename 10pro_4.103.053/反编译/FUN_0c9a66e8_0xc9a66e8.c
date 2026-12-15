// FUN_0c9a66e8 @ 0xc9a66e8  (thumb)

undefined4 FUN_0c9a66e8(int param_1)

{
  undefined2 *puVar1;
  
  if (1 < param_1 - 3U) {
    return 9;
  }
  puVar1 = (undefined2 *)FUN_0c99c990(0x18);
  if (puVar1 != (undefined2 *)0x0) {
    *(char *)(puVar1 + 10) = (char)param_1;
    *puVar1 = 0x600;
    *(undefined1 *)(puVar1 + 4) = 0;
    FUN_0c9a7ce4();
    return 0;
  }
  return 3;
}


