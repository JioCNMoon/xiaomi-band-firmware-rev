// FUN_0c2d3980 @ 0xc2d3980  (thumb)

void FUN_0c2d3980(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_3 + 0x18);
  FUN_0c06b0e8(6,0x2c6e0318,0x2c6e4987,0x2c6e15e7,uVar1);
  *(undefined4 *)(param_3 + 0x38) = 5;
  *(undefined4 *)(param_3 + 0x3c) = 0;
  if (param_4 == 0) {
    FUN_0c2d5cd4(param_3);
    FUN_0c2d38f8();
  }
  else {
    FUN_0c06b0e8(6,0x2c6e033e,0x2c6e4987,0x2c6e15e7,uVar1);
  }
  return;
}


