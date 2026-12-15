// FUN_0c653ab4 @ 0xc653ab4  (thumb)

undefined4 FUN_0c653ab4(void)

{
  undefined4 uVar1;
  
  if (puRam20106c28 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc55ec0,0x2cc55998,0x2cdcad30);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0c8ee718(*puRam20106c28);
    FUN_0ca57f88(puRam20106c28);
    uVar1 = 0;
    puRam20106c28 = (undefined4 *)0x0;
  }
  return uVar1;
}


