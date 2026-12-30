// on_reminder_create @ 0xc1ab758  (thumb)

void on_reminder_create(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  *(int *)(unaff_r4 + 0x10) = unaff_r5 + 1;
  uVar2 = *(int *)(unaff_r11 + 0x2b8) + 1;
  if (uVar2 < 0x7e) {
    *(uint *)(unaff_r11 + 0x2b8) = uVar2;
  }
  else {
    *(undefined4 *)(unaff_r11 + 0x2b8) = 0;
    beat_view_create();
  }
  iVar4 = *(int *)(unaff_r11 + 0x20);
  iVar3 = iRam200be768;
  if (iVar4 != 0) {
    bVar1 = *(char *)(unaff_r11 + 0x2cf) + 1;
    if ((uint)bVar1 % 0x19 == 0) {
      *(undefined1 *)(unaff_r11 + 0x2cf) = 0;
      if ((sRam200a1ab8 == 6) && (*(char *)(unaff_r11 + 0x230) != '\0')) {
        uVar5 = *(undefined4 *)(unaff_r11 + 0x2d4);
      }
      else {
        uVar5 = 0xbf800000;
      }
      *(undefined4 *)(unaff_r11 + 0x2d0) = uVar5;
    }
    else {
      *(byte *)(unaff_r11 + 0x2cf) = bVar1;
    }
    uVar5 = *(undefined4 *)(unaff_r10 + 0xc);
    uVar6 = *(undefined4 *)(unaff_r10 + 0x10);
    uVar7 = *(undefined4 *)(unaff_r11 + 0x2d0);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r10 + 8);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar7;
    uVar8 = func_0x0c18c7c4();
    func_0x0c4009a0(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),
                    *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x28),iVar4,
                    *(undefined4 *)(unaff_r11 + 0x214),(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    iVar3 = iRam200be768 + 1;
    iRam200be768 = iVar3 % 0xfa;
    if (iRam200be768 == 0) {
      uVar8 = func_0x0c486028(*(undefined4 *)(unaff_r10 + 8));
      uVar5 = *(undefined4 *)(unaff_r10 + 0xc);
      *(undefined8 *)(unaff_r7 + 0x20) = uVar8;
      func_0x0c486028(uVar5);
      func_0x0c486028(*(undefined4 *)(unaff_r10 + 0x10));
      uVar8 = func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x2d0));
      *(undefined8 *)(unaff_r7 + 0x28) = uVar8;
      func_0x0c18c7c4();
      func_0x0c06b0e8(3,0x2c679589,0x2c676d30);
      iVar3 = iRam200be768;
    }
  }
  iRam200be768 = iVar3;
  return;
}


