// FUN_0c6f1b84 @ 0xc6f1b84  (thumb)

undefined4 FUN_0c6f1b84(void)

{
  undefined4 uVar1;
  uint uStack_10;
  undefined4 *puStack_c;
  
  if (uRam20138494 == 0) {
    FUN_0c6f2da4(0x2cd8b044,0x2cd8b03c,0x2cd8b02c,0x2cd8b110,10);
    uVar1 = 99;
  }
  else {
    puStack_c = puRam2013849c;
    for (uStack_10 = 0; uStack_10 < uRam20138494; uStack_10 = uStack_10 + 1) {
      if (puStack_c == (undefined4 *)0x0) {
        FUN_0c6f2da4(0x2cd8b078,0x2cd8b03c,0x2cd8b02c,0x2cd8b110,0x10,uStack_10);
        return 99;
      }
      (*(code *)*puStack_c)();
      puStack_c = (undefined4 *)puStack_c[1];
    }
    uVar1 = 0;
  }
  return uVar1;
}


