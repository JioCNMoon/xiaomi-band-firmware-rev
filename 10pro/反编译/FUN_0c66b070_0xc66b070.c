// FUN_0c66b070 @ 0xc66b070  (FUN_0c3a2658)

undefined4 FUN_0c66b070(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)func_0x0c660614(0x20);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x300;
    *(undefined1 *)(puVar1 + 4) = 1;
    func_0x0c66b65c();
    return 0;
  }
  return 3;
}


