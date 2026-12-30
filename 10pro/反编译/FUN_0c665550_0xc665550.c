// FUN_0c665550 @ 0xc665550  (thumb)

undefined4 FUN_0c665550(int param_1)

{
  undefined2 *puVar1;
  
  if (param_1 == 0) {
    return 9;
  }
  puVar1 = (undefined2 *)FUN_0c660614(0xc);
  if (puVar1 != (undefined2 *)0x0) {
    *(int *)(puVar1 + 4) = param_1;
    *puVar1 = 0x201;
    FUN_0c66b65c();
    return 0;
  }
  return 3;
}


