// FUN_0c2b4a74 @ 0xc2b4a74  (thumb)

void FUN_0c2b4a74(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c06b0e8(6,0x2c6d53b1,0x2c6af358,0x2c6d6f73,param_2);
  uVar1 = uRam200cf758;
  if (param_2 == 0x12) {
    uVar2 = FUN_0c0645e0(0x2c6d34ff);
    FUN_0c1f01be(uVar1,uVar2);
  }
  else if ((param_2 == 0x15) && (cRam200cf2d2 != '\0')) {
    reduce_brightness(&UNK_0c338ce5,0);
  }
  return;
}


