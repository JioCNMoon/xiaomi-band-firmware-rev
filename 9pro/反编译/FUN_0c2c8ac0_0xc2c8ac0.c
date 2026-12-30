// FUN_0c2c8ac0 @ 0xc2c8ac0  (thumb)

undefined4 FUN_0c2c8ac0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcb94,0x2c77c20c);
  }
  else {
    iVar1 = weatherCurrentWindSpeed(0x2c6dadad,param_1,param_2,0x44);
    if (iVar1 == 0x44) {
      return 0;
    }
    FUN_0c06b0e8(3,0x2c6dadcd,0x2c6526b4,0x2c6dcb94);
  }
  return 0xffffffff;
}


