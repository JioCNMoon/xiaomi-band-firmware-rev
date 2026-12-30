// FUN_0c6a0ec8 @ 0xc6a0ec8  (thumb)

void FUN_0c6a0ec8(undefined4 param_1,int param_2,uint param_3)

{
  if (param_2 != 0) {
    FUN_0c67ddfc(param_1);
    FUN_0c36f218(2,0x2ccd0f2d,0x2ccd0f4d,(int)cRam2cd5489a,0x2ccd0f2d);
    *(undefined1 *)(param_2 + 0x2dec) = 0;
    FUN_0c6a1138(param_2);
    if (0x13 < param_3) {
      param_3 = 0x14;
    }
    if (param_3 == 0) {
      param_3 = 1;
    }
    *(undefined4 *)(param_2 + 0x2de4) = 0;
    *(undefined4 *)(param_2 + 0x2de8) = 0;
    *(undefined1 *)(param_2 + 0x2ddc) = 0;
    *(uint *)(param_2 + 0x2dd8) = param_3;
    func_0x0c4c8980(param_2 + 0x2dc4,0);
    *(undefined4 *)(param_2 + 0x2de0) = param_1;
    *(undefined1 *)(param_2 + 0x2ddd) = 0;
    return;
  }
  return;
}


