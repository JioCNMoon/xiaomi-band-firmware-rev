// create_watchface_list_json @ 0xc428e48  (thumb)

void create_watchface_list_json(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  byte in_CY;
  
  *(undefined4 *)(unaff_r4 + 0x40) = unaff_r5;
  *(uint *)(unaff_r4 + 0x44) = unaff_r6 + (uint)in_CY;
  *(char *)(unaff_r4 + 0x48) = *(char *)(unaff_r4 + 0x48) + '\x01';
  return;
}


