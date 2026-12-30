// FUN_0c1ab708 @ 0xc1ab708  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1ab708(undefined4 param_1,undefined4 param_2,float *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  int iVar6;
  int unaff_r5;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  *param_3 = (float)param_4;
  if (param_4 != 0) {
    uVar9 = FUN_0c486028();
    uVar9 = FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x9bb7810b,0x3f69553b);
    uVar9 = FUN_0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x5ef05060,0x3fa7bfff);
    uVar10 = FUN_0c486004(*(undefined1 *)(unaff_r4 + 0x95c));
    FUN_0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                 (int)((ulonglong)uVar10 >> 0x20));
    uVar2 = FUN_0c4866c8();
    *(undefined4 *)(unaff_r4 + 0x8e0) = uVar2;
  }
  *(int *)(unaff_r4 + 0x10) = unaff_r5 + 1;
  uVar4 = *(int *)(unaff_r11 + 0x2b8) + 1;
  if (uVar4 < 0x7e) {
    *(uint *)(unaff_r11 + 0x2b8) = uVar4;
  }
  else {
    *(undefined4 *)(unaff_r11 + 0x2b8) = 0;
    beat_view_create();
  }
  iVar1 = _tileview_page_destory;
  iVar6 = *(int *)(unaff_r11 + 0x20);
  iVar5 = iRam200be768;
  if (iVar6 != 0) {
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
    uVar9 = city_list_destory();
    FUN_0c4009a0(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),
                 *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x28),iVar6,
                 *(undefined4 *)(unaff_r11 + 0x214),(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    iVar5 = iRam200be768 + 1;
    iRam200be768 = iVar5 % 0xfa;
    if (iRam200be768 == 0) {
      uVar9 = FUN_0c486028(*(undefined4 *)(unaff_r10 + 8));
      uVar2 = *(undefined4 *)(unaff_r10 + 0xc);
      *(undefined8 *)(unaff_r7 + 0x20) = uVar9;
      FUN_0c486028(uVar2);
      FUN_0c486028(*(undefined4 *)(unaff_r10 + 0x10));
      uVar9 = FUN_0c486028(*(undefined4 *)(unaff_r11 + 0x2d0));
      *(undefined8 *)(unaff_r7 + 0x28) = uVar9;
      city_list_destory();
      FUN_0c06b0e8(3,0x2c679589,0x2c676d30);
      iVar5 = iRam200be768;
    }
  }
  iRam200be768 = iVar5;
  return;
}


