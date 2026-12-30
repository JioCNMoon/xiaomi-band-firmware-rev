// FUN_0c66250e @ 0xc66250e  (thumb)

undefined4 FUN_0c66250e(undefined1 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c660614(0x10);
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined1 *)(puVar1 + 6) = param_1;
    *(undefined4 *)(puVar1 + 4) = param_2;
    *puVar1 = 0x117;
    FUN_0c66b65c();
    return 0;
  }
  return 3;
}


