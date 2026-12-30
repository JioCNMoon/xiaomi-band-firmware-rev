// FUN_0c570200 @ 0xc570200  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c570200(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  longlong lVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *unaff_r4;
  undefined4 uVar11;
  int unaff_r6;
  undefined4 uVar12;
  int unaff_r7;
  undefined1 uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined1 uVar16;
  bool bVar17;
  
  *(undefined4 *)(unaff_r6 + 4) = param_1;
  func_0x0c4c8628(*(undefined4 *)(param_4 + 4),0x150,0x1a8);
  func_0x0c4c8770(*(undefined4 *)(*unaff_r4 + 4),0);
  uVar12 = *(undefined4 *)(*unaff_r4 + 4);
  func_0x0c4c89c0(uVar12,0);
  func_0x0c4c7c60(uVar12,0);
  func_0x0c4c80a0(uVar12,0);
  func_0x0c4c93c0(uVar12,0);
  iVar7 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x10) = 0;
  *(undefined1 *)(unaff_r7 + 0x12) = 0;
  func_0x0c4c8cb8(*(undefined4 *)(iVar7 + 4),*(undefined4 *)(unaff_r7 + 0x10),0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 4),2,0,0);
  uVar14 = *(undefined4 *)(*unaff_r4 + 4);
  uVar12 = FUN_0c125c38(0x2cbdb774);
  iVar15 = *unaff_r4;
  uVar12 = FUN_0c5669ac(uVar14,uVar12,&UNK_0c62fe19);
  iVar7 = *unaff_r4;
  *(undefined4 *)(iVar15 + 0x20) = uVar12;
  func_0x0c4c8628(*(undefined4 *)(iVar7 + 0x20),0x144,0x50);
  uVar12 = FUN_0c988490(*(undefined4 *)(*unaff_r4 + 0x20));
  *(undefined1 *)(unaff_r7 + 0x16) = 0;
  *(undefined2 *)(unaff_r7 + 0x14) = 0xdcc7;
  func_0x0c4c8a70(uVar12,*(undefined4 *)(unaff_r7 + 0x14),0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x20),5,0,0xfffffffc);
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  iVar7 = FUN_0c3ff4a4();
  if (iVar7 == 0) {
    iVar7 = FUN_0c5fbcf8(unaff_r7 + 0x2c);
    if (cRam2011d1a8 != '\0') goto joined_r0x0c57040a;
LAB_0c570330:
    if (0 < iVar7) {
      iVar7 = *(int *)(unaff_r7 + 0x2c);
      goto LAB_0c570336;
    }
  }
  else {
    iVar7 = async_complete_screen_state_change(0x32c,1);
    *(int *)(unaff_r7 + 0x2c) = iVar7;
    if (iVar7 == 0) {
      FUN_0c130d20(3,0x2cbdb004,0x2cbdac74,0x2cd37e34);
      return;
    }
    *(undefined4 *)(iVar7 + 0x14) = 300;
    *(undefined1 *)(iVar7 + 0x10) = 0x19;
    uVar12 = FUN_0c131664(0);
    cVar3 = cRam2011d1a8;
    iVar7 = *(int *)(unaff_r7 + 0x2c);
    *(undefined4 *)(iVar7 + 0xc) = uVar12;
    if (cVar3 != '\0') {
      iVar7 = 1;
joined_r0x0c57040a:
      if (iRam2011d1a4 != 0) {
        func_0x0c4c7aa8();
        iRam2011d1a4 = 0;
      }
      iRam2011d1a0 = iVar7;
      iRam2011d1a4 = func_0x0c4c7a40(0x32c);
      if (iRam2011d1a4 == 0) {
        FUN_0c130d20(3,0x2cbdb784,0x2cbdac74,0x2cd37e34);
      }
      else if (*(int *)(unaff_r7 + 0x2c) != 0) {
        func_0x0c4c89d0(iRam2011d1a4,*(int *)(unaff_r7 + 0x2c),0x32c);
      }
      goto LAB_0c570330;
    }
LAB_0c570336:
    if (*(int *)(iVar7 + 0x14) != 0) {
      FUN_0c130d20(6,0x2cbdb814,0x2cbdac74,0x2cd37e34);
      iVar15 = *unaff_r4;
      uVar12 = FUN_0c989010(*(undefined4 *)(iVar15 + 4));
      iVar7 = *unaff_r4;
      *(undefined4 *)(iVar15 + 0xc) = uVar12;
      iVar7 = FUN_0c9890f8(*(undefined4 *)(iVar7 + 0xc),0x150,0xd0);
      if (iVar7 == 0) {
        FUN_0c130d20(6,0x2cbdb838,0x2cbdb828,0x2cd37e34);
        iVar15 = *unaff_r4;
        if (*(int *)(iVar15 + 0xc) != 0) {
          func_0x0c4c8de8();
          iVar15 = *unaff_r4;
        }
        uVar12 = FUN_0c566a44(*(undefined4 *)(iVar15 + 4));
        *(undefined4 *)(iVar15 + 0xc) = uVar12;
        iVar15 = *unaff_r4;
        uVar12 = *(undefined4 *)(iVar15 + 0xc);
      }
      else {
        FUN_0c130d20(6,0x2cbdb854,0x2cbdb828,0x2cd37e34);
        func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0xc),*(undefined4 *)(*unaff_r4 + 4),2,0);
        func_0x0c4c8500(*(undefined4 *)(*unaff_r4 + 0xc),0x18,0);
        uVar12 = FUN_0c989230(*(undefined4 *)(*unaff_r4 + 0xc));
        chartDataSetsParse();
        uVar12 = func_0x0c4c81e0(uVar12,0);
        func_0x0c4c8628(uVar12,0x148,0xd0);
        chartDataSetsParse(uVar12);
        func_0x0c4c8500(uVar12,0x18,0);
        *(undefined2 *)(unaff_r7 + 0x18) = 0x1a1a;
        *(undefined1 *)(unaff_r7 + 0x1a) = 0x1a;
        func_0x0c4c8cb8(uVar12,*(undefined4 *)(unaff_r7 + 0x18),0);
        func_0x0c4c9188(uVar12,2,0,0);
        uVar14 = FUN_0c9891bc(*(undefined4 *)(*unaff_r4 + 0xc));
        iVar15 = func_0x0c4c86c0(uVar12);
        if (iVar15 != 0) {
          uVar11 = FUN_0c3fa714(uVar14);
          func_0x0c4c8b70(uVar11,iVar15);
          func_0x0c4c9248(uVar14,uVar11);
        }
        iVar15 = *unaff_r4;
      }
      uVar14 = FUN_0c98a9e0(uVar12);
      iVar8 = *unaff_r4;
      *(undefined4 *)(iVar15 + 0x10) = uVar14;
      cli_parse_options(uVar12,*(undefined4 *)(iVar8 + 0x10));
      uVar12 = *(undefined4 *)(*unaff_r4 + 0x10);
      func_0x0c4c80a0(uVar12,8,0);
      func_0x0c4c93c0(uVar12,8,0);
      func_0x0c4c89c0(*(undefined4 *)(*unaff_r4 + 0x10),4,0x50000);
      func_0x0c4c7c60(*(undefined4 *)(*unaff_r4 + 0x10),4,0x50000);
      func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 0x10),0x80000);
      func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0x10),&UNK_0c62fb95,0x1d,0);
      iVar15 = *unaff_r4;
      *(undefined2 *)(unaff_r7 + 0x1c) = 0xdcc7;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0;
      uVar12 = FUN_0c98e00c(*(undefined4 *)(iVar15 + 0x10),*(undefined4 *)(unaff_r7 + 0x1c),1);
      iVar15 = *unaff_r4;
      *(undefined4 *)(*(int *)(iVar15 + 0x10) + 0x18) = uVar12;
      FUN_0c98aad8(*(undefined4 *)(iVar15 + 0x10),0x960);
      FUN_0c98e144(*(undefined4 *)(*unaff_r4 + 0x10),uVar12,5);
      iVar8 = *unaff_r4;
      uVar12 = func_0x0c4c8f30(*(undefined4 *)(iVar8 + 4));
      iVar15 = *unaff_r4;
      *(undefined4 *)(iVar8 + 0x14) = uVar12;
      uVar12 = *(undefined4 *)(iVar15 + 0x14);
      *(undefined2 *)(unaff_r7 + 0x20) = 0x9999;
      *(undefined1 *)(unaff_r7 + 0x22) = 0x99;
      func_0x0c4c8a70(uVar12,*(undefined4 *)(unaff_r7 + 0x20),0);
      FUN_0c3ff898(*(undefined4 *)(*unaff_r4 + 0x14),0x2010ce5c,0xff,0);
      func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x14),2,0);
      func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x14),1,10,0x123);
      FUN_0c56ffc4(*(undefined4 *)(*unaff_r4 + 0x10),*(undefined4 *)(unaff_r7 + 0x2c));
      if (iVar7 != 0) {
        FUN_0c130d20(6,0x2cbdb87c,0x2cbdb86c,0x2cd37e34);
        FUN_0c9891f0(*(undefined4 *)(*unaff_r4 + 0xc));
      }
      bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x2c) + 0x10);
      if (bVar1 < 0x1a) {
        uVar12 = FUN_0c125c38(0x2cbdc614);
        uVar16 = 199;
        uVar13 = 0;
        uVar14 = 0x2cbdb67c;
        *(undefined4 *)(unaff_r7 + 8) = 0xdc;
        *(undefined4 *)(unaff_r7 + 0xc) = uVar12;
      }
      else if (bVar1 < 0x33) {
        uVar12 = FUN_0c125c38(0x2cbdb898);
        uVar16 = 0xb;
        uVar13 = 0xa3;
        uVar14 = 0x2cbdb6a8;
        *(undefined4 *)(unaff_r7 + 8) = 0xe5;
        *(undefined4 *)(unaff_r7 + 0xc) = uVar12;
      }
      else if (bVar1 < 0x51) {
        uVar12 = FUN_0c125c38(0x2cbdb8a8);
        uVar16 = 0;
        uVar13 = 0xff;
        uVar14 = 0x2cbdb6d4;
        *(undefined4 *)(unaff_r7 + 8) = 0xbb;
        *(undefined4 *)(unaff_r7 + 0xc) = uVar12;
      }
      else {
        uVar12 = FUN_0c125c38(0x2cbdb8bc);
        uVar16 = 5;
        uVar13 = 0xff;
        uVar14 = 0x2cbdb704;
        *(undefined4 *)(unaff_r7 + 8) = 0x8a;
        *(undefined4 *)(unaff_r7 + 0xc) = uVar12;
      }
      iVar15 = *unaff_r4;
      uVar12 = func_0x0c4c8f30();
      iVar7 = *unaff_r4;
      *(undefined4 *)(iVar15 + 0x18) = uVar12;
      func_0x0c4c9188(*(undefined4 *)(iVar7 + 0x18),1,6,0xce);
      uVar11 = *(undefined4 *)(*unaff_r4 + 0x18);
      uVar12 = Keyboard(0x2010d0f0);
      func_0x0c4c8e78(uVar11,uVar12,0);
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x18),0x2cbbd668,
                      *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + 0x10));
      iVar15 = *unaff_r4;
      uVar12 = func_0x0c4c81e0(*(undefined4 *)(iVar15 + 4),0);
      chartDataSetsParse();
      func_0x0c4c8628(uVar12,0x200007d1);
      iVar7 = FUN_0c3fb834();
      if (iVar7 == 0) {
        uVar11 = func_0x0c4c8d58(uVar12,0);
        func_0x0c4c7fa0(uVar11,uVar14);
        *(undefined4 *)(unaff_r7 + 4) = uVar11;
        func_0x0c4c9188(uVar11,1,0,0);
        uVar14 = func_0x0c4c8f30(uVar12);
        func_0x0c4c9318(uVar14,0xd2,0);
        func_0x0c4c8bf8(uVar14,3);
        uVar11 = Keyboard(0x2010cee0);
        func_0x0c4c8e78(uVar14,uVar11,0);
        *(undefined1 *)(unaff_r7 + 0x24) = uVar16;
        *(char *)(unaff_r7 + 0x25) = (char)*(undefined4 *)(unaff_r7 + 8);
        *(undefined1 *)(unaff_r7 + 0x26) = uVar13;
        func_0x0c4c8a70(uVar14,*(undefined4 *)(unaff_r7 + 0x24),0);
        func_0x0c4c9490(uVar14,*(undefined4 *)(unaff_r7 + 0xc));
        func_0x0c4c8ef0(uVar14,*(undefined4 *)(unaff_r7 + 4),0xd,0);
      }
      else {
        uVar11 = func_0x0c4c8d58(uVar12,0);
        func_0x0c4c7fa0(uVar11,uVar14);
        func_0x0c4c9188(uVar11,3,0);
        uVar14 = func_0x0c4c8f30(uVar12);
        func_0x0c4c9318(uVar14,0xd2,0);
        func_0x0c4c8bf8(uVar14,3);
        uVar4 = Keyboard(0x2010cee0);
        func_0x0c4c8e78(uVar14,uVar4,0);
        *(undefined1 *)(unaff_r7 + 0x28) = uVar16;
        *(char *)(unaff_r7 + 0x29) = (char)*(undefined4 *)(unaff_r7 + 8);
        *(undefined1 *)(unaff_r7 + 0x2a) = uVar13;
        func_0x0c4c8a70(uVar14,*(undefined4 *)(unaff_r7 + 0x28),0);
        func_0x0c4c9490(uVar14,*(undefined4 *)(unaff_r7 + 0xc));
        func_0x0c4c8ef0(uVar14,uVar11,0xf,0);
      }
      iVar7 = *unaff_r4;
      *(undefined4 *)(iVar15 + 0x1c) = uVar12;
      func_0x0c4c8ef0(*(undefined4 *)(iVar7 + 0x1c),*(undefined4 *)(iVar7 + 0x18),0x14,5);
      func_0x0c4c8980(unaff_r7 + 0x40,0);
      FUN_0c130d20(6,0x2cbdb8cc,0x2cbdac74,0x2cd37e34);
      uVar5 = *(uint *)(*(int *)(unaff_r7 + 0x2c) + 0xc);
      uVar9 = *(uint *)(unaff_r7 + 0x30) - uVar5;
      uVar6 = *(int *)(unaff_r7 + 0x34) - (uint)(*(uint *)(unaff_r7 + 0x30) < uVar5);
      if ((int)uVar6 < (int)(uint)(uVar9 < 0xe10)) {
        if ((int)uVar6 < (int)(uint)(uVar9 < 0x3c)) {
          uVar14 = *(undefined4 *)(*unaff_r4 + 0x14);
          uVar12 = FUN_0c125c38(0x2cbdb964);
          func_0x0c4c8d60(uVar14,0x2cb417c4,uVar12);
        }
        else {
          uVar5 = ((uVar9 & 0xfffffff) + (uVar9 >> 0x1c | uVar6 * 0x10 & 0xfffffff) +
                   (uVar6 >> 0x18) + ((int)uVar6 >> 0x1f & 0xdU)) % 0xf +
                  ((int)uVar6 >> 0x1f & 0xfffffff2U);
          lVar2 = (ulonglong)(uVar9 - uVar5) * 0xeeeeeeef;
          uVar10 = (uint)lVar2;
          iVar7 = ((uVar6 - ((int)uVar5 >> 0x1f)) - (uint)(uVar9 < uVar5)) * -0x11111111 +
                  (uVar9 - uVar5) * -0x11111112 + (int)((ulonglong)lVar2 >> 0x20);
          if (iVar7 < 0) {
            bVar17 = 0xfffffffc < uVar10;
            uVar10 = uVar10 + 3;
            iVar7 = iVar7 + (uint)bVar17;
          }
          uVar5 = uVar10 >> 2 | iVar7 << 0x1e;
          uVar12 = FUN_0c125c54(0x2cbdb94c,0x2cbdb94c,uVar5);
          FUN_0c12a8bc(unaff_r7 + 0x40,0x3f,uVar12,uVar5);
          func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x14),0x2cb417c4,unaff_r7 + 0x40);
        }
      }
      else {
        *(uint *)(unaff_r7 + 0x30) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        iVar7 = FUN_0c134990(unaff_r7 + 0x30);
        readjust_scroll(unaff_r7 + 0x38,10);
        if (*(char *)(unaff_r7 + 0x38) == '\x01') {
          iVar15 = *(int *)(iVar7 + 8);
          if (iVar15 != 0) {
            if (iVar15 < 0xc) {
              uVar12 = 0x2cbdb914;
            }
            else {
              if (iVar15 != 0xc) {
                iVar8 = iVar15 + -0xc;
              }
              else {
                iVar8 = 0xc;
              }
              uVar12 = 0x2cbdb930;
              if (iVar15 != 0xc) {
                *(int *)(iVar7 + 8) = iVar8;
              }
            }
            goto LAB_0c5709a8;
          }
          uVar12 = FUN_0c125c38(0x2cbdb914);
          FUN_0c12a8bc(unaff_r7 + 0x40,0x3f,uVar12,0xc);
        }
        else {
          uVar12 = 0x2cbdb8fc;
LAB_0c5709a8:
          uVar12 = FUN_0c125c38(uVar12);
          FUN_0c12a8bc(unaff_r7 + 0x40,0x3f,uVar12,*(undefined4 *)(iVar7 + 8));
        }
        func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x14),unaff_r7 + 0x40);
        func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x14),0x2cb417c4,unaff_r7 + 0x40);
      }
      iVar7 = FUN_0c3fb834();
      if (iVar7 != 0) {
        func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18),3,0xfffffffa,0xce);
        func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x1c),*(undefined4 *)(*unaff_r4 + 0x18),0x11,
                        0xfffffffb);
        func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x14),3,0xfffffff6,0x123);
      }
      goto LAB_0c5703de;
    }
  }
  FUN_0c130d20(6,0x2cbdb7ac,0x2cbdac74,0x2cd37e34);
  iVar15 = *unaff_r4;
  uVar12 = func_0x0c4c8d58(*(undefined4 *)(iVar15 + 4),0);
  iVar7 = *unaff_r4;
  *(undefined4 *)(iVar15 + 0x2c) = uVar12;
  func_0x0c4c7fa0(*(undefined4 *)(iVar7 + 0x2c),0x2cbdb7d4);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x2c),2,0,0x55);
  iVar15 = *unaff_r4;
  uVar12 = func_0x0c4c8f30(*(undefined4 *)(iVar15 + 4));
  iVar7 = *unaff_r4;
  *(undefined4 *)(iVar15 + 0x28) = uVar12;
  func_0x0c4c8420(*(undefined4 *)(iVar7 + 0x28),0x130);
  uVar14 = *(undefined4 *)(*unaff_r4 + 0x28);
  uVar12 = Keyboard(_FUN_0c570448);
  func_0x0c4c8e78(uVar14,uVar12,0);
  uVar12 = *(undefined4 *)(*unaff_r4 + 0x28);
  *(undefined1 *)(unaff_r7 + 0x42) = 0x99;
  *(undefined2 *)(unaff_r7 + 0x40) = 0x9999;
  func_0x0c4c8a70(uVar12,*(undefined4 *)(unaff_r7 + 0x40),0);
  uVar14 = *(undefined4 *)(*unaff_r4 + 0x28);
  uVar12 = FUN_0c125c38(0x2cbdb800);
  func_0x0c4c9490(uVar14,uVar12);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 0x28),2,0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x28),2,0,0xd5);
LAB_0c5703de:
  if (*(int *)(unaff_r7 + 0x2c) != 0) {
    FUN_0c5fc1fc();
  }
  return;
}


