// FUN_0c41f37c @ 0xc41f37c  (thumb)

void FUN_0c41f37c(float param_1)

{
  int unaff_r4;
  char in_ZR;
  undefined4 uVar1;
  float in_s15;
  undefined8 unaff_d9;
  
  if (in_ZR != '\0') {
    in_s15 = *(float *)(unaff_r4 + 0x11c);
  }
  if (in_ZR != '\0') {
    param_1 = *(float *)(unaff_r4 + 0x114) + in_s15;
  }
  if (in_ZR != '\0') {
    param_1 = param_1 + *(float *)(unaff_r4 + 0x104);
  }
  if (in_ZR == '\0') {
    param_1 = (float)((ulonglong)unaff_d9 >> 0x20) - (float)unaff_d9;
  }
  else {
    param_1 = param_1 + *(float *)(unaff_r4 + 0x10c);
  }
  uVar1 = FUN_0c3f028c(param_1);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar1;
  return;
}


