// board_hp4570_product_initialize @ 0xc8aa6f8  (thumb)

void board_hp4570_product_initialize(void)

{
  int unaff_r5;
  
  if ((-1 < (int)((uint)*(byte *)(unaff_r5 + 0x95) << 0x1e)) &&
     (*(byte *)(unaff_r5 + 0x95) = *(byte *)(unaff_r5 + 0x95) | 1,
     *(char *)(unaff_r5 + 0x9c) == '\0')) {
    if (*(char *)(unaff_r5 + 0x94) == '\x01') {
      *(undefined1 *)(unaff_r5 + 0x9c) = 8;
    }
    else {
      if (*(char *)(unaff_r5 + 0x94) != '\x02') {
        return;
      }
      *(undefined1 *)(unaff_r5 + 0x9c) = 4;
    }
    (*(code *)0x2c6af1)();
    return;
  }
  return;
}


