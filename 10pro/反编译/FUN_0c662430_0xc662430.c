// FUN_0c662430 @ 0xc662430  (thumb)

undefined4 FUN_0c662430(undefined2 param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c660614(10);
  if (puVar1 != (undefined2 *)0x0) {
    puVar1[4] = param_1;
    *puVar1 = 0x106;
    FUN_0c66b65c();
    return 0;
  }
  return 3;
}


