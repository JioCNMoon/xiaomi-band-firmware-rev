/* miwear_power_event_history_init @ 0xc42f410 */

void miwear_power_event_history_init(int param_1)

{
  longlong lVar1;
  undefined2 *puVar2;
  int *piVar3;
  char *pcVar4;
  byte bVar5;
  short sVar6;
  byte bVar7;
  int iVar8;
  undefined4 *puVar9;
  char cVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  undefined4 uVar14;
  ushort uVar15;
  undefined2 uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  undefined4 uVar21;
  int unaff_r4;
  int unaff_r5;
  byte bVar22;
  int iVar23;
  uint uVar24;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  byte bVar25;
  uint uVar26;
  uint uVar27;
  bool bVar28;
  
code_r0x0c42f410:
  if (param_1 != 0) goto LAB_0c42ed90;
  *(undefined1 *)(unaff_r9 + 0x58) = 0x99;
LAB_0c42e13e:
  bVar22 = *(byte *)(unaff_r4 + 0x1f0);
  uVar24 = (int)*(char *)(unaff_r4 + 0x3b) + (uint)bVar22 & 0xffff;
  uVar27 = uVar24 - 1 & 0xffff;
  if (((int)uVar27 <= *(int *)(unaff_r7 + 0x3c)) && (*(int *)(unaff_r7 + 0x3c) <= (int)(uVar27 + 6))
     ) {
    uVar18 = (uint)*(ushort *)(unaff_r4 + 0x38);
    uVar26 = (uint)*(char *)(unaff_r4 + 0x3a);
    *(uint *)(unaff_r7 + 0x34) = uVar18;
    iVar19 = uVar26 - 1;
    if (iVar19 < 0) {
      uVar18 = uVar18 - 1;
      iVar19 = uVar26 + 0xb;
    }
    else if (0xb < iVar19) {
      uVar18 = uVar18 + 1;
      iVar19 = uVar26 - 0xd;
    }
    if (iVar19 == 1) {
      if ((uVar18 & 3) == 0) {
        uVar18 = iRam0c42f0b0 * uVar18;
        if (iRam0c42f0b0 + 0x3fffffffU < (uVar18 >> 2 | uVar18 * 0x40000000)) {
          uVar18 = 0x1d;
        }
        else {
          uVar18 = ((uVar18 >> 4 | uVar18 * 0x10000000) <= uRam0c42f0b4) + 0x1c;
        }
      }
      else {
        uVar18 = 0x1c;
      }
    }
    else {
      uVar20 = iVar19 + (((int)((ulonglong)((longlong)iRam0c42e314 * (longlong)iVar19) >> 0x20) +
                          iVar19 >> 2) - (iVar19 >> 0x1f)) * -7;
      uVar18 = uVar20 & 1;
      if ((int)uVar20 < 0) {
        uVar18 = -uVar18;
      }
      uVar18 = 0x1f - uVar18 & 0xff;
    }
    *(uint *)(unaff_r7 + 0x38) = uVar18 + (bVar22 - 1) & 0xffff;
    uVar20 = *(int *)(unaff_r7 + 0x34) - (uint)(uVar26 < 3);
    if (uVar26 < 3 == 0) {
      iVar19 = 0;
    }
    else {
      iVar19 = 0xc;
    }
    *(int *)(unaff_r7 + 0x34) = (int)((ulonglong)uRam0c42e31c * (ulonglong)uVar20 >> 0x20);
    uVar18 = (((*(uint *)(unaff_r7 + 0x34) >> 7) + (uVar20 >> 2) + uVar20) -
             (*(uint *)(unaff_r7 + 0x34) >> 5)) +
             (uint)((ulonglong)uRam0c42e320 * (ulonglong)((iVar19 + uVar26) * 0x1f - 0x3e) >> 0x23)
             + uVar18;
    iVar19 = (int)((ulonglong)uRam0c42e324 * (ulonglong)uVar18 >> 0x20);
    iVar19 = uVar18 + (iVar19 + (uVar18 - iVar19 >> 1) >> 2) * -7;
    uVar18 = *(uint *)(unaff_r7 + 0x38);
    *piRam0c42e328 = iVar19;
    *(int *)(unaff_r4 + 0x1fc) = iVar19;
    if (uVar18 < uVar27) {
      uVar16 = 0;
    }
    else {
      if ((0 < *(int *)(unaff_r4 + 0x1d4)) && (uVar27 == *(uint *)(unaff_r7 + 0x3c))) {
        if ((int)((0x1040U >> (unaff_r5 + 6U & 0xff)) << 0x1f) < 0) {
          *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
        }
        iVar19 = *(int *)(unaff_r7 + 0x5c) +
                 ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar19;
        *(int *)(unaff_r7 + 0x84) = iVar19 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c82bc(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
      }
      if (*(uint *)(unaff_r7 + 0x38) < uVar24) {
        uVar16 = 1;
      }
      else {
        if ((0 < *(int *)(unaff_r4 + 0x1d8)) && (uVar24 == *(uint *)(unaff_r7 + 0x3c))) {
          if ((int)((0x1040U >> (unaff_r5 + 6U & 0xff)) << 0x1f) < 0) {
            *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
          }
          iVar19 = *(int *)(unaff_r7 + 0x5c) +
                   ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
          *(int *)(unaff_r7 + 0x7c) = iVar19;
          *(int *)(unaff_r7 + 0x84) = iVar19 + 5;
          *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
          *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
          func_0x0c4c82bc(unaff_r7 + 0x2cc);
          *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
          *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
          func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        }
        uVar27 = uVar24 + 1 & 0xffff;
        if (*(uint *)(unaff_r7 + 0x38) < uVar27) {
          uVar16 = 2;
        }
        else {
          if ((0 < *(int *)(unaff_r4 + 0x1dc)) && (uVar27 == *(uint *)(unaff_r7 + 0x3c))) {
            if ((int)((0x1040U >> (unaff_r5 + 6U & 0xff)) << 0x1f) < 0) {
              *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
            }
            iVar19 = *(int *)(unaff_r7 + 0x5c) +
                     ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
            *(int *)(unaff_r7 + 0x7c) = iVar19;
            *(int *)(unaff_r7 + 0x84) = iVar19 + 5;
            *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
            *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
            func_0x0c4c82bc(unaff_r7 + 0x2cc);
            *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
            *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
            func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
          }
          uVar27 = uVar24 + 2 & 0xffff;
          if (*(uint *)(unaff_r7 + 0x38) < uVar27) {
            uVar16 = 3;
          }
          else {
            if ((0 < *(int *)(unaff_r4 + 0x1e0)) && (uVar27 == *(uint *)(unaff_r7 + 0x3c))) {
              if ((int)((0x1040U >> (unaff_r5 + 6U & 0xff)) << 0x1f) < 0) {
                *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
              }
              iVar19 = *(int *)(unaff_r7 + 0x5c) +
                       ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
              *(int *)(unaff_r7 + 0x7c) = iVar19;
              *(int *)(unaff_r7 + 0x84) = iVar19 + 5;
              *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
              *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
              func_0x0c4c82bc(unaff_r7 + 0x2cc);
              *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
              *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
              func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
            }
            uVar27 = uVar24 + 3 & 0xffff;
            if (*(uint *)(unaff_r7 + 0x38) < uVar27) {
              uVar16 = 4;
            }
            else {
              if ((0 < *(int *)(unaff_r4 + 0x1e4)) && (uVar27 == *(uint *)(unaff_r7 + 0x3c))) {
                if ((int)((0x1040U >> (unaff_r5 + 6U & 0xff)) << 0x1f) < 0) {
                  *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
                }
                iVar19 = *(int *)(unaff_r7 + 0x5c) +
                         ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
                *(int *)(unaff_r7 + 0x7c) = iVar19;
                *(int *)(unaff_r7 + 0x84) = iVar19 + 5;
                *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
                *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
                func_0x0c4c82bc(unaff_r7 + 0x2cc);
                *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
                *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
              }
              uVar27 = uVar24 + 4 & 0xffff;
              if (*(uint *)(unaff_r7 + 0x38) < uVar27) {
                uVar16 = 5;
              }
              else {
                if ((0 < *(int *)(unaff_r4 + 0x1e8)) && (uVar27 == *(uint *)(unaff_r7 + 0x3c))) {
                  if ((int)((0x1040U >> (unaff_r5 + 6U & 0xff)) << 0x1f) < 0) {
                    *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
                  }
                  iVar19 = *(int *)(unaff_r7 + 0x5c) +
                           ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
                  *(int *)(unaff_r7 + 0x7c) = iVar19;
                  *(int *)(unaff_r7 + 0x84) = iVar19 + 5;
                  *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
                  *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
                  func_0x0c4c82bc(unaff_r7 + 0x2cc);
                  *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
                  *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                  func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c)
                  ;
                }
                uVar27 = uVar24 + 5 & 0xffff;
                if (uVar27 <= *(uint *)(unaff_r7 + 0x38)) {
                  if ((0 < *(int *)(unaff_r4 + 0x1ec)) && (uVar27 == *(uint *)(unaff_r7 + 0x3c))) {
                    if ((int)((0x1040U >> (unaff_r5 + 6U & 0xff)) << 0x1f) < 0) {
                      *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
                    }
                    iVar19 = *(int *)(unaff_r7 + 0x5c) +
                             ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
                    *(int *)(unaff_r7 + 0x7c) = iVar19;
                    *(int *)(unaff_r7 + 0x84) = iVar19 + 5;
                    *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
                    *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
                    func_0x0c4c82bc(unaff_r7 + 0x2cc);
                    *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
                    *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
                    func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,
                                    unaff_r7 + 0x7c);
                  }
                  puVar2 = puRam0c42e32c;
                  *(undefined2 *)(unaff_r4 + 0x1fa) = 0;
                  *puVar2 = 0;
                  goto code_r0x0c42e2da;
                }
                uVar16 = 6;
              }
            }
          }
        }
      }
    }
    puVar2 = puRam0c42f420;
    *(undefined2 *)(unaff_r4 + 0x1fa) = uVar16;
    *puVar2 = uVar16;
  }
code_r0x0c42e2da:
  unaff_r4 = *(int *)(unaff_r11 + 4);
  cVar10 = *(char *)(unaff_r4 + 0x1f8);
  if (cVar10 == '\x01') goto code_r0x0c42e07c;
  uVar24 = *(uint *)(unaff_r9 + 8);
  *(uint *)(unaff_r7 + 0x3c) = uVar24;
code_r0x0c42e04e:
  iVar19 = *(int *)(unaff_r7 + 0x3c);
  if ((((uint)(iRam0c42e30c * iVar19 + iRam0c42e308) <= uRam0c42e310) ||
      ((((int)((ulonglong)((longlong)iRam0c42e314 * (longlong)iVar19) >> 0x20) + iVar19 >> 2) -
       (iVar19 >> 0x1f)) * 7 + 6 == iVar19)) && (6 < *(int *)(unaff_r7 + 0x3c))) {
    iVar19 = func_0x0c4c7a4c();
    if (iVar19 == 0) {
      if (**(char **)(unaff_r7 + 0x2c) == '\0') {
        iVar19 = func_0x0c4c7a4c();
        if ((iVar19 == 0) && (iVar19 = func_0x0c4c7a4c(), iVar19 == 0)) {
          *(undefined1 *)(unaff_r9 + 0x58) = 0x99;
        }
        else if (**(char **)(unaff_r7 + 0x2c) == '\0') {
          *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
          unaff_r4 = *(int *)(unaff_r11 + 4);
          cVar10 = *(char *)(unaff_r4 + 0x1f8);
          goto code_r0x0c42e076;
        }
        unaff_r4 = *(int *)(unaff_r11 + 4);
        cVar10 = *(char *)(unaff_r4 + 0x1f8);
      }
      else {
        *(undefined1 *)(unaff_r9 + 0x58) = 0x4c;
        unaff_r4 = *(int *)(unaff_r11 + 4);
        cVar10 = *(char *)(unaff_r4 + 0x1f8);
      }
    }
    else {
      *(undefined1 *)(unaff_r9 + 0x58) = 0;
      unaff_r4 = *(int *)(unaff_r11 + 4);
      cVar10 = *(char *)(unaff_r4 + 0x1f8);
    }
  }
code_r0x0c42e076:
  piVar3 = piRam0c42e774;
  if (cVar10 != '\x02') goto code_r0x0c42e07c;
  uVar24 = *(uint *)(unaff_r9 + 8);
  uVar27 = (uint)*puRam0c42e770;
  *(ushort *)(unaff_r4 + 0x1fa) = *puRam0c42e770;
  iVar19 = *piVar3;
  if (uVar27 == 0) {
    *(int *)(unaff_r4 + 0x1fc) = iVar19;
    goto code_r0x0c42e07c;
  }
  if (iVar19 == 6) {
    iVar19 = -1;
  }
  *(int *)(unaff_r4 + 0x1fc) = iVar19;
  if (6 < uVar27) goto code_r0x0c42e07c;
  lVar1 = (longlong)iRam0c42e77c;
  iVar8 = unaff_r4 + uVar27 * 4;
  *(int *)(unaff_r7 + 0x3c) = iVar8;
  iVar8 = *(int *)(iVar8 + 0x1d4);
  if ((0x41U >> (uVar24 + (((int)((int)((ulonglong)(lVar1 * (int)uVar24) >> 0x20) + uVar24) >> 2) -
                          ((int)uVar24 >> 0x1f)) * -7 & 0xff) & 1) == 0) {
    if (iVar8 < 1) {
      if (uVar27 == 6) goto code_r0x0c42e07c;
      if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) {
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
code_r0x0c42ebfe:
        uVar18 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
        if (uVar18 != 0) {
code_r0x0c42e64c:
          *(uint *)(unaff_r7 + 0x38) = (uVar27 + 9 + *(int *)(unaff_r4 + 0x1fc)) - uVar18 & 0xffff;
        }
        if (*(int *)(unaff_r7 + 0x38) != 0) goto code_r0x0c42e664;
      }
code_r0x0c42eb70:
      if (uVar27 == 5) goto code_r0x0c42e07c;
      if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) &&
         (uVar18 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar18 != 0)) {
code_r0x0c42e682:
        uVar18 = (uVar27 + 10 + *(int *)(unaff_r4 + 0x1fc)) - uVar18 & 0xffff;
        *(uint *)(unaff_r7 + 0x38) = uVar18;
        if (uVar18 != 0) goto code_r0x0c42e698;
      }
      if (uVar27 == 4) goto code_r0x0c42e07c;
      if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) &&
         (uVar18 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar18 != 0)) {
code_r0x0c42e6b6:
        uVar18 = (uVar27 + 0xb + *(int *)(unaff_r4 + 0x1fc)) - uVar18 & 0xffff;
        *(uint *)(unaff_r7 + 0x38) = uVar18;
        if (uVar18 != 0) goto code_r0x0c42e6cc;
      }
      if (uVar27 == 3) goto code_r0x0c42e07c;
      if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) &&
         (uVar18 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar18 != 0)) {
code_r0x0c42e6ea:
        uVar18 = (uVar27 + 0xc + *(int *)(unaff_r4 + 0x1fc)) - uVar18 & 0xffff;
        *(uint *)(unaff_r7 + 0x38) = uVar18;
        if (uVar18 != 0) goto code_r0x0c42e700;
      }
      if (((uVar27 != 1) || (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8) < 1)) ||
         (uVar27 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar27 == 0)) goto code_r0x0c42e07c;
code_r0x0c42e720:
      uVar27 = (*(int *)(unaff_r4 + 0x1fc) + 0xe) - uVar27 & 0xffff;
      *(uint *)(unaff_r7 + 0x38) = uVar27;
      if (uVar27 == 0) goto code_r0x0c42e07c;
    }
    else {
      uVar18 = iVar19 + 8U & 0xffff;
      *(uint *)(unaff_r7 + 0x38) = uVar18;
      if (uVar18 == 0) {
        if (uVar27 == 6) goto code_r0x0c42e07c;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) {
code_r0x0c42e648:
          uVar18 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
          goto code_r0x0c42e64c;
        }
        goto code_r0x0c42eb70;
      }
      if (uVar24 == uVar18) {
        iVar19 = *(int *)(unaff_r7 + 0x5c) +
                 ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar19;
        *(int *)(unaff_r7 + 0x84) = iVar19 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c82bc(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        if (uVar27 == 6) goto code_r0x0c42e07c;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) goto code_r0x0c42ebfe;
code_r0x0c42e664:
        if (uVar24 != *(uint *)(unaff_r7 + 0x38)) goto code_r0x0c42e66c;
        iVar19 = *(int *)(unaff_r7 + 0x5c) +
                 ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar19;
        *(int *)(unaff_r7 + 0x84) = iVar19 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c82bc(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        if (uVar27 == 5) goto code_r0x0c42e07c;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) goto code_r0x0c42e67c;
code_r0x0c42e698:
        if (uVar24 != *(uint *)(unaff_r7 + 0x38)) goto code_r0x0c42e6a0;
        iVar19 = *(int *)(unaff_r7 + 0x5c) +
                 ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar19;
        *(int *)(unaff_r7 + 0x84) = iVar19 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c82bc(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        if (uVar27 == 4) goto code_r0x0c42e07c;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) goto code_r0x0c42e6b0;
code_r0x0c42e6cc:
        if (uVar24 != *(uint *)(unaff_r7 + 0x38)) goto code_r0x0c42e6d4;
        iVar19 = *(int *)(unaff_r7 + 0x5c) +
                 ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar19;
        *(int *)(unaff_r7 + 0x84) = iVar19 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c82bc(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        if (uVar27 == 3) goto code_r0x0c42e07c;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) goto code_r0x0c42e6e4;
code_r0x0c42e700:
        if (uVar24 != *(uint *)(unaff_r7 + 0x38)) goto code_r0x0c42e708;
        iVar19 = *(int *)(unaff_r7 + 0x5c) +
                 ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar19;
        *(int *)(unaff_r7 + 0x84) = iVar19 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c82bc(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        if (uVar27 != 1) goto code_r0x0c42e07c;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8)) goto code_r0x0c42e71a;
      }
      else {
        if (uVar27 == 6) goto code_r0x0c42e07c;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) goto code_r0x0c42e648;
code_r0x0c42e66c:
        if (uVar27 == 5) goto code_r0x0c42e07c;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) {
code_r0x0c42e67c:
          uVar18 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
          if (uVar18 == 0) goto code_r0x0c42e698;
          goto code_r0x0c42e682;
        }
code_r0x0c42e6a0:
        if (uVar27 == 4) goto code_r0x0c42e07c;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) {
code_r0x0c42e6b0:
          uVar18 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
          if (uVar18 != 0) goto code_r0x0c42e6b6;
          goto code_r0x0c42e6cc;
        }
code_r0x0c42e6d4:
        if (uVar27 == 3) goto code_r0x0c42e07c;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) {
code_r0x0c42e6e4:
          uVar18 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
          if (uVar18 != 0) goto code_r0x0c42e6ea;
          goto code_r0x0c42e700;
        }
code_r0x0c42e708:
        if ((uVar27 != 1) || (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8) < 1))
        goto code_r0x0c42e07c;
code_r0x0c42e71a:
        uVar27 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
        if (uVar27 != 0) goto code_r0x0c42e720;
      }
    }
    if (*(uint *)(unaff_r7 + 0x38) != uVar24) goto code_r0x0c42e07c;
  }
  else {
    if (iVar8 < 1) {
code_r0x0c42eb2e:
      if (uVar27 == 6) goto code_r0x0c42e07c;
      if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) {
code_r0x0c42e81c:
        uVar18 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
code_r0x0c42e820:
        uVar18 = (uVar27 + 9 + *(int *)(unaff_r4 + 0x1fc)) - uVar18 & 0xffff;
        *(uint *)(unaff_r7 + 0x38) = uVar18;
        if (uVar18 != 0) goto code_r0x0c42ed20;
      }
      if (uVar27 == 5) goto code_r0x0c42e07c;
      if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) &&
         (uVar18 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar18 != 0)) {
code_r0x0c42e852:
        uVar18 = (uVar27 + 10 + *(int *)(unaff_r4 + 0x1fc)) - uVar18 & 0xffff;
        *(uint *)(unaff_r7 + 0x38) = uVar18;
        if (uVar18 != 0) goto code_r0x0c42e868;
      }
      if (uVar27 == 4) goto code_r0x0c42e07c;
      if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) &&
         (uVar18 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar18 != 0)) {
code_r0x0c42e886:
        uVar18 = (uVar27 + 0xb + *(int *)(unaff_r4 + 0x1fc)) - uVar18 & 0xffff;
        *(uint *)(unaff_r7 + 0x38) = uVar18;
        if (uVar18 != 0) goto code_r0x0c42e89c;
      }
      if (uVar27 == 3) goto code_r0x0c42e07c;
      if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) &&
         (uVar18 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar18 != 0)) {
code_r0x0c42e8ba:
        uVar18 = (uVar27 + 0xc + *(int *)(unaff_r4 + 0x1fc)) - uVar18 & 0xffff;
        *(uint *)(unaff_r7 + 0x38) = uVar18;
        if (uVar18 != 0) goto code_r0x0c42e8d0;
      }
      if (((uVar27 != 1) || (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8) < 1)) ||
         (uVar27 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar27 == 0)) goto code_r0x0c42e07c;
code_r0x0c42e8f0:
      uVar27 = (*(int *)(unaff_r4 + 0x1fc) + 0xe) - uVar27 & 0xffff;
      *(uint *)(unaff_r7 + 0x38) = uVar27;
      if (uVar27 == 0) goto code_r0x0c42e07c;
    }
    else {
      uVar18 = iVar19 + 8U & 0xffff;
      *(uint *)(unaff_r7 + 0x38) = uVar18;
      if (uVar18 == 0) goto code_r0x0c42eb2e;
      if (uVar24 == uVar18) {
        iVar19 = *(int *)(unaff_r7 + 100);
        *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
        iVar19 = *(int *)(unaff_r7 + 0x5c) + ((iVar19 - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar19;
        *(int *)(unaff_r7 + 0x84) = iVar19 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c82bc(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        if (uVar27 == 6) goto code_r0x0c42e07c;
        if ((0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) &&
           (uVar18 = (uint)*(ushort *)(unaff_r4 + 0x1fa), uVar18 != 0)) goto code_r0x0c42e820;
code_r0x0c42ed20:
        if (uVar24 != *(uint *)(unaff_r7 + 0x38)) goto code_r0x0c42ed28;
        iVar19 = *(int *)(unaff_r7 + 100);
        *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
        iVar19 = *(int *)(unaff_r7 + 0x5c) + ((iVar19 - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar19;
        *(int *)(unaff_r7 + 0x84) = iVar19 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c82bc(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        if (uVar27 == 5) goto code_r0x0c42e07c;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) goto code_r0x0c42ed3a;
code_r0x0c42e868:
        if (uVar24 != *(uint *)(unaff_r7 + 0x38)) goto code_r0x0c42e870;
        iVar19 = *(int *)(unaff_r7 + 100);
        *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
        iVar19 = *(int *)(unaff_r7 + 0x5c) + ((iVar19 - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar19;
        *(int *)(unaff_r7 + 0x84) = iVar19 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c82bc(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        if (uVar27 == 4) goto code_r0x0c42e07c;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) goto code_r0x0c42e880;
code_r0x0c42e89c:
        if (uVar24 != *(uint *)(unaff_r7 + 0x38)) goto code_r0x0c42e8a4;
        iVar19 = *(int *)(unaff_r7 + 100);
        *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
        iVar19 = *(int *)(unaff_r7 + 0x5c) + ((iVar19 - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar19;
        *(int *)(unaff_r7 + 0x84) = iVar19 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c82bc(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        if (uVar27 == 3) goto code_r0x0c42e07c;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) goto code_r0x0c42e8b4;
code_r0x0c42e8d0:
        if (uVar24 != *(uint *)(unaff_r7 + 0x38)) goto code_r0x0c42e8d8;
        iVar19 = *(int *)(unaff_r7 + 100);
        *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
        iVar19 = *(int *)(unaff_r7 + 0x5c) + ((iVar19 - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
        *(int *)(unaff_r7 + 0x7c) = iVar19;
        *(int *)(unaff_r7 + 0x84) = iVar19 + 5;
        *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
        *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
        func_0x0c4c82bc(unaff_r7 + 0x2cc);
        *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
        *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
        func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
        if (uVar27 != 1) goto code_r0x0c42e07c;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8)) goto code_r0x0c42e8ea;
      }
      else {
        if (uVar27 == 6) goto code_r0x0c42e07c;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1d8)) goto code_r0x0c42e81c;
code_r0x0c42ed28:
        if (uVar27 == 5) goto code_r0x0c42e07c;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1dc)) {
code_r0x0c42ed3a:
          uVar18 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
          if (uVar18 != 0) goto code_r0x0c42e852;
          goto code_r0x0c42e868;
        }
code_r0x0c42e870:
        if (uVar27 == 4) goto code_r0x0c42e07c;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e0)) {
code_r0x0c42e880:
          uVar18 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
          if (uVar18 != 0) goto code_r0x0c42e886;
          goto code_r0x0c42e89c;
        }
code_r0x0c42e8a4:
        if (uVar27 == 3) goto code_r0x0c42e07c;
        if (0 < *(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e4)) {
code_r0x0c42e8b4:
          uVar18 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
          if (uVar18 != 0) goto code_r0x0c42e8ba;
          goto code_r0x0c42e8d0;
        }
code_r0x0c42e8d8:
        if ((uVar27 != 1) || (*(int *)(*(int *)(unaff_r7 + 0x3c) + 0x1e8) < 1))
        goto code_r0x0c42e07c;
code_r0x0c42e8ea:
        uVar27 = (uint)*(ushort *)(unaff_r4 + 0x1fa);
        if (uVar27 != 0) goto code_r0x0c42e8f0;
      }
    }
    if (uVar24 != *(uint *)(unaff_r7 + 0x38)) goto code_r0x0c42e07c;
    *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
  }
  iVar19 = *(int *)(unaff_r7 + 0x5c) +
           ((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + -5 >> 1);
  *(int *)(unaff_r7 + 0x7c) = iVar19;
  *(int *)(unaff_r7 + 0x84) = iVar19 + 5;
  *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -2;
  *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x60) + 3;
  func_0x0c4c82bc(unaff_r7 + 0x2cc);
  *(undefined4 *)(unaff_r7 + 0x2ec) = 0xffffffff;
  *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
  func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
code_r0x0c42e07c:
  do {
    bVar22 = (byte)uVar24;
    func_0x0c4c8edc(*(undefined4 *)(unaff_r7 + 0x30),unaff_r9,unaff_r7 + 0x5c);
    do {
      do {
        unaff_r10 = unaff_r10 + 1;
        if (*(uint *)(unaff_r11 + 0x40) <= unaff_r10) {
          *(byte *)(unaff_r11 + 0x32) = *(byte *)(unaff_r11 + 0x32) & 0xf7;
          return;
        }
        iVar19 = *(int *)(*(int *)(unaff_r11 + 0x38) + unaff_r10 * 0x10);
        iVar17 = *(int *)(unaff_r11 + 0x38) + unaff_r10 * 0x10;
        iVar13 = *(int *)(iVar17 + 4);
        iVar8 = *(int *)(iVar17 + 0xc);
        *(int *)(unaff_r7 + 100) = *(int *)(unaff_r7 + 0x4c) + *(int *)(iVar17 + 8);
        *(int *)(unaff_r7 + 0x5c) = iVar19 + *(int *)(unaff_r7 + 0x4c);
        *(int *)(unaff_r7 + 0x68) = *(int *)(unaff_r7 + 0x50) + iVar8;
        iVar19 = *(int *)(unaff_r11 + 0x34);
        *(int *)(unaff_r7 + 0x60) = iVar13 + *(int *)(unaff_r7 + 0x50);
        puVar9 = (undefined4 *)(iVar19 + (unaff_r8 + 0x3fffffff) * 4);
        do {
          iVar19 = unaff_r8;
          puVar9 = puVar9 + 1;
          unaff_r8 = iVar19 + 1;
          uVar24 = *(byte *)*puVar9 - 10;
          if (uVar24 == 0) {
            uVar24 = (uint)((byte *)*puVar9)[1];
          }
        } while (uVar24 == 0);
        *(int *)(unaff_r7 + 0x38) = iVar19;
        iVar19 = func_0x0c4c7fa4(unaff_r7 + 0x5c,*(undefined4 *)(unaff_r7 + 0x28));
      } while (iVar19 == 0);
      uVar24 = *(uint *)(*(int *)(unaff_r11 + 0x3c) + unaff_r10 * 4);
      *(uint *)(unaff_r7 + 0x24) = unaff_r10 * 4;
    } while ((int)(uVar24 << 0x1b) < 0);
    if ((int)(uVar24 << 0x17) < 0) {
      if ((uVar24 & 0x40) == 0) {
        if (*(uint *)(unaff_r11 + 0x48) == unaff_r10) {
          uVar27 = 0x21;
          uVar24 = 1;
code_r0x0c42e97a:
          uVar18 = *(uint *)(unaff_r7 + 0x1c);
          if ((uVar18 & 0x20) == 0) {
            uVar27 = uVar24;
          }
          uVar15 = (ushort)uVar27;
          if ((int)(uVar18 << 0x1e) < 0) {
            uVar24 = uVar27 | 2;
            uVar26 = uVar24;
            uVar20 = uVar27;
            if ((uVar18 & 4) != 0) {
code_r0x0c42e99c:
              uVar26 = uVar24 | 4;
              uVar20 = uVar24;
            }
            uVar27 = uVar26;
            uVar15 = (ushort)uVar27;
            if ((uVar18 & 8) == 0) {
              *(uint *)(unaff_r7 + 0x34) = uVar20 & 0x20;
              goto code_r0x0c42ddd6;
            }
          }
          else {
            uVar24 = uVar27;
            if ((uVar18 & 4) != 0) goto code_r0x0c42e99c;
            if ((uVar18 & 8) == 0) {
              if (uVar27 == 0) goto code_r0x0c42e340;
              *(uint *)(unaff_r7 + 0x34) = uVar27 & 0x20;
              goto code_r0x0c42ddd6;
            }
          }
          uVar15 = (ushort)uVar27 | 8;
          *(uint *)(unaff_r7 + 0x34) = uVar27 & 0x20;
        }
        else {
          uVar15 = 1;
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
        }
      }
      else {
        uVar15 = 0x81;
code_r0x0c42e4f4:
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
      }
code_r0x0c42ddd6:
      *(ushort *)(unaff_r11 + 0x30) = uVar15;
      *(byte *)(unaff_r11 + 0x32) = *(byte *)(unaff_r11 + 0x32) | 8;
      func_0x0c4c82bc(unaff_r7 + 0x154);
      func_0x0c4c90ec(unaff_r7 + 0x8c);
      func_0x0c4c81fc();
      func_0x0c4c8e74();
      *(uint *)(unaff_r7 + 0x15c) = unaff_r10;
      *(short *)(unaff_r11 + 0x30) = (short)*(undefined4 *)(unaff_r7 + 0x1c);
      *(byte *)(unaff_r11 + 0x32) = *(byte *)(unaff_r11 + 0x32) & 0xf7;
      if ((*(byte *)(unaff_r7 + 0x1e9) & 0x1f) < 0x10) {
        iVar8 = *(int *)(unaff_r7 + 0x68);
        iVar19 = *(int *)(unaff_r7 + 0x60);
      }
      else {
code_r0x0c42e376:
        *(byte *)(unaff_r7 + 0x1e9) = *(byte *)(unaff_r7 + 0x1e9) & 0xe0 | 0xf;
        bVar28 = *(int *)(unaff_r7 + 0x5c) != *(int *)(unaff_r11 + 0x1c) + *(int *)(unaff_r7 + 0xc);
        if (bVar28) {
          bVar11 = 0xf;
          uVar21 = 6;
        }
        else {
          bVar11 = 0xb;
          uVar21 = 2;
        }
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar21;
        *(byte *)(unaff_r7 + 0x1e9) = *(byte *)(unaff_r7 + 0x1e9) & 0xe0 | bVar11;
        if (bVar28) {
          bVar22 = 0xc;
        }
        if (bVar28) {
          bVar12 = 0xe;
          bVar5 = 0xd;
          bVar7 = 4;
          bVar11 = 5;
          bVar25 = 7;
        }
        else {
          bVar22 = 8;
          bVar12 = 10;
          bVar5 = 9;
          bVar7 = 0;
          bVar11 = 1;
          bVar25 = 3;
        }
        if (*(int *)(unaff_r7 + 100) == *(int *)(unaff_r11 + 0x24) - *(int *)(unaff_r7 + 8)) {
          bVar12 = (byte)*(undefined4 *)(unaff_r7 + 0x3c);
          *(byte *)(unaff_r7 + 0x1e9) = *(byte *)(unaff_r7 + 0x1e9) & 0xe0 | bVar25;
          bVar5 = bVar11;
          bVar22 = bVar7;
        }
        iVar19 = *(int *)(unaff_r7 + 0x60);
        if (iVar19 == *(int *)(unaff_r11 + 0x20) + *(int *)(unaff_r7 + 0x14)) {
          *(byte *)(unaff_r7 + 0x1e9) = *(byte *)(unaff_r7 + 0x1e9) & 0xe0 | bVar5;
          bVar12 = bVar22;
        }
        iVar8 = *(int *)(unaff_r7 + 0x68);
        if (iVar8 == *(int *)(unaff_r11 + 0x28) - *(int *)(unaff_r7 + 0x10)) {
          *(byte *)(unaff_r7 + 0x1e9) = *(byte *)(unaff_r7 + 0x1e9) & 0xe0 | bVar12 & 0x1f;
        }
      }
      *(int *)(unaff_r7 + 0x20) = (iVar8 - iVar19) + 1;
      if (*(int *)(unaff_r7 + 0x34) != 0) {
        if (*(int *)(*(int *)(unaff_r11 + 0x3c) + *(int *)(unaff_r7 + 0x24)) << 0x15 < 0) {
          *(int *)(unaff_r7 + 0x60) = iVar19 - *(int *)(unaff_r7 + 0x20);
        }
        *(undefined4 *)(unaff_r7 + 0x34) = 0x20;
      }
    }
    else {
      if ((uVar24 & 0x40) != 0) {
        uVar15 = 0x80;
        goto code_r0x0c42e4f4;
      }
      if (unaff_r10 == *(uint *)(unaff_r11 + 0x48)) {
        uVar27 = 0x20;
        uVar24 = 0;
        goto code_r0x0c42e97a;
      }
code_r0x0c42e340:
      func_0x0c4c8a24(unaff_r7 + 0x154,unaff_r7 + 0x210,0xbc);
      func_0x0c4c8a24(unaff_r7 + 0x8c,unaff_r7 + 0xf0,100);
      *(uint *)(unaff_r7 + 0x15c) = unaff_r10;
      if (0xf < (*(byte *)(unaff_r7 + 0x1e9) & 0x1f)) {
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        goto code_r0x0c42e376;
      }
      *(int *)(unaff_r7 + 0x20) = (*(int *)(unaff_r7 + 0x68) - *(int *)(unaff_r7 + 0x60)) + 1;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
    }
    unaff_r9 = unaff_r7 + 0x8c;
    *(uint *)(unaff_r7 + 0x3c) = unaff_r10;
    if (*(int *)(unaff_r7 + 0x158) == 0x50000) {
      if (((int)unaff_r10 < 7) || (iVar19 = func_0x0c4c7a4c(), iVar19 != 0)) {
code_r0x0c42de70:
        uVar21 = uRam0c42dedc;
        *(undefined1 *)(unaff_r7 + 0x174) = 0;
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar21;
        *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
      }
      else {
        iVar19 = func_0x0c4c7a4c();
        uVar21 = uRam0c42e778;
        if (iVar19 == 0) {
          iVar19 = func_0x0c4c7a4c();
          if (iVar19 == 0) goto code_r0x0c42de70;
          *(undefined1 *)(unaff_r7 + 0x174) = 0xff;
          uVar21 = func_0x0c4c84ec(5);
          pcVar4 = pcRam0c42ecb4;
          *(char **)(unaff_r7 + 0x2c) = pcRam0c42ecb4;
          cVar10 = *pcVar4;
          *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
          if (cVar10 == '\0') {
            uVar14 = 0x16;
          }
          else {
            uVar14 = 10;
          }
          *(undefined4 *)(unaff_r7 + 0x170) = uVar14;
          *(char *)(unaff_r7 + 0x175) = (char)uVar21;
          *(char *)(unaff_r7 + 0x176) = (char)((uint)uVar21 >> 8);
          *(char *)(unaff_r7 + 0x177) = (char)((uint)uVar21 >> 0x10);
        }
        else {
          *(undefined1 *)(unaff_r7 + 0x1e8) = 0;
          *(undefined1 *)(unaff_r7 + 0x174) = 0;
          *(undefined4 *)(unaff_r7 + 0x2c) = uVar21;
        }
      }
      iVar19 = func_0x0c4c7a4c();
      if ((iVar19 != 0) || (iVar19 = func_0x0c4c7a4c(), iVar19 != 0)) {
        func_0x0c4c7a4c();
      }
      uVar24 = *(uint *)(unaff_r7 + 0x15c);
      if (*(char *)(*(int *)(unaff_r11 + 4) + 0x1f8) != '\x01') goto code_r0x0c42deb8;
code_r0x0c42e0e6:
      iVar19 = func_0x0c4c898c();
      if (iVar19 != 0) {
        func_0x0c4c7ae4();
        iVar19 = func_0x0c4c90cc();
        if (iVar19 == 0) {
          func_0x0c4c7ae4();
          iVar19 = func_0x0c4c85bc();
          if (iVar19 == 0) {
            uVar21 = func_0x0c4c908c();
            *(undefined4 *)(unaff_r7 + 4) = uVar21;
            func_0x0c4c7e0c();
            sVar6 = func_0x0c12bd2c();
            uVar27 = *(uint *)(unaff_r7 + 4) & 0xffff;
            iVar19 = (int)((ulonglong)uRam0c42eca8 * (ulonglong)uVar27 >> 0x20);
            if ((((iVar19 + (uVar27 - iVar19 >> 1)) * 0x4000 >> 0x10) * 7 == uVar24) && (sVar6 != 0)
               ) {
              func_0x0c4c7cdc();
              *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -5;
              *(int *)(unaff_r7 + 0x84) = *(int *)(unaff_r7 + 0x74) + 5;
              *(int *)(unaff_r7 + 0x7c) = *(int *)(unaff_r7 + 0x6c) + -5;
              *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x68) + 5;
              func_0x0c4c82bc(unaff_r7 + 0x2cc);
              *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
              *(undefined4 *)(unaff_r7 + 0x2ec) = uRam0c42ecac;
              func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
            }
          }
        }
      }
      if (*(char *)(*(int *)(unaff_r11 + 4) + 0x1f8) != '\x01') {
        uVar24 = *(uint *)(unaff_r7 + 0x15c);
        goto code_r0x0c42deb8;
      }
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x2c) = uRam0c42e318;
      uVar24 = unaff_r10;
      if (*(char *)(*(int *)(unaff_r11 + 4) + 0x1f8) == '\x01') goto code_r0x0c42e0e6;
code_r0x0c42deb8:
      iVar19 = func_0x0c4c898c();
      if (iVar19 != 0) {
        func_0x0c4c7ae4();
        iVar19 = func_0x0c4c90cc();
        if (iVar19 == 0) {
          func_0x0c4c7ae4();
          iVar19 = func_0x0c4c85bc();
          if (iVar19 == 0) {
            uVar21 = func_0x0c4c908c();
            *(undefined4 *)(unaff_r7 + 4) = uVar21;
            func_0x0c4c7e0c();
            sVar6 = func_0x0c12bd2c();
            uVar27 = *(uint *)(unaff_r7 + 4) & 0xffff;
            iVar19 = (int)((ulonglong)uRam0c42e768 * (ulonglong)uVar27 >> 0x20);
            if ((uVar24 == ((iVar19 + (uVar27 - iVar19 >> 1)) * 0x4000 >> 0x10) * 7) && (sVar6 != 0)
               ) {
              func_0x0c4c7cdc();
              *(int *)(unaff_r7 + 0x80) = *(int *)(unaff_r7 + 0x60) + -5;
              *(int *)(unaff_r7 + 0x84) = *(int *)(unaff_r7 + 0x74) + 5;
              *(int *)(unaff_r7 + 0x7c) = *(int *)(unaff_r7 + 0x6c) + -5;
              *(int *)(unaff_r7 + 0x88) = *(int *)(unaff_r7 + 0x68) + 5;
              func_0x0c4c82bc(unaff_r7 + 0x2cc);
              *(undefined4 *)(unaff_r7 + 0x2e8) = 0x7fff;
              *(undefined4 *)(unaff_r7 + 0x2ec) = uRam0c42e76c;
              func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x2cc,unaff_r7 + 0x7c);
            }
          }
        }
      }
    }
    iVar8 = *(int *)(unaff_r7 + 0x60) + -5;
    iVar19 = *(int *)(unaff_r7 + 0x68) + 5;
    if (**(char **)(unaff_r7 + 0x2c) == '\0') {
      iVar13 = -4;
      iVar8 = iVar8 - *(int *)(unaff_r7 + 0x18);
      iVar19 = iVar19 + *(int *)(unaff_r7 + 0x18);
      iVar17 = *(int *)(unaff_r7 + 100) + 4;
      *(undefined4 *)(unaff_r7 + 0x170) = 0x7fff;
    }
    else {
      iVar13 = -2;
      iVar17 = *(int *)(unaff_r7 + 100) + 2;
    }
    iVar13 = *(int *)(unaff_r7 + 0x5c) + iVar13;
    iVar17 = (iVar17 - iVar13) + 1;
    iVar23 = (iVar19 - iVar8) + 1;
    iVar19 = iVar23;
    if (iVar17 <= iVar23) {
      iVar19 = iVar17;
    }
    iVar8 = iVar8 + (iVar23 - iVar19) / 2;
    iVar13 = iVar13 + (iVar17 - iVar19) / 2;
    *(int *)(unaff_r7 + 0x6c) = iVar13;
    *(int *)(unaff_r7 + 0x74) = iVar13 + iVar19;
    *(int *)(unaff_r7 + 0x70) = iVar8;
    *(int *)(unaff_r7 + 0x78) = iVar19 + iVar8;
    func_0x0c4c83a4(*(undefined4 *)(unaff_r7 + 0x30),unaff_r7 + 0x154,(int *)(unaff_r7 + 0x6c));
    uVar21 = *(undefined4 *)(*(int *)(unaff_r11 + 0x34) + *(int *)(unaff_r7 + 0x38) * 4);
    func_0x0c4c8084(unaff_r7 + 0x44,uVar21,*(undefined4 *)(unaff_r7 + 0xb8),
                    *(undefined4 *)(unaff_r7 + 0xd4));
    iVar8 = *(int *)(unaff_r7 + 0x5c) +
            (((*(int *)(unaff_r7 + 100) - *(int *)(unaff_r7 + 0x5c)) + 1) -
            *(int *)(unaff_r7 + 0x44)) / 2;
    iVar13 = *(int *)(unaff_r7 + 0x60) +
             (((*(int *)(unaff_r7 + 0x68) - *(int *)(unaff_r7 + 0x60)) + 1) -
             *(int *)(unaff_r7 + 0x48)) / 2;
    *(int *)(unaff_r7 + 0x5c) = iVar8;
    iVar19 = *(int *)(unaff_r7 + 0x48) + iVar13;
    *(int *)(unaff_r7 + 100) = *(int *)(unaff_r7 + 0x44) + iVar8;
    *(int *)(unaff_r7 + 0x60) = iVar13;
    *(int *)(unaff_r7 + 0x68) = iVar19;
    if ((*(int *)(unaff_r7 + 0x34) != 0) &&
       (*(int *)(*(int *)(unaff_r11 + 0x3c) + *(int *)(unaff_r7 + 0x24)) << 0x15 < 0)) {
      iVar8 = -(*(int *)(unaff_r7 + 0x20) / 2);
      *(int *)(unaff_r7 + 0x60) = iVar13 + iVar8;
      *(int *)(unaff_r7 + 0x68) = iVar19 + iVar8;
    }
    *(undefined4 *)(unaff_r7 + 0xa8) = uVar21;
    *(byte *)(unaff_r7 + 0xe8) = *(byte *)(unaff_r7 + 0xe8) | 0x40;
    *(uint *)(unaff_r7 + 0x94) = unaff_r10;
    if (*(int *)(unaff_r7 + 0x90) == 0x50000) {
      if ((int)unaff_r10 < 7) {
        if (**(char **)(unaff_r7 + 0x2c) == '\0') {
          if ((unaff_r10 == 0) || (unaff_r10 == 6)) {
            iVar19 = func_0x0c4c7a4c();
            if ((iVar19 == 0) && (iVar19 = func_0x0c4c7a4c(), iVar19 == 0)) {
              *(undefined1 *)(unaff_r7 + 0xe4) = 0x99;
            }
            else if (**(char **)(unaff_r7 + 0x2c) == '\0') {
              *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
            }
          }
code_r0x0c42e544:
          *(undefined2 *)(unaff_r7 + 0xc4) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0xc6) = 0xff;
        }
        else {
          if ((unaff_r10 == 0) || (unaff_r10 == 6)) {
            *(undefined1 *)(unaff_r7 + 0xe4) = 0x4c;
          }
code_r0x0c42e004:
          *(undefined2 *)(unaff_r7 + 0xc4) = 0;
          *(undefined1 *)(unaff_r7 + 0xc6) = 0;
        }
      }
      else {
        iVar19 = func_0x0c4c7a4c();
        if (iVar19 == 0) {
          iVar19 = func_0x0c4c7a4c();
          if (iVar19 == 0) {
            iVar8 = func_0x0c4c7a4c();
            iVar19 = iRam0c42ecb0;
            if (iVar8 == 0) {
              if (**(char **)(unaff_r7 + 0x2c) != '\0') goto code_r0x0c42f1de;
              *(undefined2 *)(unaff_r7 + 0xc4) = 0xffff;
              *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
              *(undefined1 *)(unaff_r7 + 0xc6) = 0xff;
            }
            else {
              if (**(char **)(unaff_r7 + 0x2c) != '\0') {
code_r0x0c42f1de:
                iVar19 = func_0x0c4c7a4c();
                if (iVar19 != 0) goto code_r0x0c42e544;
                goto code_r0x0c42e004;
              }
              *(undefined2 *)(unaff_r7 + 0xc4) = 0xffff;
              *(undefined1 *)(unaff_r7 + 0xc6) = 0xff;
              if ((int)((0x41U >> (unaff_r10 +
                                   (((int)((int)((ulonglong)
                                                 ((longlong)iVar19 * (longlong)(int)unaff_r10) >>
                                                0x20) + unaff_r10) >> 2) - ((int)unaff_r10 >> 0x1f))
                                   * -7 & 0xff)) << 0x1f) < 0) {
                *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
              }
            }
          }
        }
        else {
          *(undefined1 *)(unaff_r7 + 0xe4) = 0;
        }
      }
      iVar19 = func_0x0c4c7a4c();
      if (iVar19 == 0) {
        iVar19 = func_0x0c4c7a4c();
        if (((iVar19 != 0) && (iVar19 = func_0x0c4c7a4c(), iVar19 == 0)) &&
           (**(char **)(unaff_r7 + 0x2c) == '\0')) {
          *(undefined2 *)(unaff_r7 + 0xc4) = 0x7af7;
          *(undefined1 *)(unaff_r7 + 0xc6) = 0x27;
          *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
        }
code_r0x0c42e43e:
        uVar24 = *(uint *)(unaff_r7 + 0x94);
      }
      else {
        iVar19 = func_0x0c4c7a4c();
        if (iVar19 != 0) goto code_r0x0c42e43e;
        uVar24 = *(uint *)(unaff_r7 + 0x94);
        if (**(char **)(unaff_r7 + 0x2c) == '\0') {
          *(undefined2 *)(unaff_r7 + 0xc4) = 0x4c42;
          *(undefined1 *)(unaff_r7 + 0xc6) = 0xf9;
          *(undefined1 *)(unaff_r7 + 0xe4) = 0xff;
        }
      }
      unaff_r4 = *(int *)(unaff_r11 + 4);
      *(uint *)(unaff_r7 + 0x3c) = uVar24;
      cVar10 = *(char *)(unaff_r4 + 0x1f8);
    }
    else {
      unaff_r4 = *(int *)(unaff_r11 + 4);
      cVar10 = *(char *)(unaff_r4 + 0x1f8);
      uVar24 = unaff_r10;
    }
    if (cVar10 != '\x01') goto code_r0x0c42e04e;
    iVar19 = *(int *)(unaff_r7 + 0x3c);
    iVar8 = ((int)((ulonglong)((longlong)iRam0c42e314 * (longlong)iVar19) >> 0x20) + iVar19 >> 2) -
            (iVar19 >> 0x1f);
    unaff_r5 = iVar19 + iVar8 * -7;
    if ((unaff_r5 != 0) && (iVar8 * 7 + 6 != iVar19)) goto LAB_0c42e13e;
    if (6 < *(int *)(unaff_r7 + 0x3c)) {
      iVar19 = func_0x0c4c7a4c();
      if (iVar19 != 0) {
        *(undefined1 *)(unaff_r7 + 0xe4) = 0;
        goto LAB_0c42e13e;
      }
      iVar19 = func_0x0c4c7a4c();
      if (iVar19 != 0) goto code_r0x0c42eb54;
      iVar19 = func_0x0c4c7a4c();
      if (iVar19 != 0) break;
      param_1 = func_0x0c4c7a4c();
      goto code_r0x0c42f410;
    }
  } while( true );
LAB_0c42ed90:
  if (**(char **)(unaff_r7 + 0x2c) == '\0') {
code_r0x0c42eb54:
    *(undefined1 *)(unaff_r9 + 0x58) = 0xff;
  }
  goto LAB_0c42e13e;
}

