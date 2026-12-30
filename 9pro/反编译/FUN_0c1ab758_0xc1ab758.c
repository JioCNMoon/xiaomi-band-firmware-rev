// FUN_0c1ab758 @ 0xc1ab758  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1ab758(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r5;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  
  *(int *)(unaff_r4 + 0x10) = unaff_r5 + 1;
  uVar3 = *(int *)(unaff_r11 + 0x2b8) + 1;
  if (uVar3 < 0x7e) {
    *(uint *)(unaff_r11 + 0x2b8) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_r11 + 0x2b8) = 0;
    beat_view_create();
  }
  iVar1 = _tileview_page_destory;
  iVar5 = *(int *)(unaff_r11 + 0x20);
  iVar4 = iRam200be768;
  if (iVar5 != 0) {
    bVar2 = *(char *)(unaff_r11 + 0x2cf) + 1;
    if ((uint)bVar2 % 0x19 == 0) {
      *(undefined1 *)(unaff_r11 + 0x2cf) = 0;
      if ((*(short *)(iVar1 + 8) == 6) && (*(char *)(unaff_r11 + 0x230) != '\0')) {
        uVar6 = *(undefined4 *)(unaff_r11 + 0x2d4);
      }
      else {
        uVar6 = 0xbf800000;
      }
      *(undefined4 *)(unaff_r11 + 0x2d0) = uVar6;
    }
    else {
      *(byte *)(unaff_r11 + 0x2cf) = bVar2;
    }
    uVar6 = *(undefined4 *)(unaff_r10 + 0xc);
    uVar7 = *(undefined4 *)(unaff_r10 + 0x10);
    uVar8 = *(undefined4 *)(unaff_r11 + 0x2d0);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r10 + 8);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
    uVar9 = city_list_destory();
    FUN_0c4009a0(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),
                 *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x28),iVar5,
                 *(undefined4 *)(unaff_r11 + 0x214),(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    iVar4 = iRam200be768 + 1;
    iRam200be768 = iVar4 % 0xfa;
    if (iRam200be768 == 0) {
      uVar9 = FUN_0c486028(*(undefined4 *)(unaff_r10 + 8));
      uVar6 = *(undefined4 *)(unaff_r10 + 0xc);
      *(undefined8 *)(unaff_r7 + 0x20) = uVar9;
      FUN_0c486028(uVar6);
      FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x10));
      uVar9 = FUN_0c486028(*(undefined4 *)(unaff_r11 + 0x2d0));
      *(undefined8 *)(unaff_r7 + 0x28) = uVar9;
      city_list_destory();
      FUN_0c06b0e8(3,0x2c679589,0x2c676d30);
      iVar4 = iRam200be768;
    }
  }
  iRam200be768 = iVar4;
  return;
}


