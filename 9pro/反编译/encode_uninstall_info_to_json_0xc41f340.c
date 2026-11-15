// encode_uninstall_info_to_json @ 0xc41f340  (thumb)

void encode_uninstall_info_to_json(float param_1)

{
  int unaff_r4;
  uint unaff_r9;
  char in_ZR;
  bool bVar1;
  undefined4 uVar2;
  float fVar3;
  float in_s15;
  float extraout_s15;
  float fVar4;
  undefined8 unaff_d9;
  float unaff_s20;
  float unaff_s22;
  
  if (in_ZR != '\0') {
    in_s15 = *(float *)(unaff_r4 + 0x118);
  }
  if (in_ZR != '\0') {
    param_1 = *(float *)(unaff_r4 + 0x110) + in_s15;
  }
  if (in_ZR != '\0') {
    param_1 = param_1 + *(float *)(unaff_r4 + 0x100);
  }
  if (in_ZR == '\0') {
    param_1 = unaff_s22 - unaff_s20;
  }
  else {
    param_1 = param_1 + *(float *)(unaff_r4 + 0x108);
  }
  fVar3 = (float)func_0x0c3f028c(param_1);
  bVar1 = (unaff_r9 & 0xfd) == 0;
  *(float *)(unaff_r4 + 0x1d8) = fVar3;
  fVar4 = extraout_s15;
  if (bVar1) {
    fVar4 = *(float *)(unaff_r4 + 0x11c);
  }
  if (bVar1) {
    fVar3 = *(float *)(unaff_r4 + 0x114) + fVar4;
  }
  if (bVar1) {
    fVar3 = fVar3 + *(float *)(unaff_r4 + 0x104);
  }
  if (bVar1) {
    fVar3 = fVar3 + *(float *)(unaff_r4 + 0x10c);
  }
  else {
    fVar3 = (float)((ulonglong)unaff_d9 >> 0x20) - (float)unaff_d9;
  }
  uVar2 = func_0x0c3f028c(fVar3);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar2;
  return;
}


