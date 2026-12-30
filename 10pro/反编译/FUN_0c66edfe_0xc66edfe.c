// FUN_0c66edfe @ 0xc66edfe  (thumb)

undefined4 FUN_0c66edfe(undefined2 *param_1,undefined4 param_2)

{
  if ((ushort)param_1[1] < 0x100) {
    *(undefined4 *)(param_1 + 4) = param_2;
    *param_1 = 0x4000;
    param_1[3] = 2;
    FUN_0c66d630();
    return 0;
  }
  FUN_0c6608d8();
  return 9;
}


