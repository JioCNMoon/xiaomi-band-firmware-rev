// FUN_0c1b2a80 @ 0xc1b2a80  (thumb)

int FUN_0c1b2a80(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    return 3;
  }
  if (param_2 == 0) {
    uVar2 = *(uint *)(param_1 + 8);
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x3c))(param_2);
    uVar2 = *(uint *)(param_1 + 8);
    if (uVar2 < uVar1) {
      func_0x0c4c88b8(3,0x2cb391c4,0x1bb,0x2cce56e4,0x2cb378fc,uVar1,uVar2);
      return 1;
    }
  }
  return (uint)(uVar2 < *(int *)(param_1 + 0xc) + param_3 + uVar1) << 1;
}


