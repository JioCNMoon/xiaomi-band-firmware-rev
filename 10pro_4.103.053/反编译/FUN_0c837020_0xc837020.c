// FUN_0c837020 @ 0xc837020  (thumb)

void FUN_0c837020(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310,0x2cdedbac);
    return;
  }
  iVar1 = FUN_0c914580(0x2ccb33b8,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc),
                       *(undefined4 *)(param_1 + 8));
  if (iVar1 == *(int *)(param_1 + 8)) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc58114,0x2ccbb310,0x2cdedbac);
  return;
}


