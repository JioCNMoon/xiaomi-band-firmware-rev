// cp_opus_init @ 0xc44f888  (thumb)

undefined4 cp_opus_init(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r4 + 8) = *(undefined4 *)(unaff_r5 + 0x54);
  *(int *)(unaff_r5 + 0x54) = unaff_r4;
  return *(undefined4 *)(unaff_r7 + 4);
}


