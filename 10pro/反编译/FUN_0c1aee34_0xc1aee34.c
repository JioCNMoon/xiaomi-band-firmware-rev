// FUN_0c1aee34 @ 0xc1aee34  (thumb)

undefined4 FUN_0c1aee34(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (0x27 < param_2 - 1U) goto LAB_0c1aeea4;
  uVar1 = (param_2 + 7U) / 0x11;
  switch(param_1) {
  case 1:
    return *(undefined4 *)(uVar1 * 4 + 0x2cce5500);
  case 2:
    return *(undefined4 *)(uVar1 * 4 + 0x2cce54f4);
  default:
    uVar2 = 0x43d;
    uVar3 = 0x2cb96a90;
    break;
  case 4:
    return *(undefined4 *)(uVar1 * 4 + 0x2cce54e8);
  case 7:
    return 0;
  case 8:
    return *(undefined4 *)(uVar1 * 4 + 0x2cce54dc);
  }
  do {
    func_0x0c4c88b8(3,0x2cb38d10,uVar2,0x2cce550c,0x2cb348d4,uVar3);
    func_0x0c4c8438();
LAB_0c1aeea4:
    uVar2 = 0x427;
    uVar3 = 0x2cb38d4c;
  } while( true );
}


