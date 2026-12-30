// FUN_0c4e4f0c @ 0xc4e4f0c  (thumb)

undefined4 FUN_0c4e4f0c(void)

{
  undefined4 uVar1;
  uint uStack_10;
  undefined4 *puStack_c;
  
  if (uRam200efb28 == 0) {
    FUN_0c4e4dc0(0x2c7be304,0x2c7be2fc,0x2c7be2ec,0x2c7be3d0,10);
    uVar1 = 99;
  }
  else {
    puStack_c = puRam200efb30;
    for (uStack_10 = 0; uStack_10 < uRam200efb28; uStack_10 = uStack_10 + 1) {
      if (puStack_c == (undefined4 *)0x0) {
        FUN_0c4e4dc0(0x2c7be338,0x2c7be2fc,0x2c7be2ec,0x2c7be3d0,0x10,uStack_10);
        return 99;
      }
      (*(code *)*puStack_c)();
      puStack_c = (undefined4 *)puStack_c[1];
    }
    uVar1 = 0;
  }
  return uVar1;
}


