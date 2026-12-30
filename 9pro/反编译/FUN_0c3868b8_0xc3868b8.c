// FUN_0c3868b8 @ 0xc3868b8  (thumb)

void FUN_0c3868b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  
  *(undefined1 *)(param_1 + 0x266) = 0;
  if (*(char *)(param_1 + 0x265) != '\0') {
    FUN_0c3867e8(param_1,param_2,0x10000,0,param_4);
    param_2 = extraout_r1;
  }
  FUN_0c3867e8(param_1,param_2,0x100000,0,param_4);
  return;
}


