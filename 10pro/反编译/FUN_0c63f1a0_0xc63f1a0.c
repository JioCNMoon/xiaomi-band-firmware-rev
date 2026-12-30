// FUN_0c63f1a0 @ 0xc63f1a0  (thumb)

undefined4 FUN_0c63f1a0(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r11;
  
  if (cRam20125748 != '\0') {
    if (cRam200cc428 == '\x02') {
      uRam20125744 = 0x13;
    }
    else if (cRam200cc428 == '\x01') {
      uRam20125744 = 0x50;
    }
    FUN_0c130d20(6,0x2cc0ef64);
    unaff_r6 = uRam20125744;
  }
  if (*(uint *)(unaff_r5 + 0x10) == unaff_r6) goto LAB_0c63f1d0;
  if ((*(uint *)(unaff_r5 + 0x10) == *(uint *)(*unaff_r11 + 0x24)) &&
     (*(uint *)(*unaff_r11 + 0x1c) == unaff_r6)) {
    if (unaff_r9 < 0x28) {
      if (cRam200cc428 == '\x02') {
        uVar2 = 0x2cc0f81c;
        goto LAB_0c63f750;
      }
      if (cRam200cc428 == '\x01') {
        uVar2 = 0x2cc0f81c;
        uVar1 = 1;
        goto LAB_0c63f4e6;
      }
    }
  }
  else if (cRam200cc428 == '\x02') {
    uVar2 = 0x2cc0f85c;
LAB_0c63f750:
    FUN_0c130d20(1,uVar2);
    ephemeris_expiration(unaff_r6);
    FUN_0c345200((unaff_r6 + 1) * 8 & 0xffff);
    *(uint *)(unaff_r5 + 0x10) = unaff_r6;
  }
  else if (cRam200cc428 == '\x01') {
    uVar1 = 6;
    uVar2 = 0x2cc0f85c;
LAB_0c63f4e6:
    FUN_0c130d20(uVar1,uVar2);
    ephemeris_expiration(unaff_r6);
    FUN_0c345200((unaff_r6 & 0x7fff) << 1);
    *(uint *)(unaff_r5 + 0x10) = unaff_r6;
  }
  *(undefined1 *)(unaff_r5 + 0x1c) = 1;
LAB_0c63f1d0:
  if (*(int *)(unaff_r5 + 0x18) != unaff_r8) {
    FUN_0c130d20(1,0x2cc0f89c);
    sport_sort();
    *(int *)(unaff_r5 + 0x18) = unaff_r8;
  }
  if (cRam20125748 == '\0') {
    FUN_0c63d450(1);
  }
  else {
    FUN_0c130d20(6,0x2cc0f8e0);
  }
  return 1;
}


