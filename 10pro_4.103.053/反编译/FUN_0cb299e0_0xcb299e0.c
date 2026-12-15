// FUN_0cb299e0 @ 0xcb299e0  (thumb)

undefined4 FUN_0cb299e0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (uRam2014b168 == 0) {
    FUN_0cb2a138(0x2cd16f68,0x2cbbff2c,0x2cd16f58,0x2ce93600,10);
    uVar1 = 99;
  }
  else {
    puVar2 = puRam2014b170;
    for (uVar3 = 0; uVar3 < uRam2014b168; uVar3 = uVar3 + 1) {
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0cb2a138(0x2cd16f9c,0x2cbbff2c,0x2cd16f58,0x2ce93600,0x10,uVar3);
        return 99;
      }
      (*(code *)*puVar2)();
      puVar2 = (undefined4 *)puVar2[1];
    }
    uVar1 = 0;
  }
  return uVar1;
}


