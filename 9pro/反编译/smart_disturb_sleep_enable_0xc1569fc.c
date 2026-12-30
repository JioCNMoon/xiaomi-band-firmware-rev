// smart_disturb_sleep_enable @ 0xc1569fc  (thumb)

void smart_disturb_sleep_enable(void)

{
  int unaff_r4;
  uint uVar1;
  int unaff_r6;
  int unaff_r8;
  uint unaff_r9;
  char in_NG;
  char in_OV;
  
  do {
    if (in_NG == in_OV) {
      uVar1 = (uint)*(byte *)(unaff_r8 + unaff_r6);
    }
    else {
      uVar1 = (uint)*(ushort *)(unaff_r8 + unaff_r6 * 2);
    }
    if ((unaff_r9 == uVar1) || (uVar1 == 0x5c)) {
      FUN_0c06b876(0x5c);
LAB_0c156a14:
      FUN_0c06b876(uVar1);
    }
    else {
      if (uVar1 - 0x20 < 0x5f) goto LAB_0c156a14;
      if (uVar1 == 10) {
        FUN_0c06b876(0x5c);
        uVar1 = 0x6e;
        goto LAB_0c156a14;
      }
      http_code();
    }
    unaff_r6 = unaff_r6 + 1;
    if ((int)(*(uint *)(unaff_r4 + 4) & 0x7fffffff) <= unaff_r6) {
      FUN_0c06b876();
      return;
    }
    in_NG = *(char *)(unaff_r4 + 7) < '\0';
    in_OV = '\0';
  } while( true );
}


