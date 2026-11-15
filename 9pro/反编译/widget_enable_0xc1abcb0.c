// widget_enable @ 0xc1abcb0  (thumb)

void widget_enable(void)

{
  undefined1 uVar1;
  short sVar2;
  char cVar3;
  uint in_r3;
  undefined4 uVar4;
  int iVar5;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  int unaff_r9;
  int unaff_r11;
  bool bVar6;
  undefined8 unaff_d9;
  
  if (in_r3 < 0xd2) {
    cVar3 = '\0';
  }
  else if (in_r3 < 0x1ea) {
    cVar3 = '\x01';
  }
  else {
    bVar6 = in_r3 < 0x3d4;
    if (bVar6) {
      in_r3 = 2;
    }
    cVar3 = (char)in_r3;
    if (!bVar6) {
      cVar3 = '\x03';
    }
  }
  *(char *)(unaff_r11 + 0x2fa) = cVar3 + '\x01';
  uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined1 *)(unaff_r11 + 0x304) = unaff_r6;
  *(undefined4 *)(unaff_r11 + 0x300) = uVar4;
  *(undefined1 *)(unaff_r11 + 0x305) = unaff_r8;
  if ((unaff_r9 != 0) && (*(short *)(unaff_r11 + 0x210) == 1)) {
    uVar1 = *(undefined1 *)(unaff_r11 + 0x315);
    *(char *)(unaff_r11 + 0x315) = (char)unaff_r9;
    *(undefined1 *)(unaff_r11 + 0x314) = uVar1;
    *(char *)(unaff_r11 + 0x316) = (char)*(undefined4 *)(unaff_r7 + 0x1c);
  }
  sVar2 = *(short *)(unaff_r7 + 300);
  *(undefined4 *)(unaff_r11 + 0x308) = *(undefined4 *)(unaff_r7 + 0x20);
  iVar5 = 0;
  do {
    if (sVar2 != 0) {
      *(undefined2 *)(unaff_r11 + 0x30c + iVar5 * 2) = *(undefined2 *)(unaff_r7 + iVar5 * 2 + 300);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 4);
  *(int *)(unaff_r11 + 0x318) = (int)((ulonglong)unaff_d9 >> 0x20);
  *(int *)(unaff_r11 + 0x31c) = (int)unaff_d9;
  (**(code **)(*piRam200be704 + 4))();
  draw_point();
  return;
}


