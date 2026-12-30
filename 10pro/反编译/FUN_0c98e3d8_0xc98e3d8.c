// FUN_0c98e3d8 @ 0xc98e3d8  (thumb)

void FUN_0c98e3d8(int param_1,int *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  if ((*(byte *)(param_1 + 0xb8) & 7) - 3 < 3) {
    if (param_3 < *(ushort *)(param_1 + 0xb2)) {
      *(undefined4 *)(*param_2 + param_3 * 4) = param_4;
      *(undefined4 *)(param_2[1] + param_3 * 4) = param_5;
    }
    return;
  }
  func_0x0ca00ac0(2,0x2ccaad9c,0x3ce,0x2cdb9e38,0x2ccaae20);
  return;
}


