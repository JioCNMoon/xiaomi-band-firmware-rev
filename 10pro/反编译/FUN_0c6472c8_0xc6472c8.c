// FUN_0c6472c8 @ 0xc6472c8  (thumb)

undefined4 FUN_0c6472c8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  switch(param_2) {
  case 2:
    iVar2 = FUN_0c2ea0f0(0x20126494);
    if (iVar2 == 0) {
      uVar1 = 0x2cb31d9c;
    }
    else {
      uVar1 = FUN_0c2ea110(0x20126494);
    }
    FUN_0c130d20(6,0x2cc12cb8,0x2cb9da58,0x2cd4a158,uVar1,uRam200df30c);
    FUN_0c2ea0d0(0x20126494,0x200df30c);
    FUN_0c646b68(2,0);
    break;
  default:
    return 0;
  case 7:
  case 9:
  case 0x16:
  case 0x2a:
  case 0x2b:
    iVar2 = FUN_0c2ea0f0(0x20126494);
    if (iVar2 == 0) {
      uVar1 = 0x2cb31d9c;
    }
    else {
      uVar1 = FUN_0c2ea110(0x20126494);
    }
    FUN_0c130d20(6,0x2cc12cb8,0x2cb9da58,0x2cd4a158,uVar1,uRam200df30c);
    FUN_0c2ea0d0(0x20126494,0x200df30c);
    break;
  case 0x23:
    iVar2 = FUN_0c2ea0f0(0x20126494);
    if (iVar2 == 0) {
      uVar1 = 0x2cb31d9c;
    }
    else {
      uVar1 = FUN_0c2ea110(0x20126494);
    }
    FUN_0c130d20(6,0x2cc12cb8,0x2cb9da58,0x2cd4a158,uVar1,uRam200df30c);
    FUN_0c2ea0d0(0x20126494,0x200df30c);
    FUN_0c646b68(0x23,0);
    break;
  case 0x29:
    break;
  case 0x2c:
  case 0x2d:
    if ((((cRam201264a4 == '\x01') && (cRam201264a5 == '\x01')) &&
        (iVar2 = FUN_0c2e8f5c(param_3,0x201264ac), iVar2 == 0)) &&
       (iVar2 = FUN_0c64a620(param_3,1), iVar2 != 0)) {
      FUN_0c64ca9c(param_3);
    }
  }
  return 1;
}


