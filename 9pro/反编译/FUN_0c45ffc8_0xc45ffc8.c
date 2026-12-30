// FUN_0c45ffc8 @ 0xc45ffc8  (thumb)

void FUN_0c45ffc8(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c75627e,0x2c69dc67,0x2c791799);
  }
  else {
    uVar1 = FUN_0c3d2d0c();
    if (uVar1 < 3) {
      FUN_0c068350(param_2,0x100,0x2c6c81b7,*(undefined4 *)(uVar1 * 4 + 0x200ce85c),param_1);
    }
    else {
      FUN_0c06b0e8(3,0x2c6c4c0c,0x2c69dc67,0x2c791799,uVar1);
    }
  }
  return;
}


