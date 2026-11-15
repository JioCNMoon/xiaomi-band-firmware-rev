// cardinfo_debug @ 0xc1ab6b2  (thumb)

void cardinfo_debug(void)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  uint uVar5;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  char in_ZR;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if ((in_ZR != '\0') && (99 < (uint)(*(int *)(unaff_r4 + 0x10) - *(int *)(unaff_r4 + 0x14)))) {
    if (*(char *)(unaff_r4 + (uint)*(byte *)(unaff_r4 + 4) + 6) == '\x03') {
      func_0x0c4669a0();
    }
    func_0x0c4665ee();
  }
  uVar5 = *(uint *)(unaff_r4 + 0x10);
  if (uVar5 == (uVar5 / 0x19) * 0x19) {
    if (*(int *)(unaff_r4 + 0x8d0) == 0 && *(int *)(unaff_r4 + 0x8d4) == 0) {
      *(undefined4 *)(unaff_r4 + 0x8d0) = *(undefined4 *)(unaff_r4 + 0x8e8);
      *(undefined4 *)(unaff_r4 + 0x8d4) = *(undefined4 *)(unaff_r4 + 0x8ec);
    }
    fVar8 = (float)*(uint *)(unaff_r4 + 0x81c);
    *(float *)(unaff_r4 + 0x8dc) = fVar8;
    if (*(uint *)(unaff_r4 + 0x81c) != 0) {
      uVar9 = func_0x0c486028(fVar8);
      uVar9 = func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x9bb7810b,0x3f69553b);
      uVar9 = func_0x0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x5ef05060,0x3fa7bfff);
      uVar10 = func_0x0c486004(*(undefined1 *)(unaff_r4 + 0x95c));
      func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                      (int)((ulonglong)uVar10 >> 0x20));
      uVar1 = func_0x0c4866c8();
      *(undefined4 *)(unaff_r4 + 0x8e0) = uVar1;
    }
  }
  *(uint *)(unaff_r4 + 0x10) = uVar5 + 1;
  uVar5 = *(int *)(unaff_r11 + 0x2b8) + 1;
  if (uVar5 < 0x7e) {
    *(uint *)(unaff_r11 + 0x2b8) = uVar5;
  }
  else {
    *(undefined4 *)(unaff_r11 + 0x2b8) = 0;
    beat_view_create();
  }
  iVar4 = *(int *)(unaff_r11 + 0x20);
  iVar3 = iRam200be768;
  if (iVar4 != 0) {
    bVar2 = *(char *)(unaff_r11 + 0x2cf) + 1;
    if ((uint)bVar2 % 0x19 == 0) {
      *(undefined1 *)(unaff_r11 + 0x2cf) = 0;
      if ((sRam200a1ab8 == 6) && (*(char *)(unaff_r11 + 0x230) != '\0')) {
        uVar1 = *(undefined4 *)(unaff_r11 + 0x2d4);
      }
      else {
        uVar1 = 0xbf800000;
      }
      *(undefined4 *)(unaff_r11 + 0x2d0) = uVar1;
    }
    else {
      *(byte *)(unaff_r11 + 0x2cf) = bVar2;
    }
    uVar1 = *(undefined4 *)(unaff_r10 + 0xc);
    uVar6 = *(undefined4 *)(unaff_r10 + 0x10);
    uVar7 = *(undefined4 *)(unaff_r11 + 0x2d0);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r10 + 8);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar1;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar7;
    uVar9 = func_0x0c18c7c4();
    func_0x0c4009a0(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),
                    *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x28),iVar4,
                    *(undefined4 *)(unaff_r11 + 0x214),(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    iVar3 = iRam200be768 + 1;
    iRam200be768 = iVar3 % 0xfa;
    if (iRam200be768 == 0) {
      uVar9 = func_0x0c486028(*(undefined4 *)(unaff_r10 + 8));
      uVar1 = *(undefined4 *)(unaff_r10 + 0xc);
      *(undefined8 *)(unaff_r7 + 0x20) = uVar9;
      func_0x0c486028(uVar1);
      func_0x0c486028(*(undefined4 *)(unaff_r10 + 0x10));
      uVar9 = func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x2d0));
      *(undefined8 *)(unaff_r7 + 0x28) = uVar9;
      func_0x0c18c7c4();
      func_0x0c06b0e8(3,0x2c679589,0x2c676d30);
      iVar3 = iRam200be768;
    }
  }
  iRam200be768 = iVar3;
  return;
}


