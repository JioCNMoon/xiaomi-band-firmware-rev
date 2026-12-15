// FUN_0c62f2d4 @ 0xc62f2d4  (thumb)

void FUN_0c62f2d4(void)

{
  undefined2 *puVar1;
  
  if ((puRam201066dc == (undefined2 *)0x0) &&
     (puRam201066dc = (undefined2 *)func_0x0c596910(0x40), puRam201066dc == (undefined2 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8,0x2cdc7bdc);
    return;
  }
  puVar1 = puRam201066dc;
  *(undefined4 *)(puRam201066dc + 4) = 0;
  *(undefined4 *)(puVar1 + 6) = 0xffffffff;
  *(undefined4 *)(puVar1 + 2) = 0;
  *puVar1 = 0xa0a;
  *(undefined1 *)(puVar1 + 1) = 10;
  return;
}


