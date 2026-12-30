// FUN_0c4f7bd8 @ 0xc4f7bd8  (thumb)

void FUN_0c4f7bd8(undefined4 *param_1,int param_2,undefined4 param_3)

{
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cbbe1ec,0x2cb7aa24,0x2cd2b8bc);
    return;
  }
  if ((param_2 != 0) && (param_2 != 0x32)) {
    if (param_2 == 1) {
      *param_1 = param_3;
    }
    return;
  }
  param_1[1] = param_3;
  return;
}


