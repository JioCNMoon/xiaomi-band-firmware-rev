// FUN_0c83f1b0 @ 0xc83f1b0  (thumb)

undefined4 * FUN_0c83f1b0(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  if (((param_2 != 0) && (-1 < param_3)) && (param_3 < (int)(uint)*(ushort *)(param_2 + 0x180))) {
    FUN_0c83db9c(param_1,param_2 + param_3 * 0x18 + 0x182,param_3 * 3,
                 (uint)*(ushort *)(param_2 + 0x180),param_4);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}


