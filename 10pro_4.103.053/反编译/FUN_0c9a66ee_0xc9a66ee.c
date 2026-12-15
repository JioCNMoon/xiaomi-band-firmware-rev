// FUN_0c9a66ee @ 0xc9a66ee  (thumb)

undefined4 FUN_0c9a66ee(undefined1 param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c99c990(0x18);
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined1 *)(puVar1 + 10) = param_1;
    *puVar1 = 0x600;
    *(undefined1 *)(puVar1 + 4) = 0;
    FUN_0c9a7ce4();
    return 0;
  }
  return 3;
}


