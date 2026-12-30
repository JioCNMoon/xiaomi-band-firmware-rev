// FUN_0c6e88ec @ 0xc6e88ec  (thumb)

void FUN_0c6e88ec(undefined4 *param_1,int param_2)

{
  param_2 = param_2 * 0xc;
  *(undefined4 *)(param_2 + 0x20136ff8) = *param_1;
  *(undefined4 *)(param_2 + 0x20136ffc) = param_1[1];
  *(undefined4 *)(param_2 + 0x20137000) = param_1[2];
  iRam2013725c = iRam2013725c + 1;
  if (0x31 < iRam2013725c) {
    iRam2013725c = 0;
  }
  return;
}


