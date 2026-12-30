// FUN_0c1a38ec @ 0xc1a38ec  (thumb)

undefined4 FUN_0c1a38ec(void)

{
  int unaff_r4;
  int unaff_r6;
  undefined1 unaff_r8;
  
  if (unaff_r6 == 1) {
    if (*(char *)(unaff_r4 + 0x43) == '\0') {
      FUN_0c19f5e8(*(undefined4 *)(unaff_r4 + 4));
      *(undefined1 *)(unaff_r4 + 0x43) = 1;
    }
  }
  else if ((unaff_r6 == 2) && (*(char *)(unaff_r4 + 0x43) != '\0')) {
    heartrate_health_reminder(*(undefined4 *)(unaff_r4 + 4));
    *(undefined1 *)(unaff_r4 + 0x43) = unaff_r8;
  }
  return 0;
}


