// setpause @ 0xc9c7c94  (thumb)

undefined4 setpause(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    FUN_0c9c8e2c();
    if (*(int *)(param_1 + 0x54) != 0) {
      FUN_0c9c8e2c(*(int *)(param_1 + 0x54),param_3);
    }
    return 0;
  }
  FUN_0c130d20(3,0x2ccb2620,0x2cb8991c,0x2cdbdac0);
  return 0xffffffff;
}


