// FUN_0c2e7338 @ 0xc2e7338  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c2e7338(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint unaff_r4;
  
  uVar1 = weatherCurrentChanceOfRain(0x2c6e8de6);
  if ((unaff_r4 < uVar1) || (uVar1 == 0)) {
    FUN_0c06b0e8(3,_FUN_0c2e7360,0x2c6e6c59,0x2c6ec0ed);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


