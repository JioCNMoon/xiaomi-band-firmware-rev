// FUN_0cb2f2d4 @ 0xcb2f2d4  (thumb)

undefined4 FUN_0cb2f2d4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 == 0) {
    if (param_2 != 0) {
      FUN_0c61c250(param_2);
    }
    uVar1 = 0;
  }
  else if (param_2 == 0) {
    uVar1 = FUN_0c61c1d8(param_4);
  }
  else {
    FUN_0c61c290(0x2cd184ac,param_3,param_4);
    uVar1 = FUN_0cb2f274(param_2,param_3,param_4);
  }
  return uVar1;
}


