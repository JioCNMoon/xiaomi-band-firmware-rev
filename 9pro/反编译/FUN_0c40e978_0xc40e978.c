// FUN_0c40e978 @ 0xc40e978  (thumb)

undefined4 FUN_0c40e978(void)

{
  int unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint unaff_r8;
  uint unaff_r10;
  undefined1 unaff_r11;
  char in_ZR;
  uint in_stack_00000058;
  
  if (in_ZR == '\0') {
    if (unaff_r8 == 0xff) {
LAB_0c40e8aa:
      city_list_create(4,0x2c75e582,0x2c7642e4,0x45);
      goto LAB_0c40e8ae;
    }
  }
  else {
    if (0xfc < (unaff_r8 - 2 & 0xff)) {
      *(undefined4 *)(unaff_r4 + 0xde0) = unaff_r6;
      *(undefined4 *)(unaff_r4 + 0xde4) = unaff_r7;
      city_list_create(4,0x2c75e582,0x2c7642c7,0x45);
      if (unaff_r8 == 0xff) goto LAB_0c40e8aa;
      if (*(char *)(unaff_r4 + 0xda8) != '\x02') goto LAB_0c40e9b4;
    }
    if (((unaff_r8 == 2) && (*(byte *)(unaff_r4 + 0xdaa) != unaff_r10)) &&
       (*(byte *)(unaff_r4 + 0xdaa) != 0)) {
      *(undefined1 *)(unaff_r4 + 0xdcc) = 1;
      city_list_create(4,0x2c75e582,0x2c7642fa,0x45);
    }
  }
LAB_0c40e9b4:
  if ((in_stack_00000058 & 0xff0000ff) == 0x1000002) {
    *(undefined1 *)(unaff_r4 + 0xdcc) = 1;
    city_list_create(4,0x2c75e582,0x2c76430f,0x45);
  }
  *(char *)(unaff_r4 + 0xda8) = (char)unaff_r8;
  *(char *)(unaff_r4 + 0xdaa) = (char)unaff_r10;
  *(undefined1 *)(unaff_r4 + 0xdab) = unaff_r11;
  *(undefined4 *)(unaff_r4 + 0xdb8) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0xdbc) = unaff_r7;
  if (unaff_r8 < 2) {
    *(undefined1 *)(unaff_r4 + 0xdcc) = 0;
    *(undefined2 *)(unaff_r4 + 0xdaa) = 0;
    *(undefined4 *)(unaff_r4 + 0xdac) = 0;
    *(undefined4 *)(unaff_r4 + 0xdb0) = 0;
    *(undefined4 *)(unaff_r4 + 0xdb4) = 0;
    return 3;
  }
LAB_0c40e8ae:
  if ((*(char *)(unaff_r4 + 0xda8) == '\x02') && (0 < *(short *)(unaff_r4 + 0xdb0))) {
    *(undefined1 *)(unaff_r4 + 0xdcc) = 1;
    city_list_create(4,0x2c75e582,0x2c764362,0x45);
  }
  if (*(char *)(unaff_r4 + 0xdcc) != '\0') {
    *(undefined4 *)(unaff_r4 + 0xdf8) = unaff_r6;
    *(undefined4 *)(unaff_r4 + 0xdfc) = unaff_r7;
    FUN_0c486a24();
    city_list_create(4,0x2c75e582,0x2c764376,0x45);
  }
  return 3;
}


