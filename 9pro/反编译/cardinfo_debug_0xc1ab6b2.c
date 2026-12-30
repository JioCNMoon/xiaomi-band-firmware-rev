// cardinfo_debug @ 0xc1ab6b2  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cardinfo_debug(void)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  uint uVar6;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  char in_ZR;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if ((in_ZR != '\0') && (99 < (uint)(*(int *)(unaff_r4 + 0x10) - *(int *)(unaff_r4 + 0x14)))) {
    if (*(char *)(unaff_r4 + (uint)*(byte *)(unaff_r4 + 4) + 6) == '\x03') {
      FUN_0c4669a0();
    }
    FUN_0c4665ee();
  }
  uVar6 = *(uint *)(unaff_r4 + 0x10);
  if (uVar6 == (uVar6 / 0x19) * 0x19) {
    if (*(int *)(unaff_r4 + 0x8d0) == 0 && *(int *)(unaff_r4 + 0x8d4) == 0) {
      *(undefined4 *)(unaff_r4 + 0x8d0) = *(undefined4 *)(unaff_r4 + 0x8e8);
      *(undefined4 *)(unaff_r4 + 0x8d4) = *(undefined4 *)(unaff_r4 + 0x8ec);
    }
    fVar9 = (float)*(uint *)(unaff_r4 + 0x81c);
    *(float *)(unaff_r4 + 0x8dc) = fVar9;
    if (*(uint *)(unaff_r4 + 0x81c) != 0) {
      uVar10 = FUN_0c486028(fVar9);
      uVar10 = FUN_0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x9bb7810b,0x3f69553b);
      uVar10 = FUN_0c485d6c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x5ef05060,0x3fa7bfff);
      uVar11 = FUN_0c486004(*(undefined1 *)(unaff_r4 + 0x95c));
      FUN_0c4860d8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar11,
                   (int)((ulonglong)uVar11 >> 0x20));
      uVar2 = FUN_0c4866c8();
      *(undefined4 *)(unaff_r4 + 0x8e0) = uVar2;
    }
  }
  *(uint *)(unaff_r4 + 0x10) = uVar6 + 1;
  uVar6 = *(int *)(unaff_r11 + 0x2b8) + 1;
  if (uVar6 < 0x7e) {
    *(uint *)(unaff_r11 + 0x2b8) = uVar6;
  }
  else {
    *(undefined4 *)(unaff_r11 + 0x2b8) = 0;
    beat_view_create();
  }
  iVar1 = _tileview_page_destory;
  iVar5 = *(int *)(unaff_r11 + 0x20);
  iVar4 = iRam200be768;
  if (iVar5 != 0) {
    bVar3 = *(char *)(unaff_r11 + 0x2cf) + 1;
    if ((uint)bVar3 % 0x19 == 0) {
      *(undefined1 *)(unaff_r11 + 0x2cf) = 0;
      if ((*(short *)(iVar1 + 8) == 6) && (*(char *)(unaff_r11 + 0x230) != '\0')) {
        uVar2 = *(undefined4 *)(unaff_r11 + 0x2d4);
      }
      else {
        uVar2 = 0xbf800000;
      }
      *(undefined4 *)(unaff_r11 + 0x2d0) = uVar2;
    }
    else {
      *(byte *)(unaff_r11 + 0x2cf) = bVar3;
    }
    uVar2 = *(undefined4 *)(unaff_r10 + 0xc);
    uVar7 = *(undefined4 *)(unaff_r10 + 0x10);
    uVar8 = *(undefined4 *)(unaff_r11 + 0x2d0);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r10 + 8);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
    uVar10 = city_list_destory();
    FUN_0c4009a0(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),
                 *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x28),iVar5,
                 *(undefined4 *)(unaff_r11 + 0x214),(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    iVar4 = iRam200be768 + 1;
    iRam200be768 = iVar4 % 0xfa;
    if (iRam200be768 == 0) {
      uVar10 = FUN_0c486028(*(undefined4 *)(unaff_r10 + 8));
      uVar2 = *(undefined4 *)(unaff_r10 + 0xc);
      *(undefined8 *)(unaff_r7 + 0x20) = uVar10;
      FUN_0c486028(uVar2);
      FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x10));
      uVar10 = FUN_0c486028(*(undefined4 *)(unaff_r11 + 0x2d0));
      *(undefined8 *)(unaff_r7 + 0x28) = uVar10;
      city_list_destory();
      FUN_0c06b0e8(3,0x2c679589,0x2c676d30);
      iVar4 = iRam200be768;
    }
  }
  iRam200be768 = iVar4;
  return;
}


