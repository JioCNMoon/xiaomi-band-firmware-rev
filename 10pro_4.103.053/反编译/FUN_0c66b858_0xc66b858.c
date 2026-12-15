// FUN_0c66b858 @ 0xc66b858  (thumb)

void FUN_0c66b858(void)

{
  undefined4 *puVar1;
  
  FUN_0ca4ef40(6,0,0x2cc5abf4,0x2cc57734,0x2cdcc450);
  if (puRam20107030 != (undefined4 *)0x0) {
    puVar1 = puRam20107030 + 1;
    *puRam20107030 = 0;
    FUN_0c666f00(*puVar1);
    if (puRam20107030 != (undefined4 *)0x0) {
      func_0x0c596b38();
    }
    puRam20107030 = (undefined4 *)0x0;
  }
  return;
}


