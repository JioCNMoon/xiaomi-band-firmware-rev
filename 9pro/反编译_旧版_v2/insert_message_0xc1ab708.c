// insert_message @ 0xc1ab708  (thumb)

void insert_message(undefined4 param_1,undefined4 param_2,float *param_3,uint param_4)

{
  undefined4 uVar1;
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
  undefined8 uVar8;
  undefined8 uVar9;
  
  *param_3 = (float)param_4;
  if (param_4 != 0) {
    uVar8 = func_0x0c486028();
    uVar8 = func_0x0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x9bb7810b,0x3f69553b);
    uVar8 = func_0x0c485d6c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x5ef05060,0x3fa7bfff);
    uVar9 = func_0x0c486004(*(undefined1 *)(unaff_r4 + 0x95c));
    func_0x0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                    (int)((ulonglong)uVar9 >> 0x20));
    uVar1 = func_0x0c4866c8();
    *(undefined4 *)(unaff_r4 + 0x8e0) = uVar1;
  }
  *(int *)(unaff_r4 + 0x10) = unaff_r5 + 1;
  uVar3 = *(int *)(unaff_r11 + 0x2b8) + 1;
  if (uVar3 < 0x7e) {
    *(uint *)(unaff_r11 + 0x2b8) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_r11 + 0x2b8) = 0;
    beat_view_create();
  }
  iVar5 = *(int *)(unaff_r11 + 0x20);
  iVar4 = iRam200be768;
  if (iVar5 != 0) {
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
    uVar8 = func_0x0c18c7c4();
    func_0x0c4009a0(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),
                    *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x28),iVar5,
                    *(undefined4 *)(unaff_r11 + 0x214),(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    iVar4 = iRam200be768 + 1;
    iRam200be768 = iVar4 % 0xfa;
    if (iRam200be768 == 0) {
      uVar8 = func_0x0c486028(*(undefined4 *)(unaff_r10 + 8));
      uVar1 = *(undefined4 *)(unaff_r10 + 0xc);
      *(undefined8 *)(unaff_r7 + 0x20) = uVar8;
      func_0x0c486028(uVar1);
      func_0x0c486028(*(undefined4 *)(unaff_r10 + 0x10));
      uVar8 = func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x2d0));
      *(undefined8 *)(unaff_r7 + 0x28) = uVar8;
      func_0x0c18c7c4();
      func_0x0c06b0e8(3,0x2c679589,0x2c676d30);
      iVar4 = iRam200be768;
    }
  }
  iRam200be768 = iVar4;
  return;
}


