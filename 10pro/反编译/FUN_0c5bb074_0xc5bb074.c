// FUN_0c5bb074 @ 0xc5bb074  (thumb)

void FUN_0c5bb074(void)

{
  int unaff_r4;
  char in_CY;
  
  if (in_CY == '\0') {
    IDLE2ADV();
    return;
  }
  generate_other_slots_config(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 0xc));
  *(undefined4 *)(unaff_r4 + 8) = 5;
  *(undefined4 *)(unaff_r4 + 0xc) = 0;
  IDLE2ADV();
  return;
}


