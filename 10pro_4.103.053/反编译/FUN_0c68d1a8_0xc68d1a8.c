// FUN_0c68d1a8 @ 0xc68d1a8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c68dcd2) */
/* WARNING: Removing unreachable block (ram,0x0c68dcdc) */

void FUN_0c68d1a8(void)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  bool bVar31;
  int iStack_c8;
  uint uStack_bc;
  char cStack_b8;
  char cStack_b4;
  int iStack_ac;
  int aiStack_a8 [3];
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  undefined1 auStack_80 [16];
  int iStack_70;
  int iStack_6c;
  char cStack_68;
  undefined1 uStack_67;
  undefined1 auStack_64 [16];
  int iStack_54;
  int iStack_50;
  char cStack_4c;
  char cStack_4b;
  undefined1 auStack_48 [16];
  int iStack_38;
  int iStack_34;
  char cStack_30;
  char cStack_2f;
  
  iVar2 = iRam201085cc;
  bVar7 = bRam20108483;
  *(undefined1 *)(iRam201085cc + 0x11) = 1;
  uVar22 = (uint)bRam201085bf;
  *(byte *)(iVar2 + 0xc50) = bRam201085bf;
  *(byte *)(iVar2 + 0x12) = bVar7;
  FUN_0ca4ef40(6,0,0x2cc61d74,0x2cc61a9c,0x2cdce4f0,1,uVar22);
  FUN_0c68cbf8();
  if (0 < iRam20108494) {
    FUN_0c68c714();
  }
  iVar19 = iRam201085cc;
  uVar15 = (uint)bRam20108484;
  FUN_0ca4ef40(6,0,0x2cc61db4,0x2cc61a9c,0x2cdce4dc,uVar15,uVar22);
  iVar2 = iRam20108494;
  if ((((iRam20108494 == 0) || (iVar16 = iRam20108494 + -1, iVar16 < 0)) ||
      ((iVar12 = iVar16 * 4, *(char *)(iVar16 * 0x14 + 0x201084f5) != '\0' &&
       ((iVar16 = iRam20108494 + -2, iRam20108494 == 1 ||
        ((iVar12 = iVar16 * 4, *(char *)(iVar16 * 0x14 + 0x201084f5) != '\0' &&
         ((iVar16 = iRam20108494 + -3, iRam20108494 == 2 ||
          ((iVar12 = iVar16 * 4, *(char *)(iVar16 * 0x14 + 0x201084f5) != '\0' &&
           ((iVar16 = iRam20108494 + -4, iRam20108494 == 3 ||
            ((iVar12 = iVar16 * 4, *(char *)(iVar16 * 0x14 + 0x201084f5) != '\0' &&
             ((iVar16 = iRam20108494 + -5, iRam20108494 == 4 ||
              ((iVar12 = iVar16 * 4, *(char *)(iVar16 * 0x14 + 0x201084f5) != '\0' &&
               ((iVar16 = iRam20108494 + -6, iRam20108494 == 5 ||
                ((iVar12 = iVar16 * 4, *(char *)(iVar16 * 0x14 + 0x201084f5) != '\0' &&
                 ((iVar16 = iRam20108494 + -7, iRam20108494 == 6 ||
                  ((iVar12 = iVar16 * 4, *(char *)(iVar16 * 0x14 + 0x201084f5) != '\0' &&
                   ((iVar16 = iRam20108494 + -8, iRam20108494 == 7 ||
                    ((iVar12 = iVar16 * 4, *(char *)(iVar16 * 0x14 + 0x201084f5) != '\0' &&
                     ((iVar16 = iRam20108494 + -9, iRam20108494 == 8 ||
                      ((iVar12 = iVar16 * 4, *(char *)(iVar16 * 0x14 + 0x201084f5) != '\0' &&
                       ((iVar16 = iRam20108494 + -10, iRam20108494 == 9 ||
                        (iVar12 = iVar16 * 4, *(char *)(iVar16 * 0x14 + 0x201084f5) != '\0')))))))))
                    ))))))))))))))))))))))))))))) ||
     (uVar22 = *(uint *)((iVar16 + iVar12) * 4 + 0x201084e8), uVar22 == 0)) {
    bVar31 = false;
    uVar22 = uRam20108488;
  }
  else {
    bVar31 = true;
  }
  puVar3 = (uint *)(iVar19 + 0xf0);
  lVar6 = *(longlong *)puVar3;
  lVar5 = *(longlong *)puVar3;
  iVar8 = FUN_0ca9dcb8(uVar22 - *puVar3,-*(int *)(iVar19 + 0xf4) - (uint)(uVar22 < *puVar3),0x15180,
                       0);
  *(int *)(iVar19 + 0xd8) = iVar8;
  iVar16 = iRam201085cc;
  iVar12 = iVar8;
  if (iVar8 < 0) {
    do {
      iVar28 = iVar12;
      iVar12 = iVar28 + uVar15;
    } while ((int)(iVar28 + uVar15) < 0);
    uVar22 = uVar15 - 0xc & 0xff;
    *(int *)(iVar19 + 0xd8) = iVar28;
    if (7 < uVar22) goto LAB_0c68d36c;
    iVar12 = iVar28;
    if (bVar31) {
      iVar24 = 5;
      iVar29 = 5;
      if (iVar8 != iVar28) goto LAB_0c68d37e;
LAB_0c68dc04:
      iVar24 = iVar29;
      iVar12 = uVar15 + iVar8;
      goto LAB_0c68d37e;
    }
    iVar24 = 5;
LAB_0c68d386:
    iVar29 = iVar2;
    if (9 < iVar2) {
      iVar29 = 10;
    }
    iVar27 = (uint)bRam20108483 + iVar12;
    iVar10 = iVar19 + iVar12 * 0x20;
    iVar13 = -iVar12;
    do {
      if (iVar12 < iVar27) {
        iVar25 = iVar16 + iVar12 * 0x20;
        iVar23 = iVar10;
        iVar9 = iVar12;
        while (iVar9 < 0) {
          iVar9 = iVar9 + 1;
          if (iVar9 == iVar27) goto LAB_0c68d4a8;
          iVar23 = iVar23 + 0x20;
          iVar25 = iVar25 + 0x20;
        }
        do {
          if (iVar16 != 0) {
            if (0 < iVar2) {
              iVar11 = 0;
              iVar17 = 0x2010847c;
              do {
                iVar11 = iVar11 + 1;
                if (((*(char *)(iVar17 + 0x79) == '\0') &&
                    ((int)(uint)(*(uint *)(iVar25 + 0xf0) < *(uint *)(iVar17 + 0x6c)) <=
                     *(int *)(iVar25 + 0xf4))) &&
                   ((int)(uint)(*(uint *)(iVar17 + 0x70) < *(uint *)(iVar25 + 0xf0)) <=
                    -*(int *)(iVar25 + 0xf4))) goto LAB_0c68d444;
                iVar17 = iVar17 + 0x14;
              } while (iVar11 < iVar29);
            }
          }
          *(int *)(iVar23 + 0xf8) = iVar13 + 1 + iVar9;
          *(undefined4 *)(iVar23 + 0xe0) = 1;
          *(undefined1 *)(iVar23 + 0xfc) = 1;
LAB_0c68d444:
          iVar9 = iVar9 + 1;
          if (iVar9 == iVar27) break;
          iVar23 = iVar23 + 0x20;
          iVar25 = iVar25 + 0x20;
        } while (iVar9 != 0x5b);
      }
LAB_0c68d4a8:
      iVar12 = iVar12 + uVar15;
      iVar27 = iVar27 + uVar15;
      iVar10 = iVar10 + uVar15 * 0x20;
      iVar13 = iVar13 - uVar15;
    } while (iVar12 < 0x5b);
LAB_0c68d4ca:
    if (uVar22 < 0x30) {
      iVar13 = (uint)bRam20108483 - (iVar24 + -5);
      iVar29 = iVar24 + iVar28 + -5;
      iStack_c8 = iVar13;
      if (bVar31) {
        if (iVar29 < 0x5b) {
          lVar5 = (longlong)iVar29 * 0x15180 + lVar5;
          iVar10 = (((uint)CARRY4(uVar15,uVar15) + (uint)CARRY4(uVar15 * 2,uVar15)) * 0xf -
                   (uint)(uVar15 * 0x30 < uVar15 * 3)) * 0xf -
                   (uint)(uVar15 * 0x2d0 < uVar15 * 0x2d);
          if (iVar28 == iVar8) {
            iStack_c8 = 0;
          }
LAB_0c68d542:
          iStack_ac = iVar24 + iVar28 + 4;
          iVar8 = iVar2;
          if (9 < iVar2) {
            iVar8 = 10;
          }
          do {
            iVar28 = 1;
            iVar27 = iVar19 + iVar29 * 0x20;
            iVar25 = iVar16 + iVar29 * 0x20;
            iVar24 = iVar29;
            lVar6 = lVar5;
            do {
              while( true ) {
                iVar23 = (int)((ulonglong)lVar6 >> 0x20);
                if (-1 < iVar24) break;
                if (iVar24 - iVar29 < iStack_c8) {
                  iVar24 = iVar24 + 1;
                  if (iStack_ac < iVar24) goto LAB_0c68d5f4;
                  iVar27 = iVar27 + 0x20;
                  iVar25 = iVar25 + 0x20;
                  lVar6 = lVar6 + 0x15180;
                }
                else {
                  iVar9 = iVar2;
                  if (9 < iVar2) {
                    iVar9 = 10;
                  }
                  if (0 < iVar2) {
                    iVar11 = 0;
                    iVar17 = 0x2010847c;
                    do {
                      iVar11 = iVar11 + 1;
                      if (((*(char *)(iVar17 + 0x79) == '\0') &&
                          ((int)(uint)((uint)lVar6 < *(uint *)(iVar17 + 0x6c)) <= iVar23)) &&
                         ((int)(uint)(*(uint *)(iVar17 + 0x70) < (uint)lVar6) <= -iVar23))
                      goto joined_r0x0c68dbcc;
                      iVar17 = iVar17 + 0x14;
                    } while (iVar11 < iVar9);
                  }
                  iVar28 = iVar28 + 1;
joined_r0x0c68dbcc:
                  if (iStack_ac < iVar24 + 1) goto LAB_0c68d5f4;
                  iVar24 = iVar24 + 1;
                  iVar27 = iVar27 + 0x20;
                  iVar25 = iVar25 + 0x20;
                  lVar6 = lVar6 + 0x15180;
                }
              }
              if (*(int *)(iVar27 + 0xe0) != 1) {
                if (iVar16 != 0) {
                  if (0 < iVar2) {
                    iVar23 = 0;
                    iVar9 = 0x2010847c;
                    do {
                      iVar23 = iVar23 + 1;
                      if (((*(char *)(iVar9 + 0x79) == '\0') &&
                          ((int)(uint)(*(uint *)(iVar25 + 0xf0) < *(uint *)(iVar9 + 0x6c)) <=
                           *(int *)(iVar25 + 0xf4))) &&
                         ((int)(uint)(*(uint *)(iVar9 + 0x70) < *(uint *)(iVar25 + 0xf0)) <=
                          -*(int *)(iVar25 + 0xf4))) goto LAB_0c68d5da;
                      iVar9 = iVar9 + 0x14;
                    } while (iVar23 < iVar8);
                  }
                }
                *(undefined1 *)(iVar27 + 0xfc) = 1;
                *(int *)(iVar27 + 0xf8) = iVar28;
                if (iVar29 + 5 == iVar24) {
                  uVar18 = 2;
                }
                else {
                  uVar18 = 3;
                }
                iVar28 = iVar28 + 1;
                *(undefined4 *)(iVar27 + 0xe0) = uVar18;
              }
LAB_0c68d5da:
              iVar24 = iVar24 + 1;
              if (iStack_ac < iVar24) break;
              iVar27 = iVar27 + 0x20;
              lVar6 = lVar6 + 0x15180;
              iVar25 = iVar25 + 0x20;
            } while (iVar24 != 0x5b);
LAB_0c68d5f4:
            lVar5 = lVar5 + CONCAT44(iVar10 * 0x80,uVar15 * 0x15180);
            iVar29 = iVar29 + uVar15;
            iStack_ac = iStack_ac + uVar15;
            iStack_c8 = iVar13;
          } while (iVar29 < 0x5b);
        }
      }
      else if (iVar29 < 0x5b) {
        iVar10 = (((uint)CARRY4(uVar15,uVar15) + (uint)CARRY4(uVar15 * 2,uVar15)) * 0xf -
                 (uint)(uVar15 * 0x30 < uVar15 * 3)) * 0xf - (uint)(uVar15 * 0x2d0 < uVar15 * 0x2d);
        lVar5 = (longlong)iVar29 * 0x15180 + lVar6;
        goto LAB_0c68d542;
      }
LAB_0c68d6ae:
      if (iVar29 < iVar12) {
        uVar14 = 3;
      }
      else {
        uVar14 = 1;
      }
      if (iVar12 <= iVar29) {
        *(int *)(iVar19 + 0xc48) = iVar12;
      }
      if (iVar29 < iVar12) {
        *(int *)(iVar19 + 0xc48) = iVar29;
      }
      *(undefined1 *)(iVar19 + 0xc4c) = uVar14;
    }
    else {
      *(int *)(iVar19 + 0xc48) = iVar12;
      *(undefined1 *)(iVar19 + 0xc4c) = 1;
    }
  }
  else {
    uVar22 = uVar15 - 0xc & 0xff;
    iVar28 = iVar8;
    if (uVar22 < 8) {
      if (bVar31) {
        iVar29 = 5;
LAB_0c68d476:
        iVar24 = iVar29;
        iVar12 = iVar28;
        if (iVar8 == iVar28) goto LAB_0c68dc04;
        goto LAB_0c68d37e;
      }
      iVar29 = iVar8;
      if (iVar8 < 0x5b) {
        iVar24 = 5;
        goto LAB_0c68d386;
      }
      goto LAB_0c68d6ae;
    }
LAB_0c68d36c:
    if (uVar15 != 0) {
      iVar29 = uVar15 - 0xe;
      iVar24 = iVar29;
      iVar12 = iVar28;
      if (bVar31) goto LAB_0c68d476;
LAB_0c68d37e:
      if (iVar12 < 0x5b) goto LAB_0c68d386;
      goto LAB_0c68d4ca;
    }
  }
  cVar4 = *(char *)(iVar16 + 0x11);
  if (cVar4 == '\0') {
    return;
  }
  if (((iVar2 == 0) || (iVar19 = iVar2 + -1, iVar19 < 0)) ||
     (((iVar12 = iVar19 * 4, *(char *)(iVar19 * 0x14 + 0x201084f5) != '\0' &&
       ((iVar19 = iVar2 + -2, iVar2 == 1 ||
        ((iVar12 = iVar19 * 4, *(char *)(iVar19 * 0x14 + 0x201084f5) != '\0' &&
         ((iVar19 = iVar2 + -3, iVar2 == 2 ||
          ((iVar12 = iVar19 * 4, *(char *)(iVar19 * 0x14 + 0x201084f5) != '\0' &&
           ((iVar19 = iVar2 + -4, iVar2 == 3 ||
            ((iVar12 = iVar19 * 4, *(char *)(iVar19 * 0x14 + 0x201084f5) != '\0' &&
             ((iVar19 = iVar2 + -5, iVar2 == 4 ||
              ((iVar12 = iVar19 * 4, *(char *)(iVar19 * 0x14 + 0x201084f5) != '\0' &&
               ((iVar19 = iVar2 + -6, iVar2 == 5 ||
                ((iVar12 = iVar19 * 4, *(char *)(iVar19 * 0x14 + 0x201084f5) != '\0' &&
                 ((iVar19 = iVar2 + -7, iVar2 == 6 ||
                  ((iVar12 = iVar19 * 4, *(char *)(iVar19 * 0x14 + 0x201084f5) != '\0' &&
                   ((iVar19 = iVar2 + -8, iVar2 == 7 ||
                    ((iVar12 = iVar19 * 4, *(char *)(iVar19 * 0x14 + 0x201084f5) != '\0' &&
                     ((iVar19 = iVar2 + -9, iVar2 == 8 ||
                      ((iVar12 = iVar19 * 4, *(char *)(iVar19 * 0x14 + 0x201084f5) != '\0' &&
                       ((iVar19 = iVar2 + -10, iVar2 == 9 ||
                        (iVar12 = iVar19 * 4, *(char *)(iVar19 * 0x14 + 0x201084f5) != '\0')))))))))
                    ))))))))))))))))))))))))))) ||
      (uVar22 = *(uint *)((iVar19 + iVar12) * 4 + 0x201084e8), uVar22 == 0)))) {
    uVar22 = uRam20108488;
  }
  iVar19 = FUN_0ca9dcb8(*(uint *)(iVar16 + 0x690) - uVar22,
                        -(uint)(*(uint *)(iVar16 + 0x690) < uVar22),0x15180,0);
  uVar20 = (uint)bRam20108484;
  uVar15 = (uint)bRam20108483;
  uVar30 = uVar20 - 0xc;
  if (uVar30 < 8) {
    iVar12 = 0;
    iStack_ac = 5;
    uStack_bc = uVar15;
LAB_0c68dc18:
    cStack_b4 = cVar4;
    cStack_b8 = cVar4;
    if (iStack_ac < (int)uVar15) {
      cStack_b4 = '\0';
      cStack_b8 = (int)uVar15 <= iStack_ac + 4;
    }
  }
  else {
    iStack_ac = uVar20 - 0xe;
    iVar12 = uVar20 - 0x13;
    uStack_bc = uVar15 - iVar12;
    if (uVar30 < 0x30) goto LAB_0c68dc18;
    cStack_b8 = '\0';
    cStack_b4 = '\0';
  }
  if (iVar19 < 0) {
    iVar28 = 0;
    iVar8 = -uVar20;
    uVar26 = uVar15;
  }
  else {
    iVar28 = 0;
    do {
      iVar8 = iVar28;
      iVar28 = iVar8 + uVar20;
    } while (iVar28 <= iVar19);
    uVar26 = uVar15 + iVar28;
    if ((iVar19 < (int)uVar20) && (iVar24 = iVar2 + -1, -1 < iVar24)) {
      iVar29 = iVar24 * 4;
      if (*(char *)(iVar24 * 0x14 + 0x201084f5) != '\0') {
        iVar24 = iVar2 + -2;
        if (iVar2 == 1) goto LAB_0c68d8a6;
        iVar29 = iVar24 * 4;
        if (*(char *)(iVar24 * 0x14 + 0x201084f5) != '\0') {
          iVar24 = iVar2 + -3;
          if (iVar2 == 2) goto LAB_0c68d8a6;
          iVar29 = iVar24 * 4;
          if (*(char *)(iVar24 * 0x14 + 0x201084f5) != '\0') {
            iVar24 = iVar2 + -4;
            if (iVar2 == 3) goto LAB_0c68d8a6;
            iVar29 = iVar24 * 4;
            if (*(char *)(iVar24 * 0x14 + 0x201084f5) != '\0') {
              iVar24 = iVar2 + -5;
              if (iVar2 == 4) goto LAB_0c68d8a6;
              iVar29 = iVar24 * 4;
              if (*(char *)(iVar24 * 0x14 + 0x201084f5) != '\0') {
                iVar24 = iVar2 + -6;
                if ((iVar2 == 5) ||
                   ((*(char *)(iVar24 * 0x14 + 0x201084f5) != '\0' &&
                    ((iVar24 = iVar2 + -7, iVar2 == 6 ||
                     ((*(char *)(iVar24 * 0x14 + 0x201084f5) != '\0' &&
                      ((iVar24 = iVar2 + -8, iVar2 == 7 ||
                       ((*(char *)(iVar24 * 0x14 + 0x201084f5) != '\0' &&
                        ((iVar24 = iVar2 + -9, iVar2 == 8 ||
                         ((*(char *)(iVar24 * 0x14 + 0x201084f5) != '\0' &&
                          ((iVar24 = iVar2 + -10, iVar2 == 9 ||
                           (*(char *)(iVar24 * 0x14 + 0x201084f5) != '\0'))))))))))))))))))
                goto LAB_0c68d8a6;
                iVar29 = iVar24 << 2;
              }
            }
          }
        }
      }
      iVar2 = (iVar24 + iVar29) * 4;
      uVar20 = *(uint *)(iVar2 + 0x201084e8);
      if ((uVar20 != 0) && (uVar21 = *(uint *)(iVar2 + 0x201084ec), uVar20 <= uVar21)) {
        uVar15 = (uVar21 - uVar20) / 0x15180 + 1;
      }
    }
  }
LAB_0c68d8a6:
  iStack_70 = uVar26 - 1;
  iVar12 = uVar15 - iVar12;
  iVar8 = iVar8 + iStack_ac;
  iStack_6c = iVar28;
  if (uVar30 < 0x30) {
    if (iStack_ac < (int)uVar15) {
      cVar1 = (int)uVar15 <= iStack_ac + 4;
      goto LAB_0c68d8e0;
    }
    func_0x0c596e18(auStack_80,0,0x54);
    cVar1 = cVar4;
    if (iVar8 <= iVar19) goto LAB_0c68d908;
    cStack_4b = '\x01';
    iStack_34 = iVar8 + -5;
    iStack_50 = iVar8;
    if (0 < iVar12) {
      iStack_34 = iStack_34 + iVar12;
    }
LAB_0c68daea:
    if (iStack_34 <= iVar19) goto LAB_0c68d932;
    iStack_38 = iVar8 + 4;
    cStack_2f = cVar4;
    if (iVar28 <= iStack_50) goto LAB_0c68d952;
LAB_0c68db0a:
    cStack_30 = '\x03';
    cStack_4c = '\x02';
    uStack_67 = 1;
    cStack_68 = '\x01';
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    iStack_54 = iStack_50;
    func_0x0c596958(&uStack_9c,auStack_80,0x1c);
    func_0x0c596958(auStack_80,auStack_64,0x1c);
    func_0x0c596958(auStack_64,&uStack_9c,0x1c);
    bVar31 = iStack_6c == iStack_34;
    if (iStack_34 < iStack_6c) goto LAB_0c68db4c;
LAB_0c68d966:
    if (((bVar31) && (cStack_68 == '\x02')) && (cStack_30 == '\x03')) goto LAB_0c68db4c;
    bVar31 = iStack_34 == iStack_50;
    if (iStack_50 <= iStack_34) goto LAB_0c68d978;
  }
  else {
    cVar1 = false;
LAB_0c68d8e0:
    func_0x0c596e18(auStack_80,0,0x54);
LAB_0c68d908:
    cStack_4b = cStack_b4;
    iStack_34 = iVar8 + -5;
    if (0 < iVar12) {
      iStack_34 = iStack_34 + iVar12;
    }
    iStack_50 = iVar28 + iStack_ac;
    if (cVar1 != '\0') goto LAB_0c68daea;
LAB_0c68d932:
    iStack_34 = iVar28 + iStack_ac + -5;
    iStack_38 = iVar28 + iStack_ac + 4;
    if (0 < (int)uStack_bc) {
      iStack_34 = uStack_bc + iStack_34;
    }
    cStack_2f = cStack_b8;
    if (iStack_50 < iVar28) goto LAB_0c68db0a;
LAB_0c68d952:
    cStack_30 = '\x03';
    cStack_4c = '\x02';
    uStack_67 = 1;
    cStack_68 = '\x01';
    bVar31 = iVar28 == iStack_34;
    iStack_54 = iStack_50;
    if (iVar28 <= iStack_34) goto LAB_0c68d966;
LAB_0c68db4c:
    uStack_9c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    func_0x0c596958(&uStack_9c,auStack_80,0x1c);
    func_0x0c596958(auStack_80,auStack_48,0x1c);
    func_0x0c596958(auStack_48,&uStack_9c,0x1c);
    bVar31 = iStack_34 == iStack_50;
    if (iStack_50 <= iStack_34) {
LAB_0c68d978:
      if (((!bVar31) || (cStack_4c != '\x02')) || (cStack_30 != '\x03')) goto LAB_0c68d97c;
    }
  }
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  func_0x0c596958(&uStack_9c,auStack_64,0x1c);
  func_0x0c596958(auStack_64,auStack_48,0x1c);
  func_0x0c596958(auStack_48,&uStack_9c,0x1c);
LAB_0c68d97c:
  func_0x0c596958(iVar16 + 0x14,auStack_80,0x1c);
  func_0x0c596958(iVar16 + 0x30,auStack_64,0x1c);
  func_0x0c596958(iVar16 + 0x4c,auStack_48,0x1c);
  iVar2 = iRam201085cc;
  aiStack_a8[0] = 0;
  aiStack_a8[1] = 0;
  FUN_0ca4fa14(aiStack_a8);
  uVar15 = (uint)*(byte *)(iVar2 + 0x2d);
  if (uVar15 == 0) {
    if (*(char *)(iVar2 + 0x49) != '\0') {
      uStack_9c = uVar15;
      uStack_98 = uVar15;
      uStack_94 = uVar15;
      uStack_90 = uVar15;
      uStack_8c = uVar15;
      uStack_88 = uVar15;
      uStack_84 = uVar15;
      func_0x0c596958(&uStack_9c,iVar2 + 0x14,0x1c);
      func_0x0c596958(iVar2 + 0x14,iVar2 + 0x30,0x1c);
      func_0x0c596958(iVar2 + 0x30,&uStack_9c,0x1c);
    }
    if (*(char *)(iVar2 + 0x65) != '\0') {
      uStack_9c = 0;
      uStack_98 = 0;
      uStack_94 = 0;
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_88 = 0;
      uStack_84 = 0;
      func_0x0c596958(&uStack_9c,iVar2 + 0x14,0x1c);
      func_0x0c596958(iVar2 + 0x14,iVar2 + 0x4c,0x1c);
      func_0x0c596958(iVar2 + 0x4c,&uStack_9c,0x1c);
    }
  }
  uVar15 = (uint)*(byte *)(iVar2 + 0x49);
  if ((uVar15 == 0) && (*(char *)(iVar2 + 0x65) != '\0')) {
    uStack_9c = uVar15;
    uStack_98 = uVar15;
    uStack_94 = uVar15;
    uStack_90 = uVar15;
    uStack_8c = uVar15;
    uStack_88 = uVar15;
    uStack_84 = uVar15;
    func_0x0c596958(&uStack_9c,iVar2 + 0x30,0x1c);
    func_0x0c596958(iVar2 + 0x30,iVar2 + 0x4c,0x1c);
    func_0x0c596958(iVar2 + 0x4c,&uStack_9c,0x1c);
  }
  if (*(char *)(iVar2 + 0x2d) != '\0') {
    aiStack_a8[0] = *(int *)(iVar2 + 0x28) * 0x15180 + uVar22;
    aiStack_a8[1] = 0;
    iVar19 = FUN_0ca52fa8(aiStack_a8);
    aiStack_a8[1] = 0;
    aiStack_a8[0] = *(int *)(iVar2 + 0x24) * 0x15180 + uVar22;
    *(int *)(iVar2 + 0x14) = *(int *)(iVar19 + 0x10) + 1;
    *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar19 + 0xc);
    FUN_0ca52fa8(aiStack_a8);
    *(int *)(iVar2 + 0x1c) = *(int *)(iVar19 + 0x10) + 1;
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar19 + 0xc);
  }
  if (*(char *)(iVar2 + 0x49) != '\0') {
    aiStack_a8[0] = *(int *)(iVar2 + 0x44) * 0x15180 + uVar22;
    aiStack_a8[1] = 0;
    iVar19 = FUN_0ca52fa8(aiStack_a8);
    aiStack_a8[1] = 0;
    aiStack_a8[0] = *(int *)(iVar2 + 0x40) * 0x15180 + uVar22;
    *(int *)(iVar2 + 0x30) = *(int *)(iVar19 + 0x10) + 1;
    *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar19 + 0xc);
    FUN_0ca52fa8(aiStack_a8);
    *(int *)(iVar2 + 0x38) = *(int *)(iVar19 + 0x10) + 1;
    *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar19 + 0xc);
  }
  if (*(char *)(iVar2 + 0x65) != '\0') {
    aiStack_a8[0] = *(int *)(iVar2 + 0x60) * 0x15180 + uVar22;
    aiStack_a8[1] = 0;
    iVar19 = FUN_0ca52fa8(aiStack_a8);
    aiStack_a8[1] = 0;
    aiStack_a8[0] = *(int *)(iVar2 + 0x5c) * 0x15180 + uVar22;
    *(int *)(iVar2 + 0x4c) = *(int *)(iVar19 + 0x10) + 1;
    *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar19 + 0xc);
    FUN_0ca52fa8(aiStack_a8);
    *(int *)(iVar2 + 0x54) = *(int *)(iVar19 + 0x10) + 1;
    *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar19 + 0xc);
  }
  FUN_0c68cd8c();
  return;
}


