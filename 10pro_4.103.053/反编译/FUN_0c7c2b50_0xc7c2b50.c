// FUN_0c7c2b50 @ 0xc7c2b50  (thumb)

void FUN_0c7c2b50(void)

{
  undefined4 *puVar1;
  
  if (puRam201120cc == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc92be8,0x2cde5c9c);
  }
  else {
    puVar1 = puRam201120cc;
    if (puRam201120cc[4] != 0) {
      FUN_0ca4ef40(6,0,0x2cc9d6c4,0x2cc92be8,0x2cde5c9c);
      func_0x0c596ec8(puRam201120cc[4]);
      puVar1 = puRam201120cc;
      puRam201120cc[4] = 0;
    }
    if (puVar1[5] != 0) {
      func_0x0c596ec8();
      puVar1 = puRam201120cc;
      puRam201120cc[5] = 0;
    }
    FUN_0c783338(*puVar1);
    if (puRam201120cc != (undefined4 *)0x0) {
      func_0x0c596b38();
    }
    puRam201120cc = (undefined4 *)0x0;
  }
  return;
}


