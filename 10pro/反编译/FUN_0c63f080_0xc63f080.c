// FUN_0c63f080 @ 0xc63f080  (thumb)

undefined4 FUN_0c63f080(void)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  float fStack_38;
  
  uVar8 = uRam20125870;
  uVar7 = uRam20125868;
  iVar3 = func_0x0c4c7be0();
  if (iVar3 != 0) {
    return 1;
  }
  fVar11 = (float)FUN_0c31be40();
  iVar12 = (int)fVar11;
  fVar11 = (float)FUN_0c31bcfc();
  iVar3 = GLOB_NOESCAPE();
  if (iVar12 < piRam20125738[2]) {
LAB_0c63f204:
    uVar7 = uRam2012573c & 2;
    if (uVar7 == 0) {
      uRam2012573c = uRam2012573c | 2;
      FUN_0c63d450(0);
      FUN_0c345200(0);
      uStack_44 = 1;
      uRam20125868 = uVar7;
      FUN_0c142194(&uStack_40);
      uVar7 = uStack_40 * 0x3e01;
      iVar3 = iStack_3c +
              ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
               (uint)(uStack_40 * 0x20 < uStack_40)) * 0x200 | uStack_40 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_40 * 0x3e00,uStack_40);
      uVar8 = (int)fStack_38 / 1000;
      uVar4 = uStack_40 * 0xf8040;
      bVar10 = CARRY4(uStack_40 * 999999,uStack_40);
      uVar9 = uStack_40 * 1000000;
      uStack_40 = uVar9 + uVar8;
      iStack_3c = iStack_3c +
                  (((iVar3 * 0x40 | uVar7 >> 0x1a) - iVar3) - (uint)(uVar4 < uVar7)) + (uint)bVar10
                  + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar9,uVar8);
      fStack_38 = (float)(longlong)iVar12;
      FUN_0c130d20(1,0x2cc0f538,iVar12);
      iVar3 = FUN_0c2296fc(0x2ccf2ffc,&uStack_40,&uStack_44,1,0);
      if (-1 < iVar3) {
        FUN_0c229650();
      }
      FUN_0c130d20(1,0x2cc0f718,iVar12);
    }
    return 1;
  }
  iVar13 = (int)fVar11;
  if (piRam20125738[10] <= iVar12) {
    if (iVar13 + 4 < 0 == SCARRY4(iVar13,4)) goto LAB_0c63f2d2;
    goto LAB_0c63f204;
  }
  if (iVar13 + 4 < 0 != SCARRY4(iVar13,4)) goto LAB_0c63f204;
  if (0x31 < iVar13) {
LAB_0c63f2d2:
    uVar7 = uRam2012573c & 1;
    if (uVar7 != 0) {
      return 1;
    }
    uRam2012573c = uRam2012573c | 1;
    FUN_0c63d450(0);
    FUN_0c345200(0);
    uStack_44 = 1;
    uRam20125868 = uVar7;
    FUN_0c142194(&uStack_40);
    uVar7 = uStack_40 * 0x3e01;
    iVar3 = iStack_3c +
            ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
             (uint)(uStack_40 * 0x20 < uStack_40)) * 0x200 | uStack_40 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_40 * 0x3e00,uStack_40);
    uVar8 = (int)fStack_38 / 1000;
    uVar4 = uStack_40 * 0xf8040;
    bVar10 = CARRY4(uStack_40 * 999999,uStack_40);
    uVar9 = uStack_40 * 1000000;
    uStack_40 = uVar9 + uVar8;
    iStack_3c = iStack_3c +
                (((iVar3 * 0x40 | uVar7 >> 0x1a) - iVar3) - (uint)(uVar4 < uVar7)) + (uint)bVar10 +
                ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar9,uVar8);
    fStack_38 = (float)(longlong)iVar12;
    FUN_0c130d20(1,0x2cc0f538,iVar12);
    iVar3 = FUN_0c2296fc(0x2ccf2ffc,&uStack_40,&uStack_44,1,0);
    if (-1 < iVar3) {
      FUN_0c229650();
    }
    FUN_0c130d20(1,0x2cc0f750,iVar12);
    return 1;
  }
  if ((int)(uRam2012573c << 0x1e) < 0) {
    uRam2012573c = uRam2012573c & 0xfffffffd;
    FUN_0c130d20(6,0x2cc0f668,iVar12);
    FUN_0c63d450(1);
    uStack_44 = 1;
    FUN_0c142194(&uStack_40);
    uVar4 = uStack_40 * 0x3e01;
    iVar13 = iStack_3c +
             ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
              (uint)(uStack_40 * 0x20 < uStack_40)) * 0x200 | uStack_40 * 0x1f >> 0x17) +
             (uint)CARRY4(uStack_40 * 0x3e00,uStack_40);
    uVar9 = (int)fStack_38 / 1000;
    uVar6 = uStack_40 * 0xf8040;
    bVar10 = CARRY4(uStack_40 * 999999,uStack_40);
    uVar1 = uStack_40 * 1000000;
    uStack_40 = uVar1 + uVar9;
    iStack_3c = iStack_3c +
                (((iVar13 * 0x40 | uVar4 >> 0x1a) - iVar13) - (uint)(uVar6 < uVar4)) + (uint)bVar10
                + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar1,uVar9);
    fStack_38 = (float)(longlong)iVar12;
    FUN_0c130d20(1,0x2cc0f538,iVar12);
    iVar13 = FUN_0c2296fc(0x2ccf2ffc,&uStack_40,&uStack_44,1,0);
    if (-1 < iVar13) {
      FUN_0c229650();
    }
  }
  if ((int)(uRam2012573c << 0x1f) < 0) {
    if (iVar12 < 0x2c) {
      uRam2012573c = uRam2012573c & 0xfffffffe;
      FUN_0c130d20(6,0x2cc0f6a0,iVar12);
      FUN_0c63d450(1);
      uStack_44 = 1;
      FUN_0c142194(&uStack_40);
      uVar9 = uStack_40 * 0x3e01;
      iVar13 = iStack_3c +
               ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
                (uint)(uStack_40 * 0x20 < uStack_40)) * 0x200 | uStack_40 * 0x1f >> 0x17) +
               (uint)CARRY4(uStack_40 * 0x3e00,uStack_40);
      uVar4 = (int)fStack_38 / 1000;
      uVar6 = uStack_40 * 0xf8040;
      bVar10 = CARRY4(uStack_40 * 999999,uStack_40);
      uVar1 = uStack_40 * 1000000;
      uStack_40 = uVar1 + uVar4;
      iStack_3c = iStack_3c +
                  (((iVar13 * 0x40 | uVar9 >> 0x1a) - iVar13) - (uint)(uVar6 < uVar9)) +
                  (uint)bVar10 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar1,uVar4);
      fStack_38 = (float)(longlong)iVar12;
      FUN_0c130d20(1,0x2cc0f538,iVar12);
      iVar13 = FUN_0c2296fc(0x2ccf2ffc,&uStack_40,&uStack_44,1,0);
      if (-1 < iVar13) {
        FUN_0c229650();
      }
    }
    FUN_0c130d20(6,0x2cc0f6d8,iVar12);
  }
  uRam20125732 = 0;
  iVar13 = piRam20125738[2];
  if (iVar12 < iVar13) goto LAB_0c63f204;
  if (piRam20125738[10] <= iVar12) goto LAB_0c63f2d2;
  if (iVar3 < 0x2dc6c1) {
    if (cRam200cc428 == '\x02') {
      FUN_0c130d20(1,0x2cc0f7c4);
      uVar7 = 7;
    }
    else {
      uVar7 = 0xf;
    }
  }
  else {
    if (iVar3 < 0x408b70) {
      if (iVar3 < 4100000) {
        if ((*piRam20125738 <= iVar12) && (iVar12 < iVar13)) {
          uVar7 = piRam20125738[1];
          uVar8 = (uint)bRam20125734;
          cRam20125733 = '\0';
        }
        if (iVar12 < piRam20125738[2]) {
          if (iVar12 < piRam20125738[4]) goto LAB_0c63f17a;
LAB_0c63f76c:
          if (iVar12 < piRam20125738[6]) {
            uVar7 = piRam20125738[5];
            uVar8 = (uint)bRam20125734;
            cRam20125733 = '\0';
            goto LAB_0c63f57c;
          }
        }
        else {
          if (piRam20125738[4] <= iVar12) goto LAB_0c63f76c;
          uVar7 = piRam20125738[3];
          uVar8 = (uint)bRam20125734;
          cRam20125733 = '\0';
LAB_0c63f17a:
          if (iVar12 < piRam20125738[6]) goto LAB_0c63f57c;
        }
        if (piRam20125738[8] <= iVar12) goto LAB_0c63f588;
        uVar8 = (uint)bRam20125734;
        uVar7 = piRam20125738[7];
        if (uRam20125868 != piRam20125738[9]) goto FUN_0c63f1a0;
LAB_0c63f7a4:
        uVar8 = (uint)bRam20125734;
        cRam20125733 = '\0';
      }
      else {
        if ((*piRam20125738 <= iVar12) && (iVar12 < iVar13)) {
          uVar7 = piRam20125738[1];
          uVar8 = (uint)bRam20125734;
          cRam20125733 = '\0';
        }
        if (iVar12 < piRam20125738[2]) {
          if (iVar12 < piRam20125738[4]) goto LAB_0c63f532;
LAB_0c63f7da:
          if (piRam20125738[6] <= iVar12) goto LAB_0c63f538;
          uVar7 = piRam20125738[5];
          uVar8 = (uint)bRam20125734;
          cRam20125733 = '\0';
LAB_0c63f57c:
          if (iVar12 < piRam20125738[8]) goto FUN_0c63f1a0;
LAB_0c63f588:
          if (piRam20125738[10] <= iVar12) goto FUN_0c63f1a0;
          goto LAB_0c63f590;
        }
        if (piRam20125738[4] <= iVar12) goto LAB_0c63f7da;
        uVar7 = piRam20125738[3];
        uVar8 = (uint)bRam20125734;
        cRam20125733 = '\0';
LAB_0c63f532:
        if (iVar12 < piRam20125738[6]) goto LAB_0c63f57c;
LAB_0c63f538:
        if (piRam20125738[8] <= iVar12) goto LAB_0c63f588;
        uVar7 = piRam20125738[7];
        uVar8 = (uint)bRam20125734;
        if (uRam20125868 != piRam20125738[9]) {
          if (cRam20125733 != '\0') {
            FUN_0c130d20(6,0x2cc0f784,iVar3);
            if (cRam200cc428 == '\x02') {
              uVar7 = 0x1b;
            }
            else if (cRam200cc428 == '\x01') {
              uVar7 = 0x70;
            }
            goto LAB_0c63f57c;
          }
          goto FUN_0c63f1a0;
        }
LAB_0c63f59a:
        cRam20125733 = '\0';
      }
    }
    else {
      if ((*piRam20125738 <= iVar12) && (iVar12 < iVar13)) {
        uVar7 = piRam20125738[1];
        uVar8 = (uint)bRam20125734;
        cRam20125733 = '\0';
      }
      if (iVar12 < piRam20125738[2]) {
        if (iVar12 < piRam20125738[4]) goto LAB_0c63f5d8;
LAB_0c63f7b2:
        if (iVar12 < piRam20125738[6]) {
          uVar7 = piRam20125738[5];
          uVar8 = (uint)bRam20125734;
          cRam20125733 = '\0';
          goto LAB_0c63f61c;
        }
LAB_0c63f5de:
        if (iVar12 < piRam20125738[8]) {
          uVar7 = piRam20125738[7];
          uVar8 = (uint)bRam20125734;
          if (uRam20125868 == piRam20125738[9]) goto LAB_0c63f7a4;
          cRam20125733 = '\x01';
          FUN_0c130d20(6,0x2cc0f7e4,iVar3);
          if (cRam200cc428 == '\x02') {
            uVar7 = 0x1b;
          }
          else if (cRam200cc428 == '\x01') {
            uVar7 = 0x70;
          }
          goto LAB_0c63f61c;
        }
      }
      else {
        if (piRam20125738[4] <= iVar12) goto LAB_0c63f7b2;
        uVar7 = piRam20125738[3];
        uVar8 = (uint)bRam20125734;
        cRam20125733 = '\0';
LAB_0c63f5d8:
        if (piRam20125738[6] <= iVar12) goto LAB_0c63f5de;
LAB_0c63f61c:
        if (iVar12 < piRam20125738[8]) goto FUN_0c63f1a0;
      }
      if (iVar12 < piRam20125738[10]) {
LAB_0c63f590:
        uVar8 = (uint)bRam20125734;
        uVar7 = piRam20125738[9];
        goto LAB_0c63f59a;
      }
    }
FUN_0c63f1a0:
    if (cRam20125748 != '\0') {
      if (cRam200cc428 == '\x02') {
        uRam20125744 = 0x13;
      }
      else if (cRam200cc428 == '\x01') {
        uRam20125744 = 0x50;
      }
      FUN_0c130d20(6,0x2cc0ef64);
      uVar7 = uRam20125744;
    }
  }
  if (uRam20125868 == uVar7) goto LAB_0c63f1d0;
  if ((uRam20125868 == piRam20125738[9]) && (piRam20125738[7] == uVar7)) {
    if (iVar12 < 0x28) {
      if (cRam200cc428 == '\x02') {
        uVar5 = 0x2cc0f81c;
        goto LAB_0c63f750;
      }
      if (cRam200cc428 == '\x01') {
        uVar5 = 0x2cc0f81c;
        iVar3 = (uRam20125868 + 1) * 4;
        uVar2 = 1;
        goto LAB_0c63f4e6;
      }
    }
  }
  else if (cRam200cc428 == '\x02') {
    uVar5 = 0x2cc0f85c;
LAB_0c63f750:
    uVar9 = (uVar7 + 1) * 8;
    FUN_0c130d20(1,uVar5,iVar12,(uRam20125868 + 1) * 8,uVar9);
    ephemeris_expiration(uVar7);
    FUN_0c345200(uVar9 & 0xffff);
    uRam20125868 = uVar7;
  }
  else if (cRam200cc428 == '\x01') {
    uVar2 = 6;
    uVar5 = 0x2cc0f85c;
    iVar3 = uRam20125868 << 2;
LAB_0c63f4e6:
    FUN_0c130d20(uVar2,uVar5,iVar12,iVar3,uVar7 << 2);
    ephemeris_expiration(uVar7);
    FUN_0c345200((uVar7 & 0x7fff) << 1);
    uRam20125868 = uVar7;
  }
  uRam20125874 = 1;
LAB_0c63f1d0:
  if (uRam20125870 != uVar8) {
    FUN_0c130d20(1,0x2cc0f89c,iVar12,uRam20125870,uVar8);
    sport_sort(uVar8);
    uRam20125870 = uVar8;
  }
  if (cRam20125748 != '\0') {
    FUN_0c130d20(6,0x2cc0f8e0);
    return 1;
  }
  FUN_0c63d450(1);
  return 1;
}


