// FUN_0c3f83d6 @ 0xc3f83d6  (thumb)

void FUN_0c3f83d6(void)

{
  int in_r3;
  int unaff_r4;
  float fVar1;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  
  if (in_r3 == 100) {
    uStack00000004 = 0x23;
    uStack00000008 = 0x32;
    uStack0000000c = 0x14;
    uStack00000010 = 100;
  }
  else {
    fVar1 = (float)(longlong)in_r3;
    uStack00000004 = (int)((fVar1 * 7.7000003) / 25.0) & 0xff;
    uStack00000008 = (int)((fVar1 * 13.200001) / 25.0) & 0xff;
    uStack0000000c = (int)((fVar1 * 4.8) / 25.0) & 0xff;
    uStack00000010 = (int)((fVar1 * 25.65) / 25.0) & 0xff;
  }
  *(char *)(unaff_r4 + 0x18) = (char)uStack00000004;
  *(char *)(unaff_r4 + 0x19) = (char)uStack00000008;
  *(char *)(unaff_r4 + 0x1b) = (char)uStack00000010;
  *(char *)(unaff_r4 + 0x1a) = (char)uStack0000000c;
  city_list_create(2,0x2c75c820,0x2c75c9b8,0x49);
  return;
}


