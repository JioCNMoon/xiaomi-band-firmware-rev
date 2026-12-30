// FUN_0c8fbacc @ 0xc8fbacc  (thumb)

void FUN_0c8fbacc(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 extraout_r1;
  
  *(undefined1 *)(param_1 + 0x282) = param_3;
  if (*(char *)(param_1 + 0x281) == '\0') {
    FUN_0c8fb8e8(param_1,param_2,0x100000,0);
    return;
  }
  FUN_0c8fb8e8(param_1,param_2,0x10000,0);
  FUN_0c8fb8e8(param_1,extraout_r1,0x100000,0);
  return;
}


