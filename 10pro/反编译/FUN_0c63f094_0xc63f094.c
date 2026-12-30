// FUN_0c63f094 @ 0xc63f094  (thumb)

undefined4 FUN_0c63f094(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint uVar8;
  float fVar9;
  int iVar10;
  
  iVar2 = func_0x0c4c7be0();
  if (iVar2 != 0) {
    return 1;
  }
  fVar9 = (float)FUN_0c31be40();
  iVar2 = (int)fVar9;
  fVar9 = (float)FUN_0c31bcfc();
  uVar3 = GLOB_NOESCAPE();
  *(undefined4 *)(unaff_r7 + 4) = uVar3;
  if (iVar2 < piRam20125738[2]) {
LAB_0c63f204:
    if ((uRam2012573c & 2) == 0) {
      uRam2012573c = uRam2012573c | 2;
      FUN_0c63d450(0);
      FUN_0c345200(0);
      *(undefined4 *)(unaff_r5 + 0x10) = 0;
      *(undefined4 *)(unaff_r7 + 0xc) = 1;
      FUN_0c142194(unaff_r7 + 0x10);
      uVar8 = *(uint *)(unaff_r7 + 0x10);
      iVar7 = *(int *)(unaff_r7 + 0x14);
      iVar10 = iVar7 + ((((iVar7 << 5 | uVar8 >> 0x1b) - iVar7) - (uint)(uVar8 * 0x20 < uVar8)) *
                        0x200 | uVar8 * 0x1f >> 0x17) + (uint)CARRY4(uVar8 * 0x3e00,uVar8);
      uVar4 = *(int *)(unaff_r7 + 0x18) / 1000;
      *(uint *)(unaff_r7 + 0x10) = uVar8 * 1000000 + uVar4;
      *(uint *)(unaff_r7 + 0x14) =
           iVar7 + (((iVar10 * 0x40 | uVar8 * 0x3e01 >> 0x1a) - iVar10) -
                   (uint)(uVar8 * 0xf8040 < uVar8 * 0x3e01)) + (uint)CARRY4(uVar8 * 999999,uVar8) +
           ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar8 * 1000000,uVar4);
      *(float *)(unaff_r7 + 0x18) = (float)(longlong)iVar2;
      FUN_0c130d20(1,0x2cc0f538,iVar2);
      iVar10 = FUN_0c2296fc(0x2ccf2ffc,unaff_r7 + 0x10,unaff_r7 + 0xc,1);
      if (-1 < iVar10) {
        FUN_0c229650();
      }
      FUN_0c130d20(1,0x2cc0f718,iVar2);
    }
    return 1;
  }
  iVar10 = (int)fVar9;
  if (piRam20125738[10] <= iVar2) {
    if (iVar10 + 4 < 0 == SCARRY4(iVar10,4)) goto LAB_0c63f2d2;
    goto LAB_0c63f204;
  }
  if (iVar10 + 4 < 0 != SCARRY4(iVar10,4)) goto LAB_0c63f204;
  if (0x31 < iVar10) {
LAB_0c63f2d2:
    if ((uRam2012573c & 1) != 0) {
      return 1;
    }
    uRam2012573c = uRam2012573c | 1;
    FUN_0c63d450(0);
    FUN_0c345200(0);
    *(undefined4 *)(unaff_r5 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 1;
    FUN_0c142194(unaff_r7 + 0x10);
    uVar8 = *(uint *)(unaff_r7 + 0x10);
    iVar7 = *(int *)(unaff_r7 + 0x14);
    iVar10 = iVar7 + ((((iVar7 << 5 | uVar8 >> 0x1b) - iVar7) - (uint)(uVar8 * 0x20 < uVar8)) *
                      0x200 | uVar8 * 0x1f >> 0x17) + (uint)CARRY4(uVar8 * 0x3e00,uVar8);
    uVar4 = *(int *)(unaff_r7 + 0x18) / 1000;
    *(uint *)(unaff_r7 + 0x10) = uVar8 * 1000000 + uVar4;
    *(uint *)(unaff_r7 + 0x14) =
         iVar7 + (((iVar10 * 0x40 | uVar8 * 0x3e01 >> 0x1a) - iVar10) -
                 (uint)(uVar8 * 0xf8040 < uVar8 * 0x3e01)) + (uint)CARRY4(uVar8 * 999999,uVar8) +
         ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar8 * 1000000,uVar4);
    *(float *)(unaff_r7 + 0x18) = (float)(longlong)iVar2;
    FUN_0c130d20(1,0x2cc0f538,iVar2);
    iVar10 = FUN_0c2296fc(0x2ccf2ffc,unaff_r7 + 0x10,unaff_r7 + 0xc,1);
    if (-1 < iVar10) {
      FUN_0c229650();
    }
    FUN_0c130d20(1,0x2cc0f750,iVar2);
    return 1;
  }
  if ((int)(uRam2012573c << 0x1e) < 0) {
    uRam2012573c = uRam2012573c & 0xfffffffd;
    FUN_0c130d20(6,0x2cc0f668,iVar2);
    FUN_0c63d450(1);
    *(undefined4 *)(unaff_r7 + 0xc) = 1;
    FUN_0c142194(unaff_r7 + 0x10);
    uVar4 = *(int *)(unaff_r7 + 0x10) * 0x20;
    uVar8 = uVar4 - *(uint *)(unaff_r7 + 0x10);
    uVar5 = uVar8 * 0x200;
    uVar6 = uVar5 + *(uint *)(unaff_r7 + 0x10);
    iVar10 = *(int *)(unaff_r7 + 0x14) +
             ((((*(int *)(unaff_r7 + 0x14) << 5 | *(uint *)(unaff_r7 + 0x10) >> 0x1b) -
               *(int *)(unaff_r7 + 0x14)) - (uint)(uVar4 < *(uint *)(unaff_r7 + 0x10))) * 0x200 |
             uVar8 >> 0x17) + (uint)CARRY4(uVar5,*(uint *)(unaff_r7 + 0x10));
    iVar7 = *(int *)(unaff_r7 + 0x18);
    *(float *)(unaff_r7 + 0x18) = (float)(longlong)iVar2;
    uVar4 = iVar7 / 1000;
    uVar5 = *(uint *)(unaff_r7 + 0x10);
    uVar8 = uVar6 * 0x3f + uVar5;
    *(uint *)(unaff_r7 + 0x10) = uVar8 + uVar4;
    *(uint *)(unaff_r7 + 0x14) =
         *(int *)(unaff_r7 + 0x14) +
         (((iVar10 * 0x40 | uVar6 >> 0x1a) - iVar10) - (uint)(uVar6 * 0x40 < uVar6)) +
         (uint)CARRY4(uVar6 * 0x3f,uVar5) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar8,uVar4);
    FUN_0c130d20(1,0x2cc0f538,iVar2);
    iVar10 = FUN_0c2296fc(0x2ccf2ffc,unaff_r7 + 0x10,unaff_r7 + 0xc,1);
    if (-1 < iVar10) {
      FUN_0c229650();
    }
  }
  if ((int)(uRam2012573c << 0x1f) < 0) {
    if (iVar2 < 0x2c) {
      uRam2012573c = uRam2012573c & 0xfffffffe;
      FUN_0c130d20(6,0x2cc0f6a0,iVar2);
      FUN_0c63d450(1);
      *(undefined4 *)(unaff_r7 + 0xc) = 1;
      FUN_0c142194(unaff_r7 + 0x10);
      uVar8 = *(uint *)(unaff_r7 + 0x10);
      iVar10 = *(int *)(unaff_r7 + 0x14) +
               ((((*(int *)(unaff_r7 + 0x14) << 5 | uVar8 >> 0x1b) - *(int *)(unaff_r7 + 0x14)) -
                (uint)(uVar8 * 0x20 < uVar8)) * 0x200 | uVar8 * 0x1f >> 0x17) +
               (uint)CARRY4(uVar8 * 0x3e00,uVar8);
      uVar4 = *(int *)(unaff_r7 + 0x18) / 1000;
      *(uint *)(unaff_r7 + 0x10) = uVar8 * 1000000 + uVar4;
      *(uint *)(unaff_r7 + 0x14) =
           *(int *)(unaff_r7 + 0x14) +
           (((iVar10 * 0x40 | uVar8 * 0x3e01 >> 0x1a) - iVar10) -
           (uint)(uVar8 * 0xf8040 < uVar8 * 0x3e01)) + (uint)CARRY4(uVar8 * 999999,uVar8) +
           ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar8 * 1000000,uVar4);
      *(float *)(unaff_r7 + 0x18) = (float)(longlong)iVar2;
      FUN_0c130d20(1,0x2cc0f538,iVar2);
      iVar10 = FUN_0c2296fc(0x2ccf2ffc,unaff_r7 + 0x10,unaff_r7 + 0xc,1);
      if (-1 < iVar10) {
        FUN_0c229650();
      }
    }
    FUN_0c130d20(6,0x2cc0f6d8,iVar2);
  }
  uRam20125732 = 0;
  iVar10 = piRam20125738[2];
  if (iVar2 < iVar10) goto LAB_0c63f204;
  if (piRam20125738[10] <= iVar2) goto LAB_0c63f2d2;
  iVar7 = *(int *)(unaff_r7 + 4);
  if (iVar7 < 0x2dc6c1) {
    if (cRam200cc428 == '\x02') {
      FUN_0c130d20(1,0x2cc0f7c4);
      unaff_r6 = 7;
    }
    else {
      unaff_r6 = 0xf;
    }
  }
  else {
    if (iVar7 < 0x408b70) {
      if (iVar7 < 4100000) {
        if ((*piRam20125738 <= iVar2) && (iVar2 < iVar10)) {
          unaff_r6 = piRam20125738[1];
          unaff_r8 = (uint)bRam20125734;
          cRam20125733 = '\0';
        }
        if (iVar2 < piRam20125738[2]) {
          if (iVar2 < piRam20125738[4]) goto LAB_0c63f17a;
LAB_0c63f76c:
          if (iVar2 < piRam20125738[6]) {
            unaff_r6 = piRam20125738[5];
            unaff_r8 = (uint)bRam20125734;
            cRam20125733 = '\0';
            goto LAB_0c63f57c;
          }
        }
        else {
          if (piRam20125738[4] <= iVar2) goto LAB_0c63f76c;
          unaff_r6 = piRam20125738[3];
          unaff_r8 = (uint)bRam20125734;
          cRam20125733 = '\0';
LAB_0c63f17a:
          if (iVar2 < piRam20125738[6]) goto LAB_0c63f57c;
        }
        if (piRam20125738[8] <= iVar2) goto LAB_0c63f588;
        unaff_r8 = (uint)bRam20125734;
        unaff_r6 = piRam20125738[7];
        if (*(int *)(unaff_r5 + 0x10) != piRam20125738[9]) goto FUN_0c63f1a0;
LAB_0c63f7a4:
        unaff_r8 = (uint)bRam20125734;
        cRam20125733 = '\0';
      }
      else {
        if ((*piRam20125738 <= iVar2) && (iVar2 < iVar10)) {
          unaff_r6 = piRam20125738[1];
          unaff_r8 = (uint)bRam20125734;
          cRam20125733 = '\0';
        }
        if (iVar2 < piRam20125738[2]) {
          if (iVar2 < piRam20125738[4]) goto LAB_0c63f532;
LAB_0c63f7da:
          if (piRam20125738[6] <= iVar2) goto LAB_0c63f538;
          unaff_r6 = piRam20125738[5];
          unaff_r8 = (uint)bRam20125734;
          cRam20125733 = '\0';
LAB_0c63f57c:
          if (iVar2 < piRam20125738[8]) goto FUN_0c63f1a0;
LAB_0c63f588:
          if (piRam20125738[10] <= iVar2) goto FUN_0c63f1a0;
          goto LAB_0c63f590;
        }
        if (piRam20125738[4] <= iVar2) goto LAB_0c63f7da;
        unaff_r6 = piRam20125738[3];
        unaff_r8 = (uint)bRam20125734;
        cRam20125733 = '\0';
LAB_0c63f532:
        if (iVar2 < piRam20125738[6]) goto LAB_0c63f57c;
LAB_0c63f538:
        if (piRam20125738[8] <= iVar2) goto LAB_0c63f588;
        unaff_r6 = piRam20125738[7];
        unaff_r8 = (uint)bRam20125734;
        if (*(int *)(unaff_r5 + 0x10) != piRam20125738[9]) {
          if (cRam20125733 != '\0') {
            FUN_0c130d20(6,0x2cc0f784,*(undefined4 *)(unaff_r7 + 4));
            if (cRam200cc428 == '\x02') {
              unaff_r6 = 0x1b;
            }
            else if (cRam200cc428 == '\x01') {
              unaff_r6 = 0x70;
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
      if ((*piRam20125738 <= iVar2) && (iVar2 < iVar10)) {
        unaff_r6 = piRam20125738[1];
        unaff_r8 = (uint)bRam20125734;
        cRam20125733 = '\0';
      }
      if (iVar2 < piRam20125738[2]) {
        if (iVar2 < piRam20125738[4]) goto LAB_0c63f5d8;
LAB_0c63f7b2:
        if (iVar2 < piRam20125738[6]) {
          unaff_r6 = piRam20125738[5];
          unaff_r8 = (uint)bRam20125734;
          cRam20125733 = '\0';
          goto LAB_0c63f61c;
        }
LAB_0c63f5de:
        if (iVar2 < piRam20125738[8]) {
          unaff_r6 = piRam20125738[7];
          unaff_r8 = (uint)bRam20125734;
          if (*(int *)(unaff_r5 + 0x10) == piRam20125738[9]) goto LAB_0c63f7a4;
          cRam20125733 = '\x01';
          FUN_0c130d20(6,0x2cc0f7e4,*(undefined4 *)(unaff_r7 + 4));
          if (cRam200cc428 == '\x02') {
            unaff_r6 = 0x1b;
          }
          else if (cRam200cc428 == '\x01') {
            unaff_r6 = 0x70;
          }
          goto LAB_0c63f61c;
        }
      }
      else {
        if (piRam20125738[4] <= iVar2) goto LAB_0c63f7b2;
        unaff_r6 = piRam20125738[3];
        unaff_r8 = (uint)bRam20125734;
        cRam20125733 = '\0';
LAB_0c63f5d8:
        if (piRam20125738[6] <= iVar2) goto LAB_0c63f5de;
LAB_0c63f61c:
        if (iVar2 < piRam20125738[8]) goto FUN_0c63f1a0;
      }
      if (iVar2 < piRam20125738[10]) {
LAB_0c63f590:
        unaff_r8 = (uint)bRam20125734;
        unaff_r6 = piRam20125738[9];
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
      unaff_r6 = uRam20125744;
    }
  }
  uVar4 = *(uint *)(unaff_r5 + 0x10);
  if (uVar4 == unaff_r6) goto LAB_0c63f1d0;
  if ((uVar4 == piRam20125738[9]) && (piRam20125738[7] == unaff_r6)) {
    if (iVar2 < 0x28) {
      if (cRam200cc428 == '\x02') {
        uVar3 = 0x2cc0f81c;
        goto LAB_0c63f750;
      }
      if (cRam200cc428 == '\x01') {
        uVar3 = 0x2cc0f81c;
        iVar10 = (uVar4 + 1) * 4;
        uVar1 = 1;
        goto LAB_0c63f4e6;
      }
    }
  }
  else if (cRam200cc428 == '\x02') {
    uVar3 = 0x2cc0f85c;
LAB_0c63f750:
    FUN_0c130d20(1,uVar3,iVar2,(uVar4 + 1) * 8);
    ephemeris_expiration(unaff_r6);
    FUN_0c345200((unaff_r6 + 1) * 8 & 0xffff);
    *(uint *)(unaff_r5 + 0x10) = unaff_r6;
  }
  else if (cRam200cc428 == '\x01') {
    uVar1 = 6;
    uVar3 = 0x2cc0f85c;
    iVar10 = uVar4 << 2;
LAB_0c63f4e6:
    FUN_0c130d20(uVar1,uVar3,iVar2,iVar10);
    ephemeris_expiration(unaff_r6);
    FUN_0c345200((unaff_r6 & 0x7fff) << 1);
    *(uint *)(unaff_r5 + 0x10) = unaff_r6;
  }
  *(undefined1 *)(unaff_r5 + 0x1c) = 1;
LAB_0c63f1d0:
  if (*(uint *)(unaff_r5 + 0x18) != unaff_r8) {
    FUN_0c130d20(1,0x2cc0f89c,iVar2);
    sport_sort(unaff_r8);
    *(uint *)(unaff_r5 + 0x18) = unaff_r8;
  }
  if (cRam20125748 != '\0') {
    FUN_0c130d20(6,0x2cc0f8e0);
    return 1;
  }
  FUN_0c63d450(1);
  return 1;
}


