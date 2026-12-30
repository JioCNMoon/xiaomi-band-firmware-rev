// FUN_0c3c7574 @ 0xc3c7574  (thumb)

void FUN_0c3c7574(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  for (; unaff_r6 < (int)(uint)**(ushort **)(unaff_r4 + 0x2c); unaff_r6 = unaff_r6 + 1) {
    (**(code **)(unaff_r8 + 0xc))
              (*(undefined4 *)(*(ushort **)(unaff_r4 + 0x2c) + (unaff_r6 + 2) * 2));
  }
  *(byte *)(unaff_r4 + 0x38) = *(byte *)(unaff_r4 + 0x38) & 0xfe;
  *(short *)(unaff_r5 + 0xc) = (short)unaff_r6 + *(short *)(unaff_r5 + 0xc);
  *(short *)(unaff_r5 + 8) = *(short *)(unaff_r5 + 8) + 1;
  healthSleepQuality(*(undefined4 *)(unaff_r5 + 0x10),*(undefined4 *)(unaff_r4 + 8));
  bg_img_opa(0x1b,*(undefined4 *)(unaff_r4 + 8),0);
  (**(code **)(*(int *)(unaff_r5 + 0x18) + 0x2c))();
  return;
}


