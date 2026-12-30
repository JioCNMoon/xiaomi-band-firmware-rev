// FUN_0c1e6e72 @ 0xc1e6e72  (thumb)

undefined4 FUN_0c1e6e72(uint param_1)

{
  undefined4 uVar1;
  
  if (0x67 < param_1) {
    if (0x7b < param_1) {
      uVar1 = 0x2c685043;
      goto LAB_0c1e6e90;
    }
LAB_0c1e6e8a:
    uVar1 = *(undefined4 *)(param_1 * 4 + 0x2c688cf0);
LAB_0c1e6e90:
    FUN_0c1d97ec(2,0x2c685058,0x244,0x2c6893d1,0x2c685081,param_1,uVar1);
    return 0;
  }
  if (param_1 < 100) {
    if (param_1 != 9) {
      if (param_1 == 10) {
        return 0x100;
      }
      goto LAB_0c1e6e8a;
    }
LAB_0c1e6ec6:
    uVar1 = 0x10;
  }
  else {
    switch(param_1) {
    case 0x65:
      uVar1 = 4;
      break;
    case 0x66:
      goto LAB_0c1e6ec6;
    case 0x67:
      return 0x100;
    default:
      uVar1 = 2;
    }
  }
  return uVar1;
}


