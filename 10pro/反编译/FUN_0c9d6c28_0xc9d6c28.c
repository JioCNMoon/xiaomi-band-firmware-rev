// FUN_0c9d6c28 @ 0xc9d6c28  (thumb)

void FUN_0c9d6c28(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb4588,0x2cb8991c,0x2cdbee80);
  }
  else {
    if (*(int *)(param_1 + 0x48) == 0) {
      FUN_0c130d20(3,0x2ccb4af8,0x2cb8991c,0x2cdbee80);
      return;
    }
    FUN_0c9bd9fc(*(int *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x40),param_2,param_3,param_4);
  }
  return;
}


