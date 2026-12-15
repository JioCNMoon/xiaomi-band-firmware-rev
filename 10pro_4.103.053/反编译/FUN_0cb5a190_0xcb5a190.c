// FUN_0cb5a190 @ 0xcb5a190  (thumb)

void FUN_0cb5a190(undefined4 *param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x2014c694) = *param_1;
  *(undefined4 *)(param_2 + 0x2014c698) = param_1[1];
  *(undefined4 *)(param_2 + 0x2014c69c) = param_1[2];
  iRam2014c8f8 = iRam2014c8f8 + 1;
  if (0x31 < iRam2014c8f8) {
    iRam2014c8f8 = 0;
  }
  return;
}


