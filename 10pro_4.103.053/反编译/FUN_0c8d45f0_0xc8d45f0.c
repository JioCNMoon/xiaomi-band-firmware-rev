// FUN_0c8d45f0 @ 0xc8d45f0  (thumb)

void FUN_0c8d45f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdffaa4);
  }
  else {
    if (*(int *)(param_1 + 0x48) == 0) {
      FUN_0ca4ef40(3,0,0x2cccc51c,0x2cc66bd0,0x2cdffaa4);
      return;
    }
    FUN_0c8b49e8(*(int *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x40),param_2,param_3,param_4);
  }
  return;
}


