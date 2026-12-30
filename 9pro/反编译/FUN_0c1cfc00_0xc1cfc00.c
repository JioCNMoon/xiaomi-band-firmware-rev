// FUN_0c1cfc00 @ 0xc1cfc00  (thumb)

void FUN_0c1cfc00(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  if (*(char *)(param_1 + 0x10) == '\0') {
    func_0x0c4349f0(param_2,*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0xc),param_3,param_2,
                    param_4);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_3;
  }
  else {
    FUN_0c1dbd46();
  }
  return;
}


