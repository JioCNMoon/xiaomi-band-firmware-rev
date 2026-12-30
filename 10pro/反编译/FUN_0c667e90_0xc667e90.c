// FUN_0c667e90 @ 0xc667e90  (thumb)

void FUN_0c667e90(void)

{
  char cVar1;
  char *unaff_r4;
  undefined4 *unaff_r5;
  ushort unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  
  timeout_timer_cb();
  if (*(int *)(unaff_r7 + 4) == 0) {
    unaff_r10 = 1;
  }
  else {
    unaff_r4[0x81] = (char)unaff_r10;
    unaff_r11 = *(undefined4 *)(unaff_r4 + 0x1c0);
    unaff_r6 = *(ushort *)(unaff_r4 + 0x90);
    unaff_r4[0x83] = unaff_r4[0x83] & 0xfd;
    unaff_r4[0x84] = unaff_r4[0x84] & 0xfd;
  }
  *(undefined2 *)(unaff_r4 + 0x36a) = *(undefined2 *)(unaff_r4 + 0x2fa);
  if (*unaff_r4 == '\x04') {
    if (unaff_r4[0x81] == '\0') {
      if (unaff_r10 == 1) goto LAB_0c667e70;
    }
    else {
      if (cRam200e0a54 != '\0') {
        cRam200e0a54 = '\0';
        battery_touch_palm(0x20128048);
        FUN_0c66b680(0x20128048,0x514,30000);
      }
      if (unaff_r10 == 1) {
LAB_0c667e70:
        FUN_0c6608d8();
        return;
      }
      if (*unaff_r4 != '\x04') goto LAB_0c667c3e;
    }
    if ((unaff_r4[0x36a] == '\x02') || ((unaff_r4[0x85] != '\0' && (unaff_r4[0x36a] == '\x01')))) {
      battery_touch_palm(0x20128048);
      cRam200e0a54 = '\x01';
      if (unaff_r4[0x36b] == '\x11') {
        if (unaff_r4[0x85] == '\x01') {
          FUN_0c66b680(0x20128048,0x514,3000);
        }
      }
      else {
        uRam20127fe8 = 3;
      }
    }
  }
  else if (unaff_r10 == 1) goto LAB_0c667e70;
LAB_0c667c3e:
  if (unaff_r8 == 1) {
    cVar1 = unaff_r4[0x36a];
    if (cVar1 == '\0') {
      FUN_0c66663c(unaff_r11);
      goto LAB_0c667c4e;
    }
    if (cVar1 == '\x02') {
      FUN_0c666aa8(unaff_r11,unaff_r6 & 0xff);
      goto LAB_0c667c4e;
    }
LAB_0c667c58:
    if (((unaff_r4[0x85] == '\0') || (cVar1 != '\x01')) || (unaff_r4[0x36b] == '\x11'))
    goto LAB_0c667c64;
  }
  else {
    if ((unaff_r9 & 0x7e) != 0) {
      FUN_0c6667b8();
    }
LAB_0c667c4e:
    cVar1 = unaff_r4[0x36a];
    if (cVar1 != '\x02') goto LAB_0c667c58;
  }
  unaff_r4[0x85] = '\0';
LAB_0c667c64:
  *unaff_r5 = 0x515;
  FUN_0c66b65c();
  return;
}


