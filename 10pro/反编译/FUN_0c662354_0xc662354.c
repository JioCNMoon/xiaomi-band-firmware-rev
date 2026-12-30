// FUN_0c662354 @ 0xc662354  (thumb)

undefined4 FUN_0c662354(undefined1 param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c660614(10);
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined1 *)(puVar1 + 4) = param_1;
    *puVar1 = 0x101;
    FUN_0c66b65c();
    return 0;
  }
  return 3;
}


