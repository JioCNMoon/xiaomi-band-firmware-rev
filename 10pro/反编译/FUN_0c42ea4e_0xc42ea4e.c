// FUN_0c42ea4e @ 0xc42ea4e  (thumb)

void FUN_0c42ea4e(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined4 *puVar6;
  uint uVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  undefined4 uVar12;
  ushort uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  byte bVar18;
  int iVar19;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  byte bVar20;
  uint uVar21;
  uint uVar22;
  char in_ZR;
  bool bVar23;
  
code_r0x0c42ea4e:
  if (in_ZR == '\0') goto LAB_0c42f18a;
  *(undefined2 *)(unaff_r9 + 0x38) = 0xffff;
  *(undefined1 *)(unaff_r9 + 0x3a) = 0xff;
  uVar15 = unaff_r10;
  if ((int)((0x41U >> ((int)unaff_r10 % 7 & 0xffU)) << 0x1f) < 0) {
    *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
  }
LAB_0c42dfba:
  iVar3 = func_0x0c4c79f8();
  if (iVar3 == 0) {
    iVar3 = func_0x0c4c79f8();
    if (((iVar3 != 0) && (iVar3 = func_0x0c4c79f8(), iVar3 == 0)) &&
       (**(char **)(unaff_r7 + 0x2c) == '\0')) {
      *(undefined2 *)(unaff_r9 + 0x38) = 0x7af7;
      *(undefined1 *)(unaff_r9 + 0x3a) = 0x27;
      *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
    }
  }
  else {
    iVar3 = func_0x0c4c79f8();
    if (iVar3 == 0) {
      unaff_r10 = *(uint *)(unaff_r9 + 8);
      if (**(char **)(unaff_r7 + 0x2c) == '\0') {
        *(undefined2 *)(unaff_r9 + 0x38) = 0x4c42;
        *(undefined1 *)(unaff_r9 + 0x3a) = 0xf9;
        *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
      }
      goto LAB_0c42dfec;
    }
  }
  unaff_r10 = *(uint *)(unaff_r9 + 8);
LAB_0c42dfec:
  iVar3 = *(int *)(unaff_r11 + 4);
  *(uint *)(unaff_r7 + 0x3c) = unaff_r10;
  cVar8 = *(char *)(iVar3 + 0x1f8);
  if (cVar8 == '\x01') goto LAB_0c42e0c6;
LAB_0c42dffa:
  do {
    iVar4 = *(int *)(unaff_r7 + 0x3c);
    if (((iVar4 * -0x49249249 + 0x12492492U < 0x24924925) || ((iVar4 / 7) * 7 + 6 == iVar4)) &&
       (6 < *(int *)(unaff_r7 + 0x3c))) {
      iVar3 = func_0x0c4c79f8();
      if (iVar3 == 0) {
        if (**(char **)(unaff_r7 + 0x2c) == '\0') {
          iVar3 = func_0x0c4c79f8();
          if ((iVar3 == 0) && (iVar3 = func_0x0c4c79f8(), iVar3 == 0)) {
            *(undefined1 *)(unaff_r9 + 0x58) = 0x99;
          }
          else if (**(char **)(unaff_r7 + 0x2c) == '\0') {
            *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
            iVar3 = *(int *)(unaff_r11 + 4);
            cVar8 = *(char *)(iVar3 + 0x1f8);
            goto LAB_0c42e022;
          }
          iVar3 = *(int *)(unaff_r11 + 4);
          cVar8 = *(char *)(iVar3 + 0x1f8);
        }
        else {
          *(undefined1 *)(unaff_r9 + 0x58) = 0x4c;
          iVar3 = *(int *)(unaff_r11 + 4);
          cVar8 = *(char *)(iVar3 + 0x1f8);
        }
      }
      else {
        *(undefined1 *)(unaff_r9 + 0x58) = 0;
        iVar3 = *(int *)(unaff_r11 + 4);
        cVar8 = *(char *)(iVar3 + 0x1f8);
      }
    }
LAB_0c42e022:
    if (cVar8 == '\x02') {
      unaff_r10 = *(uint *)(unaff_r9 + 8);
      uVar22 = (uint)uRam2010f058;
      *(ushort *)(iVar3 + 0x1fa) = uRam2010f058;
      if (uVar22 == 0) {
        *(uint *)(iVar3 + 0x1fc) = uRam2010f054;
      }
      else {
        uVar16 = uRam2010f054;
        if (uRam2010f054 == 6) {
          uVar16 = 0xffffffff;
        }
        *(uint *)(iVar3 + 0x1fc) = uVar16;
        if (uVar22 < 7) {
          iVar4 = iVar3 + uVar22 * 4;
          *(int *)(unaff_r7 + 0x3c) = iVar4;
          iVar4 = *(int *)(iVar4 + 0x1d4);
          if ((0x41U >> ((int)unaff_r10 % 7 & 0xffU) & 1) == 0) {
            if (0 < iVar4) {
              uVar16 = uVar16 + 8 & 0xffff;
              *(uint *)(unaff_r7 + 0x38) = uVar16;
              if (uVar16 == 0) {
                if (uVar22 != 6) {
                  if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) {
LAB_0c42e5f4:
                    uVar16 = (uint)*(ushort *)(iVar3 + 0x1fa);
                    goto LAB_0c42e5f8;
                  }
                  goto LAB_0c42eb1c;
                }
              }
              else if (unaff_r10 == uVar16) {
                iVar4 = *(int *)(unaff_r7 + 0x5c) +
                        ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
                *(int *)(unaff_r7 + 0x7c) = iVar4;
                *(int *)(unaff_r7 + 0x84) = iVar4 + 5;
                *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
                *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
                func_0x0c4c8268(unaff_r7 + 0x2cc);
                *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
                *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
                if (uVar22 != 6) {
                  if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) goto LAB_0c42ebaa;
                  goto LAB_0c42e610;
                }
              }
              else if (uVar22 != 6) {
                if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) goto LAB_0c42e5f4;
LAB_0c42e618:
                if (uVar22 == 5) goto LAB_0c42e028;
                if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) {
LAB_0c42e628:
                  uVar16 = (uint)*(ushort *)(iVar3 + 0x1fa);
                  if (uVar16 == 0) goto LAB_0c42e644;
                  goto LAB_0c42e62e;
                }
                goto LAB_0c42e64c;
              }
              goto LAB_0c42e028;
            }
            if (uVar22 == 6) goto LAB_0c42e028;
            if (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8) < 1) {
LAB_0c42eb1c:
              if (uVar22 == 5) goto LAB_0c42e028;
              if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) &&
                 (uVar16 = (uint)*(ushort *)(iVar3 + 0x1fa), uVar16 != 0)) {
LAB_0c42e62e:
                uVar16 = (uVar22 + 10 + *(int *)(iVar3 + 0x1fc)) - uVar16 & 0xffff;
                *(uint *)(unaff_r7 + 0x38) = uVar16;
                if (uVar16 != 0) goto LAB_0c42e644;
              }
              if (uVar22 != 4) {
                if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) &&
                   (uVar16 = (uint)*(ushort *)(iVar3 + 0x1fa), uVar16 != 0)) {
LAB_0c42e662:
                  uVar16 = (uVar22 + 0xb + *(int *)(iVar3 + 0x1fc)) - uVar16 & 0xffff;
                  *(uint *)(unaff_r7 + 0x38) = uVar16;
                  if (uVar16 != 0) goto LAB_0c42e678;
                }
                if (uVar22 != 3) {
                  if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) &&
                     (uVar16 = (uint)*(ushort *)(iVar3 + 0x1fa), uVar16 != 0)) {
LAB_0c42e696:
                    uVar16 = (uVar22 + 0xc + *(int *)(iVar3 + 0x1fc)) - uVar16 & 0xffff;
                    *(uint *)(unaff_r7 + 0x38) = uVar16;
                    if (uVar16 != 0) goto LAB_0c42e6ac;
                  }
                  if (((uVar22 == 1) && (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8))) &&
                     (uVar22 = (uint)*(ushort *)(iVar3 + 0x1fa), uVar22 != 0)) {
LAB_0c42e6cc:
                    uVar22 = (*(int *)(iVar3 + 0x1fc) + 0xe) - uVar22 & 0xffff;
                    *(uint *)(unaff_r7 + 0x38) = uVar22;
                    if (uVar22 != 0) goto LAB_0c42e6de;
                  }
                }
              }
              goto LAB_0c42e028;
            }
            *(undefined4 *)(unaff_r7 + 0x38) = 0;
LAB_0c42ebaa:
            uVar16 = (uint)*(ushort *)(iVar3 + 0x1fa);
            if (uVar16 != 0) {
LAB_0c42e5f8:
              *(uint *)(unaff_r7 + 0x38) = (uVar22 + 9 + *(int *)(iVar3 + 0x1fc)) - uVar16 & 0xffff;
            }
            if (*(int *)(unaff_r7 + 0x38) == 0) goto LAB_0c42eb1c;
LAB_0c42e610:
            if (unaff_r10 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42e618;
            iVar4 = *(int *)(unaff_r7 + 0x5c) +
                    ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
            *(int *)(unaff_r7 + 0x7c) = iVar4;
            *(int *)(unaff_r7 + 0x84) = iVar4 + 5;
            *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
            *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
            func_0x0c4c8268(unaff_r7 + 0x2cc);
            *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
            *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
            func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
            if (uVar22 == 5) goto LAB_0c42e028;
            if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) goto LAB_0c42e628;
LAB_0c42e644:
            if (unaff_r10 == *(uint *)(unaff_r7 + 0x38)) {
              iVar4 = *(int *)(unaff_r7 + 0x5c) +
                      ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
              *(int *)(unaff_r7 + 0x7c) = iVar4;
              *(int *)(unaff_r7 + 0x84) = iVar4 + 5;
              *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
              *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
              func_0x0c4c8268(unaff_r7 + 0x2cc);
              *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
              *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
              func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
              if (uVar22 != 4) {
                if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) goto LAB_0c42e65c;
LAB_0c42e678:
                if (unaff_r10 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42e680;
                iVar4 = *(int *)(unaff_r7 + 0x5c) +
                        ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
                *(int *)(unaff_r7 + 0x7c) = iVar4;
                *(int *)(unaff_r7 + 0x84) = iVar4 + 5;
                *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
                *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
                func_0x0c4c8268(unaff_r7 + 0x2cc);
                *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
                *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
                if (uVar22 != 3) {
                  if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) goto LAB_0c42e690;
                  goto LAB_0c42e6ac;
                }
              }
              goto LAB_0c42e028;
            }
LAB_0c42e64c:
            if (uVar22 == 4) goto LAB_0c42e028;
            if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) {
LAB_0c42e65c:
              uVar16 = (uint)*(ushort *)(iVar3 + 0x1fa);
              if (uVar16 != 0) goto LAB_0c42e662;
              goto LAB_0c42e678;
            }
LAB_0c42e680:
            if (uVar22 == 3) goto LAB_0c42e028;
            if (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4) < 1) {
LAB_0c42e6b4:
              if ((uVar22 != 1) || (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8) < 1))
              goto LAB_0c42e028;
LAB_0c42e6c6:
              uVar22 = (uint)*(ushort *)(iVar3 + 0x1fa);
              if (uVar22 != 0) goto LAB_0c42e6cc;
            }
            else {
LAB_0c42e690:
              uVar16 = (uint)*(ushort *)(iVar3 + 0x1fa);
              if (uVar16 != 0) goto LAB_0c42e696;
LAB_0c42e6ac:
              if (unaff_r10 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42e6b4;
              iVar4 = *(int *)(unaff_r7 + 0x5c) +
                      ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
              *(int *)(unaff_r7 + 0x7c) = iVar4;
              *(int *)(unaff_r7 + 0x84) = iVar4 + 5;
              *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
              *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
              func_0x0c4c8268(unaff_r7 + 0x2cc);
              *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
              *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
              func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
              if (uVar22 != 1) goto LAB_0c42e028;
              if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8)) goto LAB_0c42e6c6;
            }
LAB_0c42e6de:
            if (*(uint *)(unaff_r7 + 0x38) != unaff_r10) goto LAB_0c42e028;
LAB_0c42e8bc:
            iVar3 = *(int *)(unaff_r7 + 0x5c) +
                    ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
            *(int *)(unaff_r7 + 0x7c) = iVar3;
            *(int *)(unaff_r7 + 0x84) = iVar3 + 5;
            *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
            *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
            func_0x0c4c8268(unaff_r7 + 0x2cc);
            *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
            *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
            func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
          }
          else if (iVar4 < 1) {
LAB_0c42eada:
            if (uVar22 != 6) {
              if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) {
LAB_0c42e7c8:
                uVar16 = (uint)*(ushort *)(iVar3 + 0x1fa);
LAB_0c42e7cc:
                uVar16 = (uVar22 + 9 + *(int *)(iVar3 + 0x1fc)) - uVar16 & 0xffff;
                *(uint *)(unaff_r7 + 0x38) = uVar16;
                if (uVar16 != 0) goto LAB_0c42eccc;
              }
              if (uVar22 != 5) {
                if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) &&
                   (uVar16 = (uint)*(ushort *)(iVar3 + 0x1fa), uVar16 != 0)) {
LAB_0c42e7fe:
                  uVar16 = (uVar22 + 10 + *(int *)(iVar3 + 0x1fc)) - uVar16 & 0xffff;
                  *(uint *)(unaff_r7 + 0x38) = uVar16;
                  if (uVar16 != 0) goto LAB_0c42e814;
                }
                if (uVar22 != 4) {
                  if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) &&
                     (uVar16 = (uint)*(ushort *)(iVar3 + 0x1fa), uVar16 != 0)) {
LAB_0c42e832:
                    uVar16 = (uVar22 + 0xb + *(int *)(iVar3 + 0x1fc)) - uVar16 & 0xffff;
                    *(uint *)(unaff_r7 + 0x38) = uVar16;
                    if (uVar16 != 0) goto LAB_0c42e848;
                  }
                  if (uVar22 == 3) goto LAB_0c42e028;
                  if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) &&
                     (uVar16 = (uint)*(ushort *)(iVar3 + 0x1fa), uVar16 != 0)) goto LAB_0c42e866;
LAB_0c42ec34:
                  if (((uVar22 != 1) || (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8) < 1)) ||
                     (uVar22 = (uint)*(ushort *)(iVar3 + 0x1fa), uVar22 == 0)) goto LAB_0c42e028;
LAB_0c42e89c:
                  uVar22 = (*(int *)(iVar3 + 0x1fc) + 0xe) - uVar22 & 0xffff;
                  *(uint *)(unaff_r7 + 0x38) = uVar22;
                  if (uVar22 != 0) goto LAB_0c42e8ae;
                }
              }
            }
          }
          else {
            uVar16 = uVar16 + 8 & 0xffff;
            *(uint *)(unaff_r7 + 0x38) = uVar16;
            if (uVar16 == 0) goto LAB_0c42eada;
            if (unaff_r10 == uVar16) {
              iVar4 = *(int *)(unaff_r7 + 100);
              *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
              iVar4 = *(int *)(unaff_r7 + 0x5c) + ((iVar4 - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
              *(int *)(unaff_r7 + 0x7c) = iVar4;
              *(int *)(unaff_r7 + 0x84) = iVar4 + 5;
              *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
              *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
              func_0x0c4c8268(unaff_r7 + 0x2cc);
              *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
              *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
              func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
              if (uVar22 == 6) goto LAB_0c42e028;
              if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) &&
                 (uVar16 = (uint)*(ushort *)(iVar3 + 0x1fa), uVar16 != 0)) goto LAB_0c42e7cc;
LAB_0c42eccc:
              if (unaff_r10 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42ecd4;
              iVar4 = *(int *)(unaff_r7 + 100);
              *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
              iVar4 = *(int *)(unaff_r7 + 0x5c) + ((iVar4 - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
              *(int *)(unaff_r7 + 0x7c) = iVar4;
              *(int *)(unaff_r7 + 0x84) = iVar4 + 5;
              *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
              *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
              func_0x0c4c8268(unaff_r7 + 0x2cc);
              *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
              *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
              func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
              if (uVar22 == 5) goto LAB_0c42e028;
              if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) goto LAB_0c42ece6;
LAB_0c42e814:
              if (unaff_r10 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42e81c;
              iVar4 = *(int *)(unaff_r7 + 100);
              *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
              iVar4 = *(int *)(unaff_r7 + 0x5c) + ((iVar4 - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
              *(int *)(unaff_r7 + 0x7c) = iVar4;
              *(int *)(unaff_r7 + 0x84) = iVar4 + 5;
              *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
              *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
              func_0x0c4c8268(unaff_r7 + 0x2cc);
              *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
              *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
              func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
              if (uVar22 == 4) goto LAB_0c42e028;
              if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) goto LAB_0c42e82c;
LAB_0c42e848:
              if (unaff_r10 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42e850;
              iVar4 = *(int *)(unaff_r7 + 100);
              *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
              iVar4 = *(int *)(unaff_r7 + 0x5c) + ((iVar4 - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
              *(int *)(unaff_r7 + 0x7c) = iVar4;
              *(int *)(unaff_r7 + 0x84) = iVar4 + 5;
              *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
              *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
              func_0x0c4c8268(unaff_r7 + 0x2cc);
              *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
              *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
              func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
              if (uVar22 == 3) goto LAB_0c42e028;
              if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) goto LAB_0c42e860;
LAB_0c42e87c:
              if (unaff_r10 != *(uint *)(unaff_r7 + 0x38)) goto LAB_0c42e884;
              iVar4 = *(int *)(unaff_r7 + 100);
              *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
              iVar4 = *(int *)(unaff_r7 + 0x5c) + ((iVar4 - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
              *(int *)(unaff_r7 + 0x7c) = iVar4;
              *(int *)(unaff_r7 + 0x84) = iVar4 + 5;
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
                uVar16 = (uint)*(ushort *)(iVar3 + 0x1fa);
                if (uVar16 != 0) goto LAB_0c42e7fe;
                goto LAB_0c42e814;
              }
LAB_0c42e81c:
              if (uVar22 == 4) goto LAB_0c42e028;
              if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) {
LAB_0c42e82c:
                uVar16 = (uint)*(ushort *)(iVar3 + 0x1fa);
                if (uVar16 != 0) goto LAB_0c42e832;
                goto LAB_0c42e848;
              }
LAB_0c42e850:
              if (uVar22 == 3) goto LAB_0c42e028;
              if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) {
LAB_0c42e860:
                uVar16 = (uint)*(ushort *)(iVar3 + 0x1fa);
                if (uVar16 != 0) {
LAB_0c42e866:
                  uVar16 = (uVar22 + 0xc + *(int *)(iVar3 + 0x1fc)) - uVar16 & 0xffff;
                  *(uint *)(unaff_r7 + 0x38) = uVar16;
                  if (uVar16 == 0) goto LAB_0c42ec34;
                }
                goto LAB_0c42e87c;
              }
LAB_0c42e884:
              if ((uVar22 != 1) || (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8) < 1))
              goto LAB_0c42e028;
LAB_0c42e896:
              uVar22 = (uint)*(ushort *)(iVar3 + 0x1fa);
              if (uVar22 != 0) goto LAB_0c42e89c;
            }
LAB_0c42e8ae:
            if (unaff_r10 == *(uint *)(unaff_r7 + 0x38)) {
              *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
              goto LAB_0c42e8bc;
            }
          }
        }
      }
    }
LAB_0c42e028:
    do {
      bVar18 = (byte)unaff_r10;
      func_0x0c4c8e88(*(undefined4 *)(unaff_r7 + 0x30),unaff_r9,unaff_r7 + 0x5c);
      unaff_r10 = uVar15;
      do {
        do {
          unaff_r10 = unaff_r10 + 1;
          if (*(uint *)(unaff_r11 + 0x40) <= unaff_r10) {
            *(byte *)(unaff_r11 + 0x32) = *(byte *)(unaff_r11 + 0x32) & 0xf7;
            return;
          }
          iVar3 = *(int *)(*(int *)(unaff_r11 + 0x38) + unaff_r10 * 0x10);
          iVar14 = *(int *)(unaff_r11 + 0x38) + unaff_r10 * 0x10;
          iVar11 = *(int *)(iVar14 + 4);
          iVar4 = *(int *)(iVar14 + 0xc);
          *(int *)(unaff_r7 + 100) = *(int *)(unaff_r7 + 0x4c) + *(int *)(iVar14 + 8);
          *(int *)(unaff_r7 + 0x5c) = iVar3 + *(int *)(unaff_r7 + 0x4c);
          *(int *)(unaff_r7 + 0x68) = *(int *)(unaff_r7 + 0x50) + iVar4;
          iVar3 = *(int *)(unaff_r11 + 0x34);
          *(int *)(unaff_r7 + 0x60) = iVar11 + *(int *)(unaff_r7 + 0x50);
          puVar6 = (undefined4 *)(iVar3 + (unaff_r8 + 0x3fffffff) * 4);
          do {
            iVar3 = unaff_r8;
            puVar6 = puVar6 + 1;
            unaff_r8 = iVar3 + 1;
            uVar15 = *(byte *)*puVar6 - 10;
            if (uVar15 == 0) {
              uVar15 = (uint)((byte *)*puVar6)[1];
            }
          } while (uVar15 == 0);
          *(int *)(unaff_r7 + 0x38) = iVar3;
          iVar3 = func_0x0c4c7f50(unaff_r7 + 0x5c,*(undefined4 *)(unaff_r7 + 0x28));
        } while (iVar3 == 0);
        uVar15 = *(uint *)(*(int *)(unaff_r11 + 0x3c) + unaff_r10 * 4);
        *(uint *)(unaff_r7 + 0x24) = unaff_r10 * 4;
      } while ((int)(uVar15 << 0x1b) < 0);
      if ((int)(uVar15 << 0x17) < 0) {
        if ((uVar15 & 0x40) == 0) {
          if (*(uint *)(unaff_r11 + 0x48) == unaff_r10) {
            uVar22 = 0x21;
            uVar15 = 1;
LAB_0c42e926:
            uVar16 = *(uint *)(unaff_r7 + 0x1c);
            if ((uVar16 & 0x20) == 0) {
              uVar22 = uVar15;
            }
            uVar13 = (ushort)uVar22;
            if ((int)(uVar16 << 0x1e) < 0) {
              uVar15 = uVar22 | 2;
              uVar21 = uVar15;
              uVar7 = uVar22;
              if ((uVar16 & 4) != 0) {
LAB_0c42e948:
                uVar21 = uVar15 | 4;
                uVar7 = uVar15;
              }
              uVar22 = uVar21;
              uVar13 = (ushort)uVar22;
              if ((uVar16 & 8) == 0) {
                *(uint *)(unaff_r7 + 0x34) = uVar7 & 0x20;
                goto LAB_0c42dd82;
              }
            }
            else {
              uVar15 = uVar22;
              if ((uVar16 & 4) != 0) goto LAB_0c42e948;
              if ((uVar16 & 8) == 0) {
                if (uVar22 == 0) goto LAB_0c42e2ec;
                *(uint *)(unaff_r7 + 0x34) = uVar22 & 0x20;
                goto LAB_0c42dd82;
              }
            }
            uVar13 = (ushort)uVar22 | 8;
            *(uint *)(unaff_r7 + 0x34) = uVar22 & 0x20;
          }
          else {
            uVar13 = 1;
            *(undefined4 *)(unaff_r7 + 0x34) = 0;
          }
        }
        else {
          uVar13 = 0x81;
LAB_0c42e4a0:
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
        }
LAB_0c42dd82:
        *(ushort *)(unaff_r11 + 0x30) = uVar13;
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
          iVar3 = *(int *)(unaff_r7 + 0x60);
        }
        else {
LAB_0c42e322:
          *(byte *)(unaff_r7 + 0x1e9) = *(byte *)(unaff_r7 + 0x1e9) & 0xe0 | 0xf;
          bVar23 = *(int *)(unaff_r7 + 0x5c) !=
                   *(int *)(unaff_r11 + 0x1c) + *(int *)(unaff_r7 + 0xc);
          if (bVar23) {
            bVar9 = 0xf;
            uVar17 = 6;
          }
          else {
            bVar9 = 0xb;
            uVar17 = 2;
          }
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar17;
          *(byte *)(unaff_r7 + 0x1e9) = *(byte *)(unaff_r7 + 0x1e9) & 0xe0 | bVar9;
          if (bVar23) {
            bVar18 = 0xc;
          }
          if (bVar23) {
            bVar10 = 0xe;
            bVar1 = 0xd;
            bVar5 = 4;
            bVar9 = 5;
            bVar20 = 7;
          }
          else {
            bVar18 = 8;
            bVar10 = 10;
            bVar1 = 9;
            bVar5 = 0;
            bVar9 = 1;
            bVar20 = 3;
          }
          if (*(int *)(unaff_r7 + 100) == *(int *)(unaff_r11 + 0x24) - *(int *)(unaff_r7 + 8)) {
            bVar10 = (byte)*(undefined4 *)(unaff_r7 + 0x3c);
            *(byte *)(unaff_r7 + 0x1e9) = *(byte *)(unaff_r7 + 0x1e9) & 0xe0 | bVar20;
            bVar1 = bVar9;
            bVar18 = bVar5;
          }
          iVar3 = *(int *)(unaff_r7 + 0x60);
          if (iVar3 == *(int *)(unaff_r11 + 0x20) + *(int *)(unaff_r7 + 0x14)) {
            *(byte *)(unaff_r7 + 0x1e9) = *(byte *)(unaff_r7 + 0x1e9) & 0xe0 | bVar1;
            bVar10 = bVar18;
          }
          iVar4 = *(int *)(unaff_r7 + 0x68);
          if (iVar4 == *(int *)(unaff_r11 + 0x28) - *(int *)(unaff_r7 + 0x10)) {
            *(byte *)(unaff_r7 + 0x1e9) = *(byte *)(unaff_r7 + 0x1e9) & 0xe0 | bVar10 & 0x1f;
          }
        }
        *(int *)(unaff_r7 + 0x20) = (iVar4 - iVar3) + 1;
        if (*(int *)(unaff_r7 + 0x34) != 0) {
          if (*(int *)(*(int *)(unaff_r11 + 0x3c) + *(int *)(unaff_r7 + 0x24)) << 0x15 < 0) {
            *(int *)(unaff_r7 + 0x60) = iVar3 - *(int *)(unaff_r7 + 0x20);
          }
          *(undefined4 *)(unaff_r7 + 0x34) = 0x20;
        }
      }
      else {
        if ((uVar15 & 0x40) != 0) {
          uVar13 = 0x80;
          goto LAB_0c42e4a0;
        }
        if (unaff_r10 == *(uint *)(unaff_r11 + 0x48)) {
          uVar22 = 0x20;
          uVar15 = 0;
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
        if (((int)unaff_r10 < 7) || (iVar3 = func_0x0c4c79f8(), iVar3 != 0)) {
LAB_0c42de1c:
          *(undefined1 *)(unaff_r7 + 0x174) = 0;
          *(undefined4 *)(unaff_r7 + 0x2c) = 0x2010f050;
          *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
        }
        else {
          iVar3 = func_0x0c4c79f8();
          if (iVar3 == 0) {
            iVar3 = func_0x0c4c79f8();
            if (iVar3 == 0) goto LAB_0c42de1c;
            *(undefined1 *)(unaff_r7 + 0x174) = 0xff;
            uVar17 = func_0x0c4c8498(5);
            *(undefined4 *)(unaff_r7 + 0x2c) = 0x2010f050;
            cVar8 = cRam2010f050;
            *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
            if (cVar8 == '\0') {
              uVar12 = 0x16;
            }
            else {
              uVar12 = 10;
            }
            *(undefined4 *)(unaff_r7 + 0x170) = uVar12;
            *(char *)(unaff_r7 + 0x175) = (char)uVar17;
            *(char *)(unaff_r7 + 0x176) = (char)((uint)uVar17 >> 8);
            *(char *)(unaff_r7 + 0x177) = (char)((uint)uVar17 >> 0x10);
          }
          else {
            *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
            *(undefined1 *)(unaff_r7 + 0x174) = 0;
            *(undefined4 *)(unaff_r7 + 0x2c) = 0x2010f050;
          }
        }
        iVar3 = func_0x0c4c79f8();
        if ((iVar3 != 0) || (iVar3 = func_0x0c4c79f8(), iVar3 != 0)) {
          func_0x0c4c79f8();
        }
        uVar15 = *(uint *)(unaff_r7 + 0x15c);
        if (*(char *)(*(int *)(unaff_r11 + 4) + 0x1f8) != '\x01') goto LAB_0c42de64;
LAB_0c42e092:
        iVar3 = func_0x0c4c8938();
        if (iVar3 != 0) {
          func_0x0c4c7a90();
          iVar3 = func_0x0c4c9078();
          if (iVar3 == 0) {
            func_0x0c4c7a90();
            iVar3 = func_0x0c4c8568();
            if (iVar3 == 0) {
              uVar17 = func_0x0c4c9038();
              *(undefined4 *)(unaff_r7 + 4) = uVar17;
              func_0x0c4c7db8();
              sVar2 = FUN_0c12bcd8();
              uVar22 = *(uint *)(unaff_r7 + 4) & 0xffff;
              uVar16 = uVar22 / 7;
              if ((((uVar16 + (uVar22 - uVar16 >> 1)) * 0x4000 >> 0x10) * 7 == uVar15) &&
                 (sVar2 != 0)) {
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
          uVar15 = *(uint *)(unaff_r7 + 0x15c);
          goto LAB_0c42de64;
        }
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x2c) = 0x2010f050;
        uVar15 = unaff_r10;
        if (*(char *)(*(int *)(unaff_r11 + 4) + 0x1f8) == '\x01') goto LAB_0c42e092;
LAB_0c42de64:
        iVar3 = func_0x0c4c8938();
        if (iVar3 != 0) {
          func_0x0c4c7a90();
          iVar3 = func_0x0c4c9078();
          if (iVar3 == 0) {
            func_0x0c4c7a90();
            iVar3 = func_0x0c4c8568();
            if (iVar3 == 0) {
              uVar17 = func_0x0c4c9038();
              *(undefined4 *)(unaff_r7 + 4) = uVar17;
              func_0x0c4c7db8();
              sVar2 = FUN_0c12bcd8();
              uVar22 = *(uint *)(unaff_r7 + 4) & 0xffff;
              uVar16 = uVar22 / 7;
              if ((uVar15 == ((uVar16 + (uVar22 - uVar16 >> 1)) * 0x4000 >> 0x10) * 7) &&
                 (sVar2 != 0)) {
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
      iVar3 = *(int *)(unaff_r7 + 0x68) + 5;
      if (**(char **)(unaff_r7 + 0x2c) == '\0') {
        iVar11 = -4;
        iVar4 = iVar4 - *(int *)(unaff_r7 + 0x18);
        iVar3 = iVar3 + *(int *)(unaff_r7 + 0x18);
        iVar14 = *(int *)(unaff_r7 + 100) + 4;
        *(undefined4 *)(unaff_r7 + 0x170) = 0x7fff;
      }
      else {
        iVar11 = -2;
        iVar14 = *(int *)(unaff_r7 + 100) + 2;
      }
      iVar11 = *(int *)(unaff_r7 + 0x5c) + iVar11;
      iVar14 = (iVar14 - iVar11) + 1;
      iVar19 = (iVar3 - iVar4) + 1;
      iVar3 = iVar19;
      if (iVar14 <= iVar19) {
        iVar3 = iVar14;
      }
      iVar4 = iVar4 + (iVar19 - iVar3) / 2;
      iVar11 = iVar11 + (iVar14 - iVar3) / 2;
      *(int *)(unaff_r7 + 0x6c) = iVar11;
      *(int *)(unaff_r7 + 0x74) = iVar11 + iVar3;
      *(int *)(unaff_r7 + 0x70) = iVar4;
      *(int *)(unaff_r7 + 0x78) = iVar3 + iVar4;
      func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x154,(int *)(unaff_r7 + 0x6c));
      uVar17 = *(undefined4 *)(*(int *)(unaff_r11 + 0x34) + *(int *)(unaff_r7 + 0x38) * 4);
      func_0x0c4c8030(unaff_r7 + 0x44,uVar17,*(undefined4 *)(unaff_r7 + 0xb8),
                      *(undefined4 *)(unaff_r7 + 0xd4));
      iVar4 = *(int *)(unaff_r7 + 0x5c) +
              (((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + 1) -
              *(int *)(unaff_r7 + 0x44)) / 2;
      iVar11 = *(int *)(unaff_r7 + 0x60) +
               (((*(int *)(unaff_r7 + 0x68) - *(int *)(unaff_r7 + 0x60)) + 1) -
               *(int *)(unaff_r7 + 0x48)) / 2;
      *(int *)(unaff_r7 + 0x5c) = iVar4;
      iVar3 = *(int *)(unaff_r7 + 0x48) + iVar11;
      *(int *)(unaff_r7 + 100) = *(int *)(unaff_r7 + 0x44) + iVar4;
      *(int *)(unaff_r7 + 0x60) = iVar11;
      *(int *)(unaff_r7 + 0x68) = iVar3;
      if ((*(int *)(unaff_r7 + 0x34) != 0) &&
         (*(int *)(*(int *)(unaff_r11 + 0x3c) + *(int *)(unaff_r7 + 0x24)) << 0x15 < 0)) {
        iVar4 = -(*(int *)(unaff_r7 + 0x20) / 2);
        *(int *)(unaff_r7 + 0x60) = iVar11 + iVar4;
        *(int *)(unaff_r7 + 0x68) = iVar3 + iVar4;
      }
      *(undefined4 *)(unaff_r7 + 0xa8) = uVar17;
      *(byte *)(unaff_r7 + 0xe8) = *(byte *)(unaff_r7 + 0xe8) | 0x40;
      *(uint *)(unaff_r7 + 0x94) = unaff_r10;
      uVar15 = unaff_r10;
      if (*(int *)(unaff_r7 + 0x90) == 0x50000) {
        if ((int)unaff_r10 < 7) {
          if (**(char **)(unaff_r7 + 0x2c) == '\0') {
            if ((unaff_r10 == 0) || (unaff_r10 == 6)) {
              iVar3 = func_0x0c4c79f8();
              if ((iVar3 == 0) && (iVar3 = func_0x0c4c79f8(), iVar3 == 0)) {
                *(undefined1 *)(unaff_r7 + 0xe4) = 0x99;
              }
              else if (**(char **)(unaff_r7 + 0x2c) == '\0') {
                *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
              }
            }
            goto LAB_0c42e4f0;
          }
          if ((unaff_r10 == 0) || (unaff_r10 == 6)) {
            *(undefined1 *)(unaff_r7 + 0xe4) = 0x4c;
          }
          goto LAB_0c42dfb0;
        }
        iVar3 = func_0x0c4c79f8();
        if (iVar3 != 0) {
          *(undefined1 *)(unaff_r7 + 0xe4) = 0;
          goto LAB_0c42dfba;
        }
        iVar3 = func_0x0c4c79f8();
        if (iVar3 != 0) goto LAB_0c42dfba;
        iVar3 = func_0x0c4c79f8();
        if (iVar3 != 0) {
          in_ZR = **(char **)(unaff_r7 + 0x2c) == '\0';
          goto code_r0x0c42ea4e;
        }
        if (**(char **)(unaff_r7 + 0x2c) == '\0') {
          *(undefined2 *)(unaff_r7 + 0xc4) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
          *(undefined1 *)(unaff_r7 + 0xc6) = 0xff;
        }
        else {
LAB_0c42f18a:
          iVar3 = func_0x0c4c79f8();
          if (iVar3 == 0) {
LAB_0c42dfb0:
            *(undefined2 *)(unaff_r9 + 0x38) = 0;
            *(undefined1 *)(unaff_r9 + 0x3a) = 0;
            uVar15 = unaff_r10;
          }
          else {
LAB_0c42e4f0:
            *(undefined2 *)(unaff_r9 + 0x38) = 0xffff;
            *(undefined1 *)(unaff_r9 + 0x3a) = 0xff;
            uVar15 = unaff_r10;
          }
        }
        goto LAB_0c42dfba;
      }
      iVar3 = *(int *)(unaff_r11 + 4);
      cVar8 = *(char *)(iVar3 + 0x1f8);
      if (cVar8 != '\x01') goto LAB_0c42dffa;
LAB_0c42e0c6:
      iVar4 = *(int *)(unaff_r7 + 0x3c);
      iVar11 = iVar4 % 7;
      if ((iVar11 == 0) || ((iVar4 / 7) * 7 + 6 == iVar4)) {
        if (*(int *)(unaff_r7 + 0x3c) < 7) goto LAB_0c42e028;
        iVar4 = func_0x0c4c79f8();
        if (iVar4 == 0) {
          iVar4 = func_0x0c4c79f8();
          if (iVar4 == 0) {
            iVar4 = func_0x0c4c79f8();
            if ((iVar4 == 0) && (iVar4 = func_0x0c4c79f8(), iVar4 == 0)) {
              *(undefined1 *)(unaff_r9 + 0x58) = 0x99;
            }
            else if (**(char **)(unaff_r7 + 0x2c) == '\0') goto LAB_0c42eb00;
          }
          else {
LAB_0c42eb00:
            *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
          }
        }
        else {
          *(undefined1 *)(unaff_r9 + 0x58) = 0;
        }
      }
      bVar18 = *(byte *)(iVar3 + 0x1f0);
      unaff_r10 = (int)*(char *)(iVar3 + 0x3b) + (uint)bVar18 & 0xffff;
      uVar22 = unaff_r10 - 1 & 0xffff;
      if (((int)uVar22 <= *(int *)(unaff_r7 + 0x3c)) &&
         (*(int *)(unaff_r7 + 0x3c) <= (int)(uVar22 + 6))) {
        uVar16 = (uint)*(ushort *)(iVar3 + 0x38);
        uVar21 = (uint)*(char *)(iVar3 + 0x3a);
        *(uint *)(unaff_r7 + 0x34) = uVar16;
        iVar4 = uVar21 - 1;
        if (iVar4 < 0) {
          uVar16 = uVar16 - 1;
          iVar4 = uVar21 + 0xb;
        }
        else if (0xb < iVar4) {
          uVar16 = uVar16 + 1;
          iVar4 = uVar21 - 0xd;
        }
        if (iVar4 == 1) {
          if ((uVar16 & 3) == 0) {
            if ((uVar16 * -0x3d70a3d7 >> 2 | uVar16 * 0x40000000) < 0x28f5c29) {
              uVar16 = ((uVar16 * -0x3d70a3d7 >> 4 | uVar16 * -0x70000000) < 0xa3d70b) + 0x1c;
            }
            else {
              uVar16 = 0x1d;
            }
          }
          else {
            uVar16 = 0x1c;
          }
        }
        else {
          uVar16 = iVar4 % 7 & 1;
          if (iVar4 % 7 < 0) {
            uVar16 = -uVar16;
          }
          uVar16 = 0x1f - uVar16 & 0xff;
        }
        *(uint *)(unaff_r7 + 0x38) = uVar16 + (bVar18 - 1) & 0xffff;
        uVar7 = *(int *)(unaff_r7 + 0x34) - (uint)(uVar21 < 3);
        if (uVar21 < 3 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = 0xc;
        }
        *(int *)(unaff_r7 + 0x34) = (int)((ulonglong)uVar7 * 0x51eb851f >> 0x20);
        uRam2010f054 = ((((*(uint *)(unaff_r7 + 0x34) >> 7) + (uVar7 >> 2) + uVar7) -
                        (*(uint *)(unaff_r7 + 0x34) >> 5)) + ((iVar4 + uVar21) * 0x1f - 0x3e) / 0xc
                       + uVar16) % 7;
        uVar16 = *(uint *)(unaff_r7 + 0x38);
        *(uint *)(iVar3 + 0x1fc) = uRam2010f054;
        if (uVar16 < uVar22) {
          uRam2010f058 = 0;
        }
        else {
          if ((0 < *(int *)(iVar3 + 0x1d4)) && (uVar22 == *(uint *)(unaff_r7 + 0x3c))) {
            if ((int)((0x1040U >> (iVar11 + 6U & 0xff)) << 0x1f) < 0) {
              *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
            }
            iVar4 = *(int *)(unaff_r7 + 0x5c) +
                    ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
            *(int *)(unaff_r7 + 0x7c) = iVar4;
            *(int *)(unaff_r7 + 0x84) = iVar4 + 5;
            *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
            *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
            func_0x0c4c8268(unaff_r7 + 0x2cc);
            *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
            *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
            func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
          }
          if (*(uint *)(unaff_r7 + 0x38) < unaff_r10) {
            uRam2010f058 = 1;
          }
          else {
            if ((0 < *(int *)(iVar3 + 0x1d8)) && (unaff_r10 == *(uint *)(unaff_r7 + 0x3c))) {
              if ((int)((0x1040U >> (iVar11 + 6U & 0xff)) << 0x1f) < 0) {
                *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
              }
              iVar4 = *(int *)(unaff_r7 + 0x5c) +
                      ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
              *(int *)(unaff_r7 + 0x7c) = iVar4;
              *(int *)(unaff_r7 + 0x84) = iVar4 + 5;
              *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
              *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
              func_0x0c4c8268(unaff_r7 + 0x2cc);
              *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
              *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
              func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
            }
            uVar22 = unaff_r10 + 1 & 0xffff;
            if (*(uint *)(unaff_r7 + 0x38) < uVar22) {
              uRam2010f058 = 2;
            }
            else {
              if ((0 < *(int *)(iVar3 + 0x1dc)) && (uVar22 == *(uint *)(unaff_r7 + 0x3c))) {
                if ((int)((0x1040U >> (iVar11 + 6U & 0xff)) << 0x1f) < 0) {
                  *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
                }
                iVar4 = *(int *)(unaff_r7 + 0x5c) +
                        ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
                *(int *)(unaff_r7 + 0x7c) = iVar4;
                *(int *)(unaff_r7 + 0x84) = iVar4 + 5;
                *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
                *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
                func_0x0c4c8268(unaff_r7 + 0x2cc);
                *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
                *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
              }
              uVar22 = unaff_r10 + 2 & 0xffff;
              if (*(uint *)(unaff_r7 + 0x38) < uVar22) {
                uRam2010f058 = 3;
              }
              else {
                if ((0 < *(int *)(iVar3 + 0x1e0)) && (uVar22 == *(uint *)(unaff_r7 + 0x3c))) {
                  if ((int)((0x1040U >> (iVar11 + 6U & 0xff)) << 0x1f) < 0) {
                    *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
                  }
                  iVar4 = *(int *)(unaff_r7 + 0x5c) +
                          ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
                  *(int *)(unaff_r7 + 0x7c) = iVar4;
                  *(int *)(unaff_r7 + 0x84) = iVar4 + 5;
                  *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
                  *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
                  func_0x0c4c8268(unaff_r7 + 0x2cc);
                  *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
                  *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                  func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c)
                  ;
                }
                uVar22 = unaff_r10 + 3 & 0xffff;
                if (*(uint *)(unaff_r7 + 0x38) < uVar22) {
                  uRam2010f058 = 4;
                }
                else {
                  if ((0 < *(int *)(iVar3 + 0x1e4)) && (uVar22 == *(uint *)(unaff_r7 + 0x3c))) {
                    if ((int)((0x1040U >> (iVar11 + 6U & 0xff)) << 0x1f) < 0) {
                      *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
                    }
                    iVar4 = *(int *)(unaff_r7 + 0x5c) +
                            ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
                    *(int *)(unaff_r7 + 0x7c) = iVar4;
                    *(int *)(unaff_r7 + 0x84) = iVar4 + 5;
                    *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
                    *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
                    func_0x0c4c8268(unaff_r7 + 0x2cc);
                    *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
                    *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                    func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,
                                    unaff_r7 + 0x7c);
                  }
                  uVar22 = unaff_r10 + 4 & 0xffff;
                  if (*(uint *)(unaff_r7 + 0x38) < uVar22) {
                    uRam2010f058 = 5;
                  }
                  else {
                    if ((0 < *(int *)(iVar3 + 0x1e8)) && (uVar22 == *(uint *)(unaff_r7 + 0x3c))) {
                      if ((int)((0x1040U >> (iVar11 + 6U & 0xff)) << 0x1f) < 0) {
                        *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
                      }
                      iVar4 = *(int *)(unaff_r7 + 0x5c) +
                              ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
                      *(int *)(unaff_r7 + 0x7c) = iVar4;
                      *(int *)(unaff_r7 + 0x84) = iVar4 + 5;
                      *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
                      *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
                      func_0x0c4c8268(unaff_r7 + 0x2cc);
                      *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
                      *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                      func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,
                                      unaff_r7 + 0x7c);
                    }
                    uVar22 = unaff_r10 + 5 & 0xffff;
                    if (uVar22 <= *(uint *)(unaff_r7 + 0x38)) {
                      if ((0 < *(int *)(iVar3 + 0x1ec)) && (uVar22 == *(uint *)(unaff_r7 + 0x3c))) {
                        if ((int)((0x1040U >> (iVar11 + 6U & 0xff)) << 0x1f) < 0) {
                          *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
                        }
                        iVar4 = *(int *)(unaff_r7 + 0x5c) +
                                ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
                        *(int *)(unaff_r7 + 0x7c) = iVar4;
                        *(int *)(unaff_r7 + 0x84) = iVar4 + 5;
                        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
                        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
                        func_0x0c4c8268(unaff_r7 + 0x2cc);
                        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
                        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                        func_0x0c4c8350(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,
                                        unaff_r7 + 0x7c);
                      }
                      *(undefined2 *)(iVar3 + 0x1fa) = 0;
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
        *(ushort *)(iVar3 + 0x1fa) = uRam2010f058;
      }
LAB_0c42e286:
      iVar3 = *(int *)(unaff_r11 + 4);
      cVar8 = *(char *)(iVar3 + 0x1f8);
    } while (cVar8 == '\x01');
    unaff_r10 = *(uint *)(unaff_r9 + 8);
    *(uint *)(unaff_r7 + 0x3c) = unaff_r10;
  } while( true );
}


