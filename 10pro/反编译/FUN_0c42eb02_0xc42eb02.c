// FUN_0c42eb02 @ 0xc42eb02  (thumb)

void FUN_0c42eb02(void)

{
  byte bVar1;
  short sVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 in_r3;
  ushort uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  int unaff_r4;
  int unaff_r5;
  byte bVar17;
  int iVar18;
  uint uVar19;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  byte bVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  
code_r0x0c42eb02:
  *(undefined1 *)(unaff_r9 + 0x58) = in_r3;
LAB_0c42e0ea:
  bVar17 = *(byte *)(unaff_r4 + 0x1f0);
  uVar19 = (int)*(char *)(unaff_r4 + 0x3b) + (uint)bVar17 & 0xffff;
  uVar22 = uVar19 - 1 & 0xffff;
  if (((int)uVar22 <= *(int *)(unaff_r7 + 0x3c)) && (*(int *)(unaff_r7 + 0x3c) <= (int)(uVar22 + 6))
     ) {
    uVar14 = (uint)*(ushort *)(unaff_r4 + 0x38);
    uVar21 = (uint)*(char *)(unaff_r4 + 0x3a);
    *(uint *)(unaff_r7 + 0x34) = uVar14;
    iVar15 = uVar21 - 1;
    if (iVar15 < 0) {
      uVar14 = uVar14 - 1;
      iVar15 = uVar21 + 0xb;
    }
    else if (0xb < iVar15) {
      uVar14 = uVar14 + 1;
      iVar15 = uVar21 - 0xd;
    }
    if (iVar15 == 1) {
      if ((uVar14 & 3) == 0) {
        if ((uVar14 * -0x3d70a3d7 >> 2 | uVar14 * 0x40000000) < 0x28f5c29) {
          uVar14 = ((uVar14 * -0x3d70a3d7 >> 4 | uVar14 * -0x70000000) < 0xa3d70b) + 0x1c;
        }
        else {
          uVar14 = 0x1d;
        }
      }
      else {
        uVar14 = 0x1c;
      }
    }
    else {
      uVar14 = iVar15 % 7 & 1;
      if (iVar15 % 7 < 0) {
        uVar14 = -uVar14;
      }
      uVar14 = 0x1f - uVar14 & 0xff;
    }
    *(uint *)(unaff_r7 + 0x38) = uVar14 + (bVar17 - 1) & 0xffff;
    uVar6 = *(int *)(unaff_r7 + 0x34) - (uint)(uVar21 < 3);
    if (uVar21 < 3 == 0) {
      iVar15 = 0;
    }
    else {
      iVar15 = 0xc;
    }
    *(int *)(unaff_r7 + 0x34) = (int)((ulonglong)uVar6 * 0x51eb851f >> 0x20);
    uRam2010f054 = ((((*(uint *)(unaff_r7 + 0x34) >> 7) + (uVar6 >> 2) + uVar6) -
                    (*(uint *)(unaff_r7 + 0x34) >> 5)) + ((iVar15 + uVar21) * 0x1f - 0x3e) / 0xc +
                   uVar14) % 7;
    uVar14 = *(uint *)(unaff_r7 + 0x38);
    *(uint *)(unaff_r4 + 0x1fc) = uRam2010f054;
    if (uVar14 < uVar22) {
      uRam2010f058 = 0;
    }
    else {
      if ((0 < *(int *)(unaff_r4 + 0x1d4)) && (uVar22 == *(uint *)(unaff_r7 + 0x3c))) {
        if ((int)((0x1040U >> (unaff_r5 + 6U & 0xff)) << 0x1f) < 0) {
          *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
        }
        iVar15 = *(int *)(unaff_r7 + 0x5c) +
                 ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar15;
        *(int *)(unaff_r7 + 0x84) = iVar15 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c8268(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
      }
      if (*(uint *)(unaff_r7 + 0x38) < uVar19) {
        uRam2010f058 = 1;
      }
      else {
        if ((0 < *(int *)(unaff_r4 + 0x1d8)) && (uVar19 == *(uint *)(unaff_r7 + 0x3c))) {
          if ((int)((0x1040U >> (unaff_r5 + 6U & 0xff)) << 0x1f) < 0) {
            *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
          }
          iVar15 = *(int *)(unaff_r7 + 0x5c) +
                   ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
          *(int *)(unaff_r7 + 0x7c) = iVar15;
          *(int *)(unaff_r7 + 0x84) = iVar15 + 5;
          *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
          *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
          func_0x0c4c8268(unaff_r7 + 0x2cc);
          *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
          *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
          func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        }
        uVar22 = uVar19 + 1 & 0xffff;
        if (*(uint *)(unaff_r7 + 0x38) < uVar22) {
          uRam2010f058 = 2;
        }
        else {
          if ((0 < *(int *)(unaff_r4 + 0x1dc)) && (uVar22 == *(uint *)(unaff_r7 + 0x3c))) {
            if ((int)((0x1040U >> (unaff_r5 + 6U & 0xff)) << 0x1f) < 0) {
              *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
            }
            iVar15 = *(int *)(unaff_r7 + 0x5c) +
                     ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
            *(int *)(unaff_r7 + 0x7c) = iVar15;
            *(int *)(unaff_r7 + 0x84) = iVar15 + 5;
            *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
            *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
            func_0x0c4c8268(unaff_r7 + 0x2cc);
            *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
            *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
            func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
          }
          uVar22 = uVar19 + 2 & 0xffff;
          if (*(uint *)(unaff_r7 + 0x38) < uVar22) {
            uRam2010f058 = 3;
          }
          else {
            if ((0 < *(int *)(unaff_r4 + 0x1e0)) && (uVar22 == *(uint *)(unaff_r7 + 0x3c))) {
              if ((int)((0x1040U >> (unaff_r5 + 6U & 0xff)) << 0x1f) < 0) {
                *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
              }
              iVar15 = *(int *)(unaff_r7 + 0x5c) +
                       ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
              *(int *)(unaff_r7 + 0x7c) = iVar15;
              *(int *)(unaff_r7 + 0x84) = iVar15 + 5;
              *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
              *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
              func_0x0c4c8268(unaff_r7 + 0x2cc);
              *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
              *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
              func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
            }
            uVar22 = uVar19 + 3 & 0xffff;
            if (*(uint *)(unaff_r7 + 0x38) < uVar22) {
              uRam2010f058 = 4;
            }
            else {
              if ((0 < *(int *)(unaff_r4 + 0x1e4)) && (uVar22 == *(uint *)(unaff_r7 + 0x3c))) {
                if ((int)((0x1040U >> (unaff_r5 + 6U & 0xff)) << 0x1f) < 0) {
                  *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
                }
                iVar15 = *(int *)(unaff_r7 + 0x5c) +
                         ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
                *(int *)(unaff_r7 + 0x7c) = iVar15;
                *(int *)(unaff_r7 + 0x84) = iVar15 + 5;
                *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
                *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
                func_0x0c4c8268(unaff_r7 + 0x2cc);
                *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
                *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
              }
              uVar22 = uVar19 + 4 & 0xffff;
              if (*(uint *)(unaff_r7 + 0x38) < uVar22) {
                uRam2010f058 = 5;
              }
              else {
                if ((0 < *(int *)(unaff_r4 + 0x1e8)) && (uVar22 == *(uint *)(unaff_r7 + 0x3c))) {
                  if ((int)((0x1040U >> (unaff_r5 + 6U & 0xff)) << 0x1f) < 0) {
                    *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
                  }
                  iVar15 = *(int *)(unaff_r7 + 0x5c) +
                           ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
                  *(int *)(unaff_r7 + 0x7c) = iVar15;
                  *(int *)(unaff_r7 + 0x84) = iVar15 + 5;
                  *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
                  *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
                  func_0x0c4c8268(unaff_r7 + 0x2cc);
                  *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
                  *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                  func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c)
                  ;
                }
                uVar22 = uVar19 + 5 & 0xffff;
                if (uVar22 <= *(uint *)(unaff_r7 + 0x38)) {
                  if ((0 < *(int *)(unaff_r4 + 0x1ec)) && (uVar22 == *(uint *)(unaff_r7 + 0x3c))) {
                    if ((int)((0x1040U >> (unaff_r5 + 6U & 0xff)) << 0x1f) < 0) {
                      *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
                    }
                    iVar15 = *(int *)(unaff_r7 + 0x5c) +
                             ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
                    *(int *)(unaff_r7 + 0x7c) = iVar15;
                    *(int *)(unaff_r7 + 0x84) = iVar15 + 5;
                    *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
                    *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
                    func_0x0c4c8268(unaff_r7 + 0x2cc);
                    *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
                    *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                    func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,
                                    unaff_r7 + 0x7c);
                  }
                  *(undefined2 *)(unaff_r4 + 0x1fa) = 0;
                  uRam2010f058 = 0;
                  goto LAB_0c42e286;
                }
                uRam2010f058 = 6;
              }
            }
          }
        }
      }
    }
    *(ushort *)(unaff_r4 + 0x1fa) = uRam2010f058;
  }
LAB_0c42e286:
  unaff_r4 = *(int *)(unaff_r11 + 4);
  cVar7 = *(char *)(unaff_r4 + 0x1f8);
  if (cVar7 == '\x01') goto LAB_0c42e028;
  uVar19 = *(uint *)(unaff_r9 + 8);
  *(uint *)(unaff_r7 + 0x3c) = uVar19;
LAB_0c42dffa:
  iVar15 = *(int *)(unaff_r7 + 0x3c);
  if (((iVar15 * -0x49249249 + 0x12492492U < 0x24924925) || ((iVar15 / 7) * 7 + 6 == iVar15)) &&
     (6 < *(int *)(unaff_r7 + 0x3c))) {
    iVar15 = func_0x0c4c79f8();
    if (iVar15 == 0) {
      if (**(char **)(unaff_r7 + 0x2c) == '\0') {
        iVar15 = func_0x0c4c79f8();
        if ((iVar15 == 0) && (iVar15 = func_0x0c4c79f8(), iVar15 == 0)) {
          *(undefined1 *)(unaff_r9 + 0x58) = 0x99;
        }
        else if (**(char **)(unaff_r7 + 0x2c) == '\0') {
          *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
          unaff_r4 = *(int *)(unaff_r11 + 4);
          cVar7 = *(char *)(unaff_r4 + 0x1f8);
          goto LAB_0c42e022;
        }
        unaff_r4 = *(int *)(unaff_r11 + 4);
        cVar7 = *(char *)(unaff_r4 + 0x1f8);
      }
      else {
        *(undefined1 *)(unaff_r9 + 0x58) = 0x4c;
        unaff_r4 = *(int *)(unaff_r11 + 4);
        cVar7 = *(char *)(unaff_r4 + 0x1f8);
      }
    }
    else {
      *(undefined1 *)(unaff_r9 + 0x58) = 0;
      unaff_r4 = *(int *)(unaff_r11 + 4);
      cVar7 = *(char *)(unaff_r4 + 0x1f8);
    }
  }
LAB_0c42e022:
  if (cVar7 != '\x02') goto LAB_0c42e028;
  uVar19 = *(uint *)(unaff_r9 + 8);
  uVar22 = (uint)uRam2010f058;
  *(ushort *)(unaff_r4 + 0x1fa) = uRam2010f058;
  if (uVar22 == 0) {
    *(uint *)(unaff_r4 + 0x1fc) = uRam2010f054;
    goto LAB_0c42e028;
  }
  uVar14 = uRam2010f054;
  if (uRam2010f054 == 6) {
    uVar14 = 0xffffffff;
  }
  *(uint *)(unaff_r4 + 0x1fc) = uVar14;
  if (6 < uVar22) goto LAB_0c42e028;
  iVar15 = unaff_r4 + uVar22 * 4;
  *(int *)(unaff_r7 + 0x3c) = iVar15;
  iVar15 = *(int *)(iVar15 + 0x1d4);
  if ((0x41U >> ((int)uVar19 % 7 & 0xffU) & 1) == 0) {
    if (iVar15 < 1) {
      if (uVar22 == 6) goto LAB_0c42e028;
      if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) {
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
LAB_0c42ebaa:
        uVar14 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
        if (uVar14 != 0) {
LAB_0c42e5f8:
          *(uint *)(unaff_r7 + 0x38) = (uVar22 + 9 + *(int *)(unaff_r4 + 0x1fc)) - uVar14 & 0xffff;
        }
        if (*(int *)(unaff_r7 + 0x38) != 0) goto LAB_0c42e610;
      }
LAB_0c42eb1c:
      if (uVar22 == 5) goto LAB_0c42e028;
      if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) &&
         (uVar14 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar14 != 0)) {
LAB_0c42e62e:
        uVar14 = (uVar22 + 10 + *(int *)(unaff_r4 + 0x1fc)) - uVar14 & 0xffff;
        *(uint *)(unaff_r7 + 0x38) = uVar14;
        if (uVar14 != 0) goto LAB_0c42e644;
      }
      if (uVar22 == 4) goto LAB_0c42e028;
      if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) &&
         (uVar14 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar14 != 0)) {
LAB_0c42e662:
        uVar14 = (uVar22 + 0xb + *(int *)(unaff_r4 + 0x1fc)) - uVar14 & 0xffff;
        *(uint *)(unaff_r7 + 0x38) = uVar14;
        if (uVar14 != 0) goto LAB_0c42e678;
      }
      if (uVar22 == 3) goto LAB_0c42e028;
      if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) &&
         (uVar14 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar14 != 0)) {
LAB_0c42e696:
        uVar14 = (uVar22 + 0xc + *(int *)(unaff_r4 + 0x1fc)) - uVar14 & 0xffff;
        *(uint *)(unaff_r7 + 0x38) = uVar14;
        if (uVar14 != 0) goto LAB_0c42e6ac;
      }
      if (((uVar22 != 1) || (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8) < 1)) ||
         (uVar22 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar22 == 0)) goto LAB_0c42e028;
LAB_0c42e6cc:
      uVar22 = (*(int *)(unaff_r4 + 0x1fc) + 0xe) - uVar22 & 0xffff;
      *(uint *)(unaff_r7 + 0x38) = uVar22;
      if (uVar22 == 0) goto LAB_0c42e028;
    }
    else {
      uVar14 = uVar14 + 8 & 0xffff;
      *(uint *)(unaff_r7 + 0x38) = uVar14;
      if (uVar14 == 0) {
        if (uVar22 == 6) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) {
LAB_0c42e5f4:
          uVar14 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
          goto LAB_0c42e5f8;
        }
        goto LAB_0c42eb1c;
      }
      if (uVar19 == uVar14) {
        iVar15 = *(int *)(unaff_r7 + 0x5c) +
                 ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar15;
        *(int *)(unaff_r7 + 0x84) = iVar15 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c8268(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        if (uVar22 == 6) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) goto LAB_0c42ebaa;
LAB_0c42e610:
        if (uVar19 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42e618;
        iVar15 = *(int *)(unaff_r7 + 0x5c) +
                 ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar15;
        *(int *)(unaff_r7 + 0x84) = iVar15 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c8268(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        if (uVar22 == 5) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) goto LAB_0c42e628;
LAB_0c42e644:
        if (uVar19 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42e64c;
        iVar15 = *(int *)(unaff_r7 + 0x5c) +
                 ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar15;
        *(int *)(unaff_r7 + 0x84) = iVar15 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c8268(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        if (uVar22 == 4) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) goto LAB_0c42e65c;
LAB_0c42e678:
        if (uVar19 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42e680;
        iVar15 = *(int *)(unaff_r7 + 0x5c) +
                 ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar15;
        *(int *)(unaff_r7 + 0x84) = iVar15 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c8268(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        if (uVar22 == 3) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) goto LAB_0c42e690;
LAB_0c42e6ac:
        if (uVar19 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42e6b4;
        iVar15 = *(int *)(unaff_r7 + 0x5c) +
                 ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar15;
        *(int *)(unaff_r7 + 0x84) = iVar15 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c8268(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        if (uVar22 != 1) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8)) goto LAB_0c42e6c6;
      }
      else {
        if (uVar22 == 6) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) goto LAB_0c42e5f4;
LAB_0c42e618:
        if (uVar22 == 5) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) {
LAB_0c42e628:
          uVar14 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
          if (uVar14 == 0) goto LAB_0c42e644;
          goto LAB_0c42e62e;
        }
LAB_0c42e64c:
        if (uVar22 == 4) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) {
LAB_0c42e65c:
          uVar14 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
          if (uVar14 != 0) goto LAB_0c42e662;
          goto LAB_0c42e678;
        }
LAB_0c42e680:
        if (uVar22 == 3) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) {
LAB_0c42e690:
          uVar14 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
          if (uVar14 != 0) goto LAB_0c42e696;
          goto LAB_0c42e6ac;
        }
LAB_0c42e6b4:
        if ((uVar22 != 1) || (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8) < 1)) goto LAB_0c42e028;
LAB_0c42e6c6:
        uVar22 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
        if (uVar22 != 0) goto LAB_0c42e6cc;
      }
    }
    if (*(uint *)(unaff_r7 + 0x38) != uVar19) goto LAB_0c42e028;
  }
  else {
    if (iVar15 < 1) {
LAB_0c42eada:
      if (uVar22 == 6) goto LAB_0c42e028;
      if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) {
LAB_0c42e7c8:
        uVar14 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
LAB_0c42e7cc:
        uVar14 = (uVar22 + 9 + *(int *)(unaff_r4 + 0x1fc)) - uVar14 & 0xffff;
        *(uint *)(unaff_r7 + 0x38) = uVar14;
        if (uVar14 != 0) goto LAB_0c42eccc;
      }
      if (uVar22 == 5) goto LAB_0c42e028;
      if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) &&
         (uVar14 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar14 != 0)) {
LAB_0c42e7fe:
        uVar14 = (uVar22 + 10 + *(int *)(unaff_r4 + 0x1fc)) - uVar14 & 0xffff;
        *(uint *)(unaff_r7 + 0x38) = uVar14;
        if (uVar14 != 0) goto LAB_0c42e814;
      }
      if (uVar22 == 4) goto LAB_0c42e028;
      if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) &&
         (uVar14 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar14 != 0)) {
LAB_0c42e832:
        uVar14 = (uVar22 + 0xb + *(int *)(unaff_r4 + 0x1fc)) - uVar14 & 0xffff;
        *(uint *)(unaff_r7 + 0x38) = uVar14;
        if (uVar14 != 0) goto LAB_0c42e848;
      }
      if (uVar22 == 3) goto LAB_0c42e028;
      if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) &&
         (uVar14 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar14 != 0)) {
LAB_0c42e866:
        uVar14 = (uVar22 + 0xc + *(int *)(unaff_r4 + 0x1fc)) - uVar14 & 0xffff;
        *(uint *)(unaff_r7 + 0x38) = uVar14;
        if (uVar14 != 0) goto LAB_0c42e87c;
      }
      if (((uVar22 != 1) || (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8) < 1)) ||
         (uVar22 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar22 == 0)) goto LAB_0c42e028;
LAB_0c42e89c:
      uVar22 = (*(int *)(unaff_r4 + 0x1fc) + 0xe) - uVar22 & 0xffff;
      *(uint *)(unaff_r7 + 0x38) = uVar22;
      if (uVar22 == 0) goto LAB_0c42e028;
    }
    else {
      uVar14 = uVar14 + 8 & 0xffff;
      *(uint *)(unaff_r7 + 0x38) = uVar14;
      if (uVar14 == 0) goto LAB_0c42eada;
      if (uVar19 == uVar14) {
        iVar15 = *(int *)(unaff_r7 + 100);
        *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
        iVar15 = *(int *)(unaff_r7 + 0x5c) + ((iVar15 - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar15;
        *(int *)(unaff_r7 + 0x84) = iVar15 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c8268(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        if (uVar22 == 6) goto LAB_0c42e028;
        if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) &&
           (uVar14 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar14 != 0)) goto LAB_0c42e7cc;
LAB_0c42eccc:
        if (uVar19 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42ecd4;
        iVar15 = *(int *)(unaff_r7 + 100);
        *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
        iVar15 = *(int *)(unaff_r7 + 0x5c) + ((iVar15 - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar15;
        *(int *)(unaff_r7 + 0x84) = iVar15 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c8268(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        if (uVar22 == 5) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) goto LAB_0c42ece6;
LAB_0c42e814:
        if (uVar19 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42e81c;
        iVar15 = *(int *)(unaff_r7 + 100);
        *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
        iVar15 = *(int *)(unaff_r7 + 0x5c) + ((iVar15 - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar15;
        *(int *)(unaff_r7 + 0x84) = iVar15 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c8268(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        if (uVar22 == 4) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) goto LAB_0c42e82c;
LAB_0c42e848:
        if (uVar19 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42e850;
        iVar15 = *(int *)(unaff_r7 + 100);
        *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
        iVar15 = *(int *)(unaff_r7 + 0x5c) + ((iVar15 - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar15;
        *(int *)(unaff_r7 + 0x84) = iVar15 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c8268(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        if (uVar22 == 3) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) goto LAB_0c42e860;
LAB_0c42e87c:
        if (uVar19 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42e884;
        iVar15 = *(int *)(unaff_r7 + 100);
        *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
        iVar15 = *(int *)(unaff_r7 + 0x5c) + ((iVar15 - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar15;
        *(int *)(unaff_r7 + 0x84) = iVar15 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c8268(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        if (uVar22 != 1) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8)) goto LAB_0c42e896;
      }
      else {
        if (uVar22 == 6) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) goto LAB_0c42e7c8;
LAB_0c42ecd4:
        if (uVar22 == 5) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) {
LAB_0c42ece6:
          uVar14 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
          if (uVar14 != 0) goto LAB_0c42e7fe;
          goto LAB_0c42e814;
        }
LAB_0c42e81c:
        if (uVar22 == 4) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) {
LAB_0c42e82c:
          uVar14 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
          if (uVar14 != 0) goto LAB_0c42e832;
          goto LAB_0c42e848;
        }
LAB_0c42e850:
        if (uVar22 == 3) goto LAB_0c42e028;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) {
LAB_0c42e860:
          uVar14 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
          if (uVar14 != 0) goto LAB_0c42e866;
          goto LAB_0c42e87c;
        }
LAB_0c42e884:
        if ((uVar22 != 1) || (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8) < 1)) goto LAB_0c42e028;
LAB_0c42e896:
        uVar22 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
        if (uVar22 != 0) goto LAB_0c42e89c;
      }
    }
    if (uVar19 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42e028;
    *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
  }
  iVar15 = *(int *)(unaff_r7 + 0x5c) +
           ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
  *(int *)(unaff_r7 + 0x7c) = iVar15;
  *(int *)(unaff_r7 + 0x84) = iVar15 + 5;
  *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
  *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
  func_0x0c4c8268(unaff_r7 + 0x2cc);
  *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
  *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
  func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
LAB_0c42e028:
  do {
    bVar17 = (byte)uVar19;
    func_0x0c4c8e88(*(undefined4 *)(unaff_r7 + 0x30),unaff_r9,unaff_r7 + 0x5c);
    do {
      do {
        unaff_r10 = unaff_r10 + 1;
        if (*(uint *)(unaff_r11 + 0x40) <= unaff_r10) {
          *(byte *)(unaff_r11 + 0x32) = *(byte *)(unaff_r11 + 0x32) & 0xf7;
          return;
        }
        iVar15 = *(int *)(*(int *)(unaff_r11 + 0x38) + unaff_r10 * 0x10);
        iVar13 = *(int *)(unaff_r11 + 0x38) + unaff_r10 * 0x10;
        iVar10 = *(int *)(iVar13 + 4);
        iVar4 = *(int *)(iVar13 + 0xc);
        *(int *)(unaff_r7 + 100) = *(int *)(unaff_r7 + 0x4c) + *(int *)(iVar13 + 8);
        *(int *)(unaff_r7 + 0x5c) = iVar15 + *(int *)(unaff_r7 + 0x4c);
        *(int *)(unaff_r7 + 0x68) = *(int *)(unaff_r7 + 0x50) + iVar4;
        iVar15 = *(int *)(unaff_r11 + 0x34);
        *(int *)(unaff_r7 + 0x60) = iVar10 + *(int *)(unaff_r7 + 0x50);
        puVar5 = (undefined4 *)(iVar15 + (unaff_r8 + 0x3fffffff) * 4);
        do {
          iVar15 = unaff_r8;
          puVar5 = puVar5 + 1;
          unaff_r8 = iVar15 + 1;
          uVar19 = *(byte *)*puVar5 - 10;
          if (uVar19 == 0) {
            uVar19 = (uint)((byte *)*puVar5)[1];
          }
        } while (uVar19 == 0);
        *(int *)(unaff_r7 + 0x38) = iVar15;
        iVar15 = func_0x0c4c7f50(unaff_r7 + 0x5c,*(undefined4 *)(unaff_r7 + 0x28));
      } while (iVar15 == 0);
      uVar19 = *(uint *)(*(int *)(unaff_r11 + 0x3c) + unaff_r10 * 4);
      *(uint *)(unaff_r7 + 0x24) = unaff_r10 * 4;
    } while ((int)(uVar19 << 0x1b) < 0);
    if ((int)(uVar19 << 0x17) < 0) {
      if ((uVar19 & 0x40) == 0) {
        if (*(uint *)(unaff_r11 + 0x48) == unaff_r10) {
          uVar22 = 0x21;
          uVar19 = 1;
LAB_0c42e926:
          uVar14 = *(uint *)(unaff_r7 + 0x1c);
          if ((uVar14 & 0x20) == 0) {
            uVar22 = uVar19;
          }
          uVar12 = (ushort)uVar22;
          if ((int)(uVar14 << 0x1e) < 0) {
            uVar19 = uVar22 | 2;
            uVar21 = uVar19;
            uVar6 = uVar22;
            if ((uVar14 & 4) != 0) {
LAB_0c42e948:
              uVar21 = uVar19 | 4;
              uVar6 = uVar19;
            }
            uVar22 = uVar21;
            uVar12 = (ushort)uVar22;
            if ((uVar14 & 8) == 0) {
              *(uint *)(unaff_r7 + 0x34) = uVar6 & 0x20;
              goto LAB_0c42dd82;
            }
          }
          else {
            uVar19 = uVar22;
            if ((uVar14 & 4) != 0) goto LAB_0c42e948;
            if ((uVar14 & 8) == 0) {
              if (uVar22 == 0) goto LAB_0c42e2ec;
              *(uint *)(unaff_r7 + 0x34) = uVar22 & 0x20;
              goto LAB_0c42dd82;
            }
          }
          uVar12 = (ushort)uVar22 | 8;
          *(uint *)(unaff_r7 + 0x34) = uVar22 & 0x20;
        }
        else {
          uVar12 = 1;
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
        }
      }
      else {
        uVar12 = 0x81;
LAB_0c42e4a0:
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
      }
LAB_0c42dd82:
      *(ushort *)(unaff_r11 + 0x30) = uVar12;
      *(byte *)(unaff_r11 + 0x32) = *(byte *)(unaff_r11 + 0x32) | 8;
      func_0x0c4c8268(unaff_r7 + 0x154);
      func_0x0c4c9098(unaff_r7 + 0x8c);
      func_0x0c4c81a8();
      func_0x0c4c8e20();
      *(uint *)(unaff_r7 + 0x15c) = unaff_r10;
      *(short *)(unaff_r11 + 0x30) = (short)*(undefined4 *)(unaff_r7 + 0x1c);
      *(byte *)(unaff_r11 + 0x32) = *(byte *)(unaff_r11 + 0x32) & 0xf7;
      if ((*(byte *)(unaff_r7 + 0x1e9) & 0x1f) < 0x10) {
        iVar4 = *(int *)(unaff_r7 + 0x68);
        iVar15 = *(int *)(unaff_r7 + 0x60);
      }
      else {
LAB_0c42e322:
        *(byte *)(unaff_r7 + 0x1e9) = *(byte *)(unaff_r7 + 0x1e9) & 0xe0 | 0xf;
        bVar23 = *(int *)(unaff_r7 + 0x5c) != *(int *)(unaff_r11 + 0x1c) + *(int *)(unaff_r7 + 0xc);
        if (bVar23) {
          bVar8 = 0xf;
          uVar16 = 6;
        }
        else {
          bVar8 = 0xb;
          uVar16 = 2;
        }
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar16;
        *(byte *)(unaff_r7 + 0x1e9) = *(byte *)(unaff_r7 + 0x1e9) & 0xe0 | bVar8;
        if (bVar23) {
          bVar17 = 0xc;
        }
        if (bVar23) {
          bVar9 = 0xe;
          bVar1 = 0xd;
          bVar3 = 4;
          bVar8 = 5;
          bVar20 = 7;
        }
        else {
          bVar17 = 8;
          bVar9 = 10;
          bVar1 = 9;
          bVar3 = 0;
          bVar8 = 1;
          bVar20 = 3;
        }
        if (*(int *)(unaff_r7 + 100) == *(int *)(unaff_r11 + 0x24) - *(int *)(unaff_r7 + 8)) {
          bVar9 = (byte)*(undefined4 *)(unaff_r7 + 0x3c);
          *(byte *)(unaff_r7 + 0x1e9) = *(byte *)(unaff_r7 + 0x1e9) & 0xe0 | bVar20;
          bVar1 = bVar8;
          bVar17 = bVar3;
        }
        iVar15 = *(int *)(unaff_r7 + 0x60);
        if (iVar15 == *(int *)(unaff_r11 + 0x20) + *(int *)(unaff_r7 + 0x14)) {
          *(byte *)(unaff_r7 + 0x1e9) = *(byte *)(unaff_r7 + 0x1e9) & 0xe0 | bVar1;
          bVar9 = bVar17;
        }
        iVar4 = *(int *)(unaff_r7 + 0x68);
        if (iVar4 == *(int *)(unaff_r11 + 0x28) - *(int *)(unaff_r7 + 0x10)) {
          *(byte *)(unaff_r7 + 0x1e9) = *(byte *)(unaff_r7 + 0x1e9) & 0xe0 | bVar9 & 0x1f;
        }
      }
      *(int *)(unaff_r7 + 0x20) = (iVar4 - iVar15) + 1;
      if (*(int *)(unaff_r7 + 0x34) != 0) {
        if (*(int *)(*(int *)(unaff_r11 + 0x3c) + *(int *)(unaff_r7 + 0x24)) << 0x15 < 0) {
          *(int *)(unaff_r7 + 0x60) = iVar15 - *(int *)(unaff_r7 + 0x20);
        }
        *(undefined4 *)(unaff_r7 + 0x34) = 0x20;
      }
    }
    else {
      if ((uVar19 & 0x40) != 0) {
        uVar12 = 0x80;
        goto LAB_0c42e4a0;
      }
      if (unaff_r10 == *(uint *)(unaff_r11 + 0x48)) {
        uVar22 = 0x20;
        uVar19 = 0;
        goto LAB_0c42e926;
      }
LAB_0c42e2ec:
      func_0x0c4c89d0(unaff_r7 + 0x154,unaff_r7 + 0x210,0xbc);
      func_0x0c4c89d0(unaff_r7 + 0x8c,unaff_r7 + 0xf0,100);
      *(uint *)(unaff_r7 + 0x15c) = unaff_r10;
      if (0xf < (*(byte *)(unaff_r7 + 0x1e9) & 0x1f)) {
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        goto LAB_0c42e322;
      }
      *(int *)(unaff_r7 + 0x20) = (*(int *)(unaff_r7 + 0x68) - *(int *)(unaff_r7 + 0x60)) + 1;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
    }
    unaff_r9 = unaff_r7 + 0x8c;
    *(uint *)(unaff_r7 + 0x3c) = unaff_r10;
    if (*(int *)(unaff_r7 + 0x158) == 0x50000) {
      if (((int)unaff_r10 < 7) || (iVar15 = func_0x0c4c79f8(), iVar15 != 0)) {
LAB_0c42de1c:
        *(undefined1 *)(unaff_r7 + 0x174) = 0;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0x2010f050;
        *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
      }
      else {
        iVar15 = func_0x0c4c79f8();
        if (iVar15 == 0) {
          iVar15 = func_0x0c4c79f8();
          if (iVar15 == 0) goto LAB_0c42de1c;
          *(undefined1 *)(unaff_r7 + 0x174) = 0xff;
          uVar16 = func_0x0c4c8498(5);
          *(undefined4 *)(unaff_r7 + 0x2c) = 0x2010f050;
          cVar7 = cRam2010f050;
          *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
          if (cVar7 == '\0') {
            uVar11 = 0x16;
          }
          else {
            uVar11 = 10;
          }
          *(undefined4 *)(unaff_r7 + 0x170) = uVar11;
          *(char *)(unaff_r7 + 0x175) = (char)uVar16;
          *(char *)(unaff_r7 + 0x176) = (char)((uint)uVar16 >> 8);
          *(char *)(unaff_r7 + 0x177) = (char)((uint)uVar16 >> 0x10);
        }
        else {
          *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
          *(undefined1 *)(unaff_r7 + 0x174) = 0;
          *(undefined4 *)(unaff_r7 + 0x2c) = 0x2010f050;
        }
      }
      iVar15 = func_0x0c4c79f8();
      if ((iVar15 != 0) || (iVar15 = func_0x0c4c79f8(), iVar15 != 0)) {
        func_0x0c4c79f8();
      }
      uVar19 = *(uint *)(unaff_r7 + 0x15c);
      if (*(char *)(*(int *)(unaff_r11 + 4) + 0x1f8) != '\x01') goto LAB_0c42de64;
LAB_0c42e092:
      iVar15 = func_0x0c4c8938();
      if (iVar15 != 0) {
        func_0x0c4c7a90();
        iVar15 = func_0x0c4c9078();
        if (iVar15 == 0) {
          func_0x0c4c7a90();
          iVar15 = func_0x0c4c8568();
          if (iVar15 == 0) {
            uVar16 = func_0x0c4c9038();
            *(undefined4 *)(unaff_r7 + 4) = uVar16;
            func_0x0c4c7db8();
            sVar2 = FUN_0c12bcd8();
            uVar22 = *(uint *)(unaff_r7 + 4) & 0xffff;
            uVar14 = uVar22 / 7;
            if ((((uVar14 + (uVar22 - uVar14 >> 1)) * 0x4000 >> 0x10) * 7 == uVar19) && (sVar2 != 0)
               ) {
              func_0x0c4c7c88();
              *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -5;
              *(int *)(unaff_r7 + 0x84) = *(int *)(unaff_r7 + 0x74) + 5;
              *(int *)(unaff_r7 + 0x7c) = *(int *)(unaff_r7 + 0x6c) + -5;
              *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x68) + 5;
              func_0x0c4c8268(unaff_r7 + 0x2cc);
              *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
              *(undefined4 *)(unaff_r7 + 0x2ec) = 0x222222ff;
              func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
            }
          }
        }
      }
      if (*(char *)(*(int *)(unaff_r11 + 4) + 0x1f8) != '\x01') {
        uVar19 = *(uint *)(unaff_r7 + 0x15c);
        goto LAB_0c42de64;
      }
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x2c) = 0x2010f050;
      uVar19 = unaff_r10;
      if (*(char *)(*(int *)(unaff_r11 + 4) + 0x1f8) == '\x01') goto LAB_0c42e092;
LAB_0c42de64:
      iVar15 = func_0x0c4c8938();
      if (iVar15 != 0) {
        func_0x0c4c7a90();
        iVar15 = func_0x0c4c9078();
        if (iVar15 == 0) {
          func_0x0c4c7a90();
          iVar15 = func_0x0c4c8568();
          if (iVar15 == 0) {
            uVar16 = func_0x0c4c9038();
            *(undefined4 *)(unaff_r7 + 4) = uVar16;
            func_0x0c4c7db8();
            sVar2 = FUN_0c12bcd8();
            uVar22 = *(uint *)(unaff_r7 + 4) & 0xffff;
            uVar14 = uVar22 / 7;
            if ((uVar19 == ((uVar14 + (uVar22 - uVar14 >> 1)) * 0x4000 >> 0x10) * 7) && (sVar2 != 0)
               ) {
              func_0x0c4c7c88();
              *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -5;
              *(int *)(unaff_r7 + 0x84) = *(int *)(unaff_r7 + 0x74) + 5;
              *(int *)(unaff_r7 + 0x7c) = *(int *)(unaff_r7 + 0x6c) + -5;
              *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x68) + 5;
              func_0x0c4c8268(unaff_r7 + 0x2cc);
              *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
              *(undefined4 *)(unaff_r7 + 0x2ec) = 0x222222ff;
              func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
            }
          }
        }
      }
    }
    iVar4 = *(int *)(unaff_r7 + 0x60) + -5;
    iVar15 = *(int *)(unaff_r7 + 0x68) + 5;
    if (**(char **)(unaff_r7 + 0x2c) == '\0') {
      iVar10 = -4;
      iVar4 = iVar4 - *(int *)(unaff_r7 + 0x18);
      iVar15 = iVar15 + *(int *)(unaff_r7 + 0x18);
      iVar13 = *(int *)(unaff_r7 + 100) + 4;
      *(undefined4 *)(unaff_r7 + 0x170) = 0x7fff;
    }
    else {
      iVar10 = -2;
      iVar13 = *(int *)(unaff_r7 + 100) + 2;
    }
    iVar10 = *(int *)(unaff_r7 + 0x5c) + iVar10;
    iVar13 = (iVar13 - iVar10) + 1;
    iVar18 = (iVar15 - iVar4) + 1;
    iVar15 = iVar18;
    if (iVar13 <= iVar18) {
      iVar15 = iVar13;
    }
    iVar4 = iVar4 + (iVar18 - iVar15) / 2;
    iVar10 = iVar10 + (iVar13 - iVar15) / 2;
    *(int *)(unaff_r7 + 0x6c) = iVar10;
    *(int *)(unaff_r7 + 0x74) = iVar10 + iVar15;
    *(int *)(unaff_r7 + 0x70) = iVar4;
    *(int *)(unaff_r7 + 0x78) = iVar15 + iVar4;
    func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x154,(int *)(unaff_r7 + 0x6c));
    uVar16 = *(undefined4 *)(*(int *)(unaff_r11 + 0x34) + *(int *)(unaff_r7 + 0x38) * 4);
    func_0x0c4c8030(unaff_r7 + 0x44,uVar16,*(undefined4 *)(unaff_r7 + 0xb8),
                    *(undefined4 *)(unaff_r7 + 0xd4));
    iVar4 = *(int *)(unaff_r7 + 0x5c) +
            (((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + 1) -
            *(int *)(unaff_r7 + 0x44)) / 2;
    iVar10 = *(int *)(unaff_r7 + 0x60) +
             (((*(int *)(unaff_r7 + 0x68) - *(int *)(unaff_r7 + 0x60)) + 1) -
             *(int *)(unaff_r7 + 0x48)) / 2;
    *(int *)(unaff_r7 + 0x5c) = iVar4;
    iVar15 = *(int *)(unaff_r7 + 0x48) + iVar10;
    *(int *)(unaff_r7 + 100) = *(int *)(unaff_r7 + 0x44) + iVar4;
    *(int *)(unaff_r7 + 0x60) = iVar10;
    *(int *)(unaff_r7 + 0x68) = iVar15;
    if ((*(int *)(unaff_r7 + 0x34) != 0) &&
       (*(int *)(*(int *)(unaff_r11 + 0x3c) + *(int *)(unaff_r7 + 0x24)) << 0x15 < 0)) {
      iVar4 = -(*(int *)(unaff_r7 + 0x20) / 2);
      *(int *)(unaff_r7 + 0x60) = iVar10 + iVar4;
      *(int *)(unaff_r7 + 0x68) = iVar15 + iVar4;
    }
    *(undefined4 *)(unaff_r7 + 0xa8) = uVar16;
    *(byte *)(unaff_r7 + 0xe8) = *(byte *)(unaff_r7 + 0xe8) | 0x40;
    *(uint *)(unaff_r7 + 0x94) = unaff_r10;
    if (*(int *)(unaff_r7 + 0x90) == 0x50000) {
      if ((int)unaff_r10 < 7) {
        if (**(char **)(unaff_r7 + 0x2c) == '\0') {
          if ((unaff_r10 == 0) || (unaff_r10 == 6)) {
            iVar15 = func_0x0c4c79f8();
            if ((iVar15 == 0) && (iVar15 = func_0x0c4c79f8(), iVar15 == 0)) {
              *(undefined1 *)(unaff_r7 + 0xe4) = 0x99;
            }
            else if (**(char **)(unaff_r7 + 0x2c) == '\0') {
              *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
            }
          }
LAB_0c42e4f0:
          *(undefined2 *)(unaff_r7 + 0xc4) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0xc6) = 0xff;
        }
        else {
          if ((unaff_r10 == 0) || (unaff_r10 == 6)) {
            *(undefined1 *)(unaff_r7 + 0xe4) = 0x4c;
          }
LAB_0c42dfb0:
          *(undefined2 *)(unaff_r7 + 0xc4) = 0;
          *(undefined1 *)(unaff_r7 + 0xc6) = 0;
        }
      }
      else {
        iVar15 = func_0x0c4c79f8();
        if (iVar15 == 0) {
          iVar15 = func_0x0c4c79f8();
          if (iVar15 == 0) {
            iVar15 = func_0x0c4c79f8();
            if (iVar15 == 0) {
              if (**(char **)(unaff_r7 + 0x2c) != '\0') goto LAB_0c42f18a;
              *(undefined2 *)(unaff_r7 + 0xc4) = 0xffff;
              *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
              *(undefined1 *)(unaff_r7 + 0xc6) = 0xff;
            }
            else {
              if (**(char **)(unaff_r7 + 0x2c) != '\0') {
LAB_0c42f18a:
                iVar15 = func_0x0c4c79f8();
                if (iVar15 != 0) goto LAB_0c42e4f0;
                goto LAB_0c42dfb0;
              }
              *(undefined2 *)(unaff_r7 + 0xc4) = 0xffff;
              *(undefined1 *)(unaff_r7 + 0xc6) = 0xff;
              if ((int)((0x41U >> ((int)unaff_r10 % 7 & 0xffU)) << 0x1f) < 0) {
                *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
              }
            }
          }
        }
        else {
          *(undefined1 *)(unaff_r7 + 0xe4) = 0;
        }
      }
      iVar15 = func_0x0c4c79f8();
      if (iVar15 == 0) {
        iVar15 = func_0x0c4c79f8();
        if (((iVar15 != 0) && (iVar15 = func_0x0c4c79f8(), iVar15 == 0)) &&
           (**(char **)(unaff_r7 + 0x2c) == '\0')) {
          *(undefined2 *)(unaff_r7 + 0xc4) = 0x7af7;
          *(undefined1 *)(unaff_r7 + 0xc6) = 0x27;
          *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
        }
LAB_0c42e3ea:
        uVar19 = *(uint *)(unaff_r7 + 0x94);
      }
      else {
        iVar15 = func_0x0c4c79f8();
        if (iVar15 != 0) goto LAB_0c42e3ea;
        uVar19 = *(uint *)(unaff_r7 + 0x94);
        if (**(char **)(unaff_r7 + 0x2c) == '\0') {
          *(undefined2 *)(unaff_r7 + 0xc4) = 0x4c42;
          *(undefined1 *)(unaff_r7 + 0xc6) = 0xf9;
          *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
        }
      }
      unaff_r4 = *(int *)(unaff_r11 + 4);
      *(uint *)(unaff_r7 + 0x3c) = uVar19;
      cVar7 = *(char *)(unaff_r4 + 0x1f8);
    }
    else {
      unaff_r4 = *(int *)(unaff_r11 + 4);
      cVar7 = *(char *)(unaff_r4 + 0x1f8);
      uVar19 = unaff_r10;
    }
    if (cVar7 != '\x01') goto LAB_0c42dffa;
    iVar15 = *(int *)(unaff_r7 + 0x3c);
    unaff_r5 = iVar15 % 7;
    if ((unaff_r5 != 0) && ((iVar15 / 7) * 7 + 6 != iVar15)) goto LAB_0c42e0ea;
    if (6 < *(int *)(unaff_r7 + 0x3c)) {
      iVar15 = func_0x0c4c79f8();
      if (iVar15 != 0) {
        *(undefined1 *)(unaff_r7 + 0xe4) = 0;
        goto LAB_0c42e0ea;
      }
      iVar15 = func_0x0c4c79f8();
      if (iVar15 == 0) {
        iVar15 = func_0x0c4c79f8();
        if ((iVar15 == 0) && (iVar15 = func_0x0c4c79f8(), iVar15 == 0)) {
          *(undefined1 *)(unaff_r7 + 0xe4) = 0x99;
          goto LAB_0c42e0ea;
        }
        if (**(char **)(unaff_r7 + 0x2c) != '\0') goto LAB_0c42e0ea;
      }
      in_r3 = 0xff;
      goto code_r0x0c42eb02;
    }
  } while( true );
}


