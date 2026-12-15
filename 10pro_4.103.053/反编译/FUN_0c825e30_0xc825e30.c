// FUN_0c825e30 @ 0xc825e30  (thumb)

void FUN_0c825e30(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0) {
    return;
  }
  if (param_2 != 0) {
    if (*(undefined4 **)(param_2 + 0x4c) != (undefined4 *)0x0) {
      (*(code *)0x1c02fdc5)(**(undefined4 **)(param_2 + 0x4c),&UNK_0c8c1d35,param_3);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccc9d34,0x2cc66bd0,0x2cdfe478);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdfffd4);
  return;
}


