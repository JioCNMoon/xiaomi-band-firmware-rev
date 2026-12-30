// DFKaiShu @ 0xc66b070  (thumb)

undefined4 DFKaiShu(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c660614(0x20);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x300;
    *(undefined1 *)(puVar1 + 4) = 1;
    FUN_0c66b65c();
    return 0;
  }
  return 3;
}


