// FUN_0c7f71bc @ 0xc7f71bc  (thumb)

void FUN_0c7f71bc(int param_1,int param_2)

{
  param_1 = param_1 + param_2 * 8;
  if (*(uint *)(param_1 + 0x34) == 0 &&
      (uint)(5 < *(uint *)(param_1 + 0x30)) <= *(uint *)(param_1 + 0x34)) {
    return;
  }
  FUN_0c8edbd8();
  *(undefined4 *)(param_1 + 0x30) = 5;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}


