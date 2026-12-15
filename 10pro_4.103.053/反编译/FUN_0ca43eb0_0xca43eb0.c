// FUN_0ca43eb0 @ 0xca43eb0  (thumb)

uint FUN_0ca43eb0(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint auStack_14 [2];
  
  uVar1 = FUN_0ca46c20(param_1,0x2cbe9618,&uStack_20,&uStack_1c,&uStack_18,auStack_14);
  switch(uVar1) {
  case 1:
    return uStack_20 << 0x18 | (uStack_20 >> 8 & 0xff) << 0x10 | (uStack_20 >> 0x10 & 0xff) << 8 |
           uStack_20 >> 0x18;
  case 2:
    if ((uStack_20 < 0x100) && (uStack_1c < 0x1000000)) {
      return uStack_1c << 0x18 | ((uStack_1c & 0xff00) >> 8) << 0x10 |
             ((uStack_1c & 0xff0000) >> 0x10) << 8 | (uStack_1c | uStack_20 << 0x18) >> 0x18;
    }
    break;
  case 3:
    if (((uStack_20 < 0x100) && (uStack_1c < 0x100)) && (uStack_18 < 0x10000)) {
      uVar2 = uStack_1c << 0x10 | uStack_20 << 0x18 | uStack_18;
      return uStack_18 << 0x18 | ((uStack_18 & 0xff00) >> 8) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
             uVar2 >> 0x18;
    }
    break;
  case 4:
    if ((((uStack_20 < 0x100) && (uStack_1c < 0x100)) && (uStack_18 < 0x100)) &&
       (auStack_14[0] < 0x100)) {
      uVar2 = uStack_1c << 0x10 | uStack_20 << 0x18 | auStack_14[0] | uStack_18 << 8;
      return auStack_14[0] << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
             uVar2 >> 0x18;
    }
  }
  return 0xffffffff;
}


