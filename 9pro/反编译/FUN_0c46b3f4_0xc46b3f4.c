// FUN_0c46b3f4 @ 0xc46b3f4  (thumb)

void FUN_0c46b3f4(int param_1,uint param_2)

{
  if (param_1 == 0) {
    FUN_0c06860c(0x200be268,0x100,0x2c799443);
    FUN_0c06b0e8(6,0x2c671d0c,0x2c671d05,0x2c75e40b,0x200be268);
    return;
  }
  if (0x1680 < param_2) {
    city_list_create(2,0x2c75e40b,0x2c799471);
  }
  *(short *)(param_1 + 0x98) = (short)param_2;
  return;
}


