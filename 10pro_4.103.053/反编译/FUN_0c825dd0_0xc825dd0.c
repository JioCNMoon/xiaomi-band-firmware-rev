// FUN_0c825dd0 @ 0xc825dd0  (thumb)

void FUN_0c825dd0(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0) {
    return;
  }
  if (param_2 != 0) {
    if (*(undefined4 **)(param_2 + 0x4c) != (undefined4 *)0x0) {
      (*(code *)0x1c02fdc5)(**(undefined4 **)(param_2 + 0x4c),&UNK_0c8c1d19,param_3);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccc9d34,0x2cc66bd0,0x2cdfe494);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdffbc8);
  return;
}


