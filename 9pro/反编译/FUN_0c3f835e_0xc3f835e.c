// FUN_0c3f835e @ 0xc3f835e  (thumb)

void FUN_0c3f835e(void)

{
  byte bVar1;
  int unaff_r4;
  int unaff_r5;
  float in_s14;
  int in_s15;
  float fVar2;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  
  fVar2 = ((float)(longlong)in_s15 * 6.25 + in_s14 * 10.0) -
          (float)(longlong)(int)((uint)*(byte *)(unaff_r4 + 7) * 5);
  if (*(char *)(unaff_r4 + 6) == '\x01') {
    fVar2 = fVar2 - 161.0;
  }
  else {
    fVar2 = fVar2 + 5.0;
  }
  *(float *)(unaff_r4 + 0x2940) = fVar2 / 86400.0;
  if (*(short *)(unaff_r4 + 0x12) == 0) {
    *(short *)(unaff_r4 + 0x12) = (short)((int)((float)*(byte *)(unaff_r5 + 1) / 25.0) << 3);
  }
  bVar1 = *(byte *)(unaff_r4 + 5);
  if (bVar1 == 0x19) {
    uStack00000004 = 7;
    uStack00000008 = 0xc;
    uStack0000000c = 5;
    uStack00000010 = 0x1b;
  }
  else if (bVar1 == 0x32) {
    uStack00000004 = 0x16;
    uStack00000008 = 0x1b;
    uStack0000000c = 10;
    uStack00000010 = 0x36;
  }
  else if (bVar1 == 100) {
    uStack00000004 = 0x23;
    uStack00000008 = 0x32;
    uStack0000000c = 0x14;
    uStack00000010 = 100;
  }
  else {
    fVar2 = (float)bVar1;
    uStack00000004 = (int)((fVar2 * 7.7000003) / 25.0) & 0xff;
    uStack00000008 = (int)((fVar2 * 13.200001) / 25.0) & 0xff;
    uStack0000000c = (int)((fVar2 * 4.8) / 25.0) & 0xff;
    uStack00000010 = (int)((fVar2 * 25.65) / 25.0) & 0xff;
  }
  *(char *)(unaff_r4 + 0x18) = (char)uStack00000004;
  *(char *)(unaff_r4 + 0x19) = (char)uStack00000008;
  *(char *)(unaff_r4 + 0x1b) = (char)uStack00000010;
  *(char *)(unaff_r4 + 0x1a) = (char)uStack0000000c;
  city_list_create(2,0x2c75c820,0x2c75c9b8,0x49);
  return;
}


