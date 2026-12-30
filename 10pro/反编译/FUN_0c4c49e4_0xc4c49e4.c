// FUN_0c4c49e4 @ 0xc4c49e4  (thumb)

void FUN_0c4c49e4(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 auStack_24 [6];
  
  auStack_24[0] = FUN_0c125c38(0x2cbb3910);
  auStack_24[1] = FUN_0c125c38(0x2cbb3920);
  auStack_24[2] = FUN_0c125c38(0x2cbb3934);
  auStack_24[3] = FUN_0c125c38(0x2cbb3944);
  auStack_24[4] = FUN_0c125c38(0x2cbb3958);
  if (3 < param_1) {
    param_1 = 4;
  }
  FUN_0c12a8bc(param_2,0x14,0x2cb417c4,auStack_24[param_1]);
  uVar1 = FUN_0c125c38(0x2cbb3968);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  return;
}


