// FUN_0c825d5c @ 0xc825d5c  (thumb)

void FUN_0c825d5c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (param_2 == 0) {
    return;
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdffaa4);
  }
  else {
    if (*(int *)(param_2 + 0x48) == 0) {
      FUN_0ca4ef40(3,0,0x2cccc51c,0x2cc66bd0,0x2cdffaa4);
      return;
    }
    FUN_0c8b49e8(*(int *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x40),param_3,param_4,param_5);
  }
  return;
}


