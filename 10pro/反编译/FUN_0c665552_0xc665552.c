// FUN_0c665552 @ 0xc665552  (thumb)

undefined4 FUN_0c665552(undefined4 param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c660614(0xc);
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined4 *)(puVar1 + 4) = param_1;
    *puVar1 = 0x201;
    FUN_0c66b65c();
    return 0;
  }
  return 3;
}


