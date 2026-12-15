// FUN_0c9ab5f8 @ 0xc9ab5f8  (thumb)

undefined4 FUN_0c9ab5f8(undefined2 *param_1,undefined4 param_2)

{
  if (param_1 == (undefined2 *)0x0) {
    return 9;
  }
  if ((ushort)param_1[1] < 0x100) {
    *(undefined4 *)(param_1 + 4) = param_2;
    *param_1 = 0x4000;
    param_1[3] = 2;
    FUN_0c9a9bd4();
    return 0;
  }
  FUN_0c99cc54();
  return 9;
}


