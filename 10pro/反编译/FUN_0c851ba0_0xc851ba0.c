// FUN_0c851ba0 @ 0xc851ba0  (thumb)

undefined4 FUN_0c851ba0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    uVar1 = FUN_0c2215a4(param_1 + 0x28);
    return uVar1;
  }
  uVar2 = 0x2d3;
  FUN_0c85475c(3,0x2cc960e0,0x2cca4dd4,0x2d3,0x2cca4e08,0x2cca4de0,0x2cb343d8,0x2cca41a0);
  FUN_0c124180(0x2cca4208,0x2d3,0);
  uRam0000000c = ~uVar2;
  return *(undefined4 *)(~uVar2 + 0x18);
}


