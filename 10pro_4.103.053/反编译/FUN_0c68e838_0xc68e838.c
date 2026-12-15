// FUN_0c68e838 @ 0xc68e838  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c68e838(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  undefined1 uVar18;
  ushort uVar19;
  ushort uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  bool bVar27;
  undefined8 uStack_60;
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  byte abStack_1c [4];
  byte *pbVar17;
  
  if (iRam20108478 == 0) {
    abStack_1c[0] = 0x14;
    abStack_1c[1] = 0x26;
    abStack_1c[2] = 0x28;
    abStack_1c[3] = 0x27;
    iRam20108478 = 1;
    pbVar17 = abStack_1c;
    do {
      pbVar16 = pbVar17 + 1;
      bVar1 = *pbVar17;
      iVar6 = FUN_0c8ee5dc(8,(uint)bVar1,&UNK_0c68e90d,0);
      if (iVar6 == 0) {
        uStack_30 = 0x2cdce5ac;
        uStack_2c = (uint)bVar1;
        FUN_0ca4ef40(3,0,0x2cc44384,0x2cc61a9c);
      }
      pbVar17 = pbVar16;
    } while (&stack0xffffffe8 != pbVar16);
  }
  FUN_0c68cb94();
  iVar6 = FUN_0c68c5c8(0x2cc61b30);
  uStack_30 = 0x2cdce548;
  uStack_2c = 0x2cc61b30;
  iStack_28 = iVar6;
  FUN_0ca4ef40(6,0,0x2cc45674,0x2cc61a9c);
  if (iVar6 < 1) {
    FUN_0c68fb8c(0x2010847c);
  }
  else {
    FUN_0c68c620(0x2cc61b30,0x2010847c,0x14d);
  }
  iVar6 = FUN_0c901054();
  if (*(char *)(iVar6 + 0x120) != '\0') {
    uStack_60 = FUN_0ca4fa14(0);
    func_0x0c596e18(&uStack_58,0,0x2c);
    FUN_0ca52f8c(&uStack_60,&uStack_58);
    if (iStack_48 == 1) {
      if (iStack_4c < 0x17) {
        iStack_48 = 0;
        goto LAB_0c68e5b0;
      }
LAB_0c68e81c:
      iStack_4c = 0x17;
    }
    else {
      if (iStack_4c < 0x19) {
        iStack_48 = iStack_48 + -1;
        if (iStack_48 < 0) {
          iStack_44 = iStack_44 + -1;
          iStack_48 = 0xb;
        }
        else if (iStack_48 == 1) goto LAB_0c68e81c;
      }
LAB_0c68e5b0:
      iStack_4c = 0x19;
    }
    uStack_50 = 0;
    uStack_58 = 0;
    iStack_54 = 0;
    uVar21 = FUN_0ca532bc(&uStack_58);
    iVar6 = (int)uStack_60;
    uRam20108484 = 0x1e;
    _uRam20108480 = 0x6010101;
    iVar9 = 0x15180;
    uRam201085bd = 1;
    uRam20108488 = uVar21;
    FUN_0ca9dcb8((int)uStack_60,uStack_60._4_4_,0x15180,0);
    iRam2010848c = (iVar6 + -0x278d00) - iVar9;
    func_0x0c596e18(&uRam201084f4,0,0xbc);
    func_0x0c596e18(0x201084ac,0,0x3c);
    iRam2010849c = uVar21 + 0x69780;
    iRam201084a0 = iVar6;
    uRam201084a4 = uRam201084f4;
    uRam201084a8 = uRam201084f8;
    iRam20108490 = 1;
    iRam20108494 = 1;
    uRam20108498 = uVar21;
    uRam201084e8 = uVar21;
    iRam201084ec = iRam2010849c;
    iRam201084f0 = iVar6;
  }
  iVar6 = iRam20108494;
  FUN_0ca4ef40(6,0,0x2cc61de4,0x2cc61a9c,0x2cdce534,iRam20108494);
  FUN_0ca4ef40(6,0,0x2cc61e10,0x2cc61a9c,0x2cdce534);
  if (iRam201085cc == 0) {
    iRam201085cc = FUN_0ca58054(0x10f8);
    if (iRam201085cc == 0) {
      FUN_0ca4ef40(3,0,0x2cc61e34,0x2cc61a9c,0x2cdce534,iVar6);
      return;
    }
  }
  iVar6 = iRam20108494;
  func_0x0c596e18(&uRam20108498,0,0x50);
  iVar9 = iVar6 + -1;
  if (iVar9 < 0) {
LAB_0c68e7b6:
    iRam20108490 = 0;
LAB_0c68e09a:
    uRam20108488 = iRam2010848c;
    FUN_0ca4ef40(6,0,0x2cc61e94,0x2cc61a9c,0x2cdce524,iRam2010848c);
    cVar12 = uRam20108480._1_1_;
    if (iRam20108494 != 0) goto LAB_0c68e34e;
LAB_0c68e0c2:
    *(undefined1 *)(iRam201085cc + 0x12) = uRam20108483;
    if ((cVar12 == '\0') || (uRam20108488 == 0)) {
      FUN_0c68cbf8();
      *(undefined1 *)(iRam201085cc + 0x11) = 0;
      goto LAB_0c68e0e0;
    }
  }
  else {
    if (*(char *)((int)&uRam201084f4 + iVar9 * 0x14 + 1) == '\0') {
      func_0x0c596958(&uRam20108498,&uRam201084e8 + iVar9 * 5,0x14);
      if (iVar6 != 1) {
        iVar9 = 1;
        goto LAB_0c68df9c;
      }
      iRam20108490 = 1;
      iVar9 = iRam20108490;
    }
    else {
      if (iVar6 == 1) goto LAB_0c68e7b6;
      iVar9 = 0;
LAB_0c68df9c:
      if (*(char *)((int)&uRam201084f4 + (iVar6 + -2) * 0x14 + 1) == '\0') {
        func_0x0c596958((int)&uRam20108498 + (-iVar9 & 0x14U),&uRam201084e8 + (iVar6 + -2) * 5,0x14)
        ;
        iVar9 = iVar9 + 1;
        if (iVar6 != 2) goto LAB_0c68dfb8;
      }
      else if (iVar6 == 2) {
LAB_0c68e090:
        iRam20108490 = iVar9;
        if (iVar9 == 0) goto LAB_0c68e09a;
      }
      else {
LAB_0c68dfb8:
        if (*(char *)((int)&uRam201084f4 + (iVar6 + -3) * 0x14 + 1) == '\0') {
          func_0x0c596958(&uRam20108498 + iVar9 * 5,&uRam201084e8 + (iVar6 + -3) * 5,0x14);
          iVar9 = iVar9 + 1;
          if (iVar6 == 3) goto LAB_0c68e318;
        }
        else if (iVar6 == 3) goto LAB_0c68e090;
        if (*(char *)((int)&uRam201084f4 + (iVar6 + -4) * 0x14 + 1) == '\0') {
          func_0x0c596958(&uRam20108498 + iVar9 * 5,&uRam201084e8 + (iVar6 + -4) * 5,0x14);
          iVar9 = iVar9 + 1;
          if ((iVar6 == 4) || (iVar9 == 4)) goto LAB_0c68e318;
        }
        else if (iVar6 == 4) goto LAB_0c68e090;
        if (*(char *)((int)&uRam201084f4 + (iVar6 + -5) * 0x14 + 1) == '\0') {
          func_0x0c596958(&uRam20108498 + iVar9 * 5,&uRam201084e8 + (iVar6 + -5) * 5,0x14);
          iVar9 = iVar9 + 1;
          if ((iVar6 == 5) || (iVar9 == 4)) goto LAB_0c68e318;
        }
        else if (iVar6 == 5) goto LAB_0c68e090;
        if (*(char *)((int)&uRam201084f4 + (iVar6 + -6) * 0x14 + 1) == '\0') {
          func_0x0c596958(&uRam20108498 + iVar9 * 5,&uRam201084e8 + (iVar6 + -6) * 5,0x14);
          iVar9 = iVar9 + 1;
          if ((iVar6 == 6) || (iVar9 == 4)) goto LAB_0c68e318;
        }
        else if (iVar6 == 6) goto LAB_0c68e090;
        if (*(char *)((int)&uRam201084f4 + (iVar6 + -7) * 0x14 + 1) == '\0') {
          func_0x0c596958(&uRam20108498 + iVar9 * 5,&uRam201084e8 + (iVar6 + -7) * 5,0x14);
          iVar9 = iVar9 + 1;
          if ((iVar6 == 7) || (iVar9 == 4)) goto LAB_0c68e318;
        }
        else if (iVar6 == 7) goto LAB_0c68e090;
        if (*(char *)((int)&uRam201084f4 + (iVar6 + -8) * 0x14 + 1) == '\0') {
          func_0x0c596958(&uRam20108498 + iVar9 * 5,&uRam201084e8 + (iVar6 + -8) * 5,0x14);
          iVar9 = iVar9 + 1;
          if ((iVar6 == 8) || (iVar9 == 4)) goto LAB_0c68e318;
        }
        else if (iVar6 == 8) goto LAB_0c68e090;
        if (*(char *)((int)&uRam201084f4 + (iVar6 + -9) * 0x14 + 1) == '\0') {
          func_0x0c596958(&uRam20108498 + iVar9 * 5,&uRam201084e8 + (iVar6 + -9) * 5,0x14);
          iVar9 = iVar9 + 1;
          if (((iVar6 == 9) || (iVar9 == 4)) ||
             (*(char *)((int)&uRam201084f4 + (iVar6 + -10) * 0x14 + 1) != '\0')) goto LAB_0c68e318;
        }
        else if ((iVar6 == 9) || (*(char *)((int)&uRam201084f4 + (iVar6 + -10) * 0x14 + 1) != '\0'))
        goto LAB_0c68e090;
        func_0x0c596958(&uRam20108498 + iVar9 * 5,&uRam201084e8 + (iVar6 + -10) * 5,0x14);
        iVar9 = iVar9 + 1;
      }
    }
LAB_0c68e318:
    iRam20108490 = iVar9;
    uRam20108488 = (uRam20108498 / 0x15180) * 0x15180;
    FUN_0ca4ef40(6,0,0x2cc61e54,0x2cc61a9c,0x2cdce524,uRam20108488);
    cVar12 = uRam20108480._1_1_;
    if (iRam20108494 == 0) goto LAB_0c68e0c2;
LAB_0c68e34e:
    iVar6 = iRam201085cc;
    if (uRam20108480._1_1_ == '\0') {
      uVar18 = uRam20108483;
      *(undefined1 *)(iRam201085cc + 0x11) = 0;
      *(undefined1 *)(iVar6 + 0x12) = uVar18;
      FUN_0c68cbf8();
      FUN_0c68c714();
      *(undefined1 *)(iRam201085cc + 0x68) = 0;
      goto LAB_0c68e0e0;
    }
  }
  FUN_0c68d1a8();
LAB_0c68e0e0:
  FUN_0ca4fa14(&uStack_58);
  piVar4 = (int *)FUN_0ca52f6c(&uStack_58);
  iVar9 = iRam201085cc;
  uVar21 = piVar4[2] * 0xe10 + piVar4[1] * 0x3c + *piVar4;
  *(uint *)(iRam201085cc + 0xc40) = uStack_58 - uVar21;
  *(uint *)(iVar9 + 0xc44) = (iStack_54 - ((int)uVar21 >> 0x1f)) - (uint)(uStack_58 < uVar21);
  func_0x0c596e18(iVar9 + 0xcb0,0,0x444);
  iVar6 = iRam20108494;
  iVar10 = iRam20108494;
  if (9 < iRam20108494) {
    iVar10 = 10;
  }
  iVar26 = 1;
  iVar5 = 0;
  iVar8 = iVar9;
  iVar11 = iVar9;
  do {
    iVar7 = *(int *)(iVar11 + 0xe0);
    if (iVar7 == 2) {
      *(undefined1 *)(iVar8 + 0xcb0) = 4;
      *(undefined2 *)(iVar8 + 0xcb2) = 0;
LAB_0c68e18a:
      uVar21 = *(uint *)(iVar11 + 0xf0);
      iVar24 = *(int *)(iVar11 + 0xf4);
      if (0 < iVar6) {
LAB_0c68e194:
        iVar25 = 0;
        iVar14 = 0x2010847c;
        do {
          if (((*(char *)(iVar14 + 0x79) == '\0') &&
              ((int)(uint)(uVar21 < *(uint *)(iVar14 + 0x6c)) <= iVar24)) &&
             ((int)(uint)(*(uint *)(iVar14 + 0x70) < uVar21) <= -iVar24)) {
            uVar21 = (&uRam201084e8)[iVar25 * 5];
            *(int *)(iVar8 + 0xcb8) = (&iRam201084ec)[iVar25 * 5];
            *(uint *)(iVar8 + 0xcb4) = uVar21;
            *(undefined1 *)(iVar8 + 0xcb1) = 1;
            goto LAB_0c68e208;
          }
          iVar25 = iVar25 + 1;
          iVar14 = iVar14 + 0x14;
        } while (iVar25 < iVar10);
      }
LAB_0c68e1ca:
      if ((*(char *)(iVar11 + 0xfc) != '\0') && (iVar24 = *(int *)(iVar11 + 0xf8), 0 < iVar24)) {
        iVar14 = uVar21 + (iVar24 + -1) * -0x15180;
        if (iVar7 - 2U < 2) {
          iVar23 = (iVar5 - iVar24) + 10;
          iVar7 = iVar5;
          iVar24 = iVar11;
          iVar25 = iVar26;
          if (0x59 < iVar23) {
            iVar23 = 0x5a;
          }
          do {
            iVar3 = iVar25;
            if (iVar23 < iVar3) goto LAB_0c68e434;
            piVar4 = (int *)(iVar24 + 0x100);
            iVar24 = iVar24 + 0x20;
            iVar7 = iVar3;
            iVar25 = iVar3 + 1;
          } while (*piVar4 - 2U < 2);
          iVar7 = iVar3 + -1;
LAB_0c68e434:
          iVar7 = *(int *)(iVar9 + iVar7 * 0x20 + 0xf0);
        }
        else {
          iVar7 = (*(byte *)(iVar9 + 0x12) - 1) * 0x15180 + iVar14;
        }
        *(int *)(iVar8 + 0xcb4) = iVar14;
        *(int *)(iVar8 + 0xcb8) = iVar7;
        *(undefined1 *)(iVar8 + 0xcb1) = 1;
      }
    }
    else {
      if (iVar7 == 3) {
        uVar13 = *(undefined4 *)(iVar11 + 0xf8);
        *(undefined1 *)(iVar8 + 0xcb0) = 3;
        *(ushort *)(iVar8 + 0xcb2) = (ushort)uVar13 & ~(ushort)((int)uVar13 >> 0x1f);
        goto LAB_0c68e18a;
      }
      if (iVar7 == 1) {
        if ((*(char *)(iVar9 + 0x11) == '\0') || (*(char *)(iVar11 + 0xfc) == '\0')) {
          uVar13 = *(undefined4 *)(iVar11 + 0xf8);
          *(undefined1 *)(iVar8 + 0xcb0) = 1;
          *(ushort *)(iVar8 + 0xcb2) = (ushort)uVar13 & ~(ushort)((int)uVar13 >> 0x1f);
          goto LAB_0c68e18a;
        }
        if (0 < iVar6) {
          iVar14 = 0;
          iVar24 = 0x2010847c;
          do {
            iVar14 = iVar14 + 1;
            if (((*(char *)(iVar24 + 0x79) == '\0') &&
                ((int)(uint)(*(uint *)(iVar11 + 0xf0) < *(uint *)(iVar24 + 0x6c)) <=
                 *(int *)(iVar11 + 0xf4))) &&
               ((int)(uint)(*(uint *)(iVar24 + 0x70) < *(uint *)(iVar11 + 0xf0)) <=
                -*(int *)(iVar11 + 0xf4))) {
              uVar18 = 1;
              goto LAB_0c68e4a0;
            }
            iVar24 = iVar24 + 0x14;
          } while (iVar14 < iVar10);
          uVar18 = 2;
LAB_0c68e4a0:
          uVar13 = *(undefined4 *)(iVar11 + 0xf8);
          *(undefined1 *)(iVar8 + 0xcb0) = uVar18;
          *(ushort *)(iVar8 + 0xcb2) = (ushort)uVar13 & ~(ushort)((int)uVar13 >> 0x1f);
          uVar21 = *(uint *)(iVar11 + 0xf0);
          iVar24 = *(int *)(iVar11 + 0xf4);
          goto LAB_0c68e194;
        }
        uVar13 = *(undefined4 *)(iVar11 + 0xf8);
        *(undefined1 *)(iVar8 + 0xcb0) = 2;
        *(ushort *)(iVar8 + 0xcb2) = (ushort)uVar13 & ~(ushort)((int)uVar13 >> 0x1f);
        uVar21 = *(uint *)(iVar11 + 0xf0);
        goto LAB_0c68e1ca;
      }
      uVar19 = (ushort)*(byte *)(iVar9 + 0x11);
      uVar20 = uVar19;
      if (uVar19 == 0) goto LAB_0c68e3a8;
      iVar24 = iVar5;
      iVar14 = iVar11;
      if (iVar5 < *(int *)(iVar9 + 0xd8)) {
LAB_0c68e456:
        uVar19 = 0;
        uVar20 = uVar19;
      }
      else {
        do {
          if (*(int *)(iVar14 + 0xe0) == 1) {
            uVar19 = (ushort)(iVar24 - iVar5) & ~(ushort)(iVar24 - iVar5 >> 0x1f);
            uVar20 = 5;
            goto LAB_0c68e3a8;
          }
          if (*(int *)(iVar14 + 0xe0) - 2U < 2) {
            uVar19 = (ushort)(iVar24 - iVar5) & ~(ushort)(iVar24 - iVar5 >> 0x1f);
            uVar20 = 6;
            goto LAB_0c68e3a8;
          }
          iVar24 = iVar24 + 1;
          iVar14 = iVar14 + 0x20;
        } while (iVar24 != 0x5b);
        if (*(int *)(iVar9 + 0xc48) < 0x5b) goto LAB_0c68e456;
        sVar2 = (short)*(int *)(iVar9 + 0xc48);
        if (*(char *)(iVar9 + 0xc4c) == '\x01') {
          uVar19 = sVar2 - (short)iVar5;
          uVar20 = 5;
        }
        else {
          if (*(char *)(iVar9 + 0xc4c) != '\x03') goto LAB_0c68e456;
          uVar19 = sVar2 - (short)iVar5;
          uVar20 = 6;
        }
      }
LAB_0c68e3a8:
      *(char *)(iVar8 + 0xcb0) = (char)uVar20;
      *(ushort *)(iVar8 + 0xcb2) = uVar19;
      if (iVar7 != 0) goto LAB_0c68e18a;
    }
LAB_0c68e208:
    iVar5 = iVar5 + 1;
    iVar11 = iVar11 + 0x20;
    iVar26 = iVar26 + 1;
    iVar8 = iVar8 + 0xc;
    if (iVar5 == 0x5b) {
      func_0x0c596e18(iVar9 + 0xc51,0,0x5c);
      if (0 < iRam20108490) {
        uVar21 = *(uint *)(iVar9 + 0xf0);
        iVar8 = *(int *)(iVar9 + 0xf4);
        iVar6 = iRam20108490 * 0x14;
        iVar10 = 0x2010847c;
        do {
          uVar22 = *(uint *)(iVar10 + 0x20);
          uVar15 = (uint)(0xfff9687f < uVar22);
          bVar27 = uVar22 + 0x69780 < uVar21;
          if ((int)((uVar15 - iVar8) - (uint)bVar27) < 0 ==
              (SBORROW4(uVar15,iVar8) != SBORROW4(uVar15 - iVar8,(uint)bVar27))) {
            uVar15 = *(uint *)(iVar10 + 0x1c);
            iVar11 = FUN_0ca9dcb8(uVar15 - uVar21,-iVar8 - (uint)(uVar15 < uVar21),0x15180,0);
            iVar5 = 0;
            iVar26 = iVar9 + iVar11 * 2;
            iVar7 = iVar26 + 0xc47;
            do {
              if ((uint)(iVar11 + -5 + iVar5) < 0x2e) {
                *(undefined1 *)(iVar7 + iVar5 * 2) = 1;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 != 5);
            uVar15 = (uVar22 - uVar15) / 0x15180;
            iVar5 = 5;
LAB_0c68e4fc:
            do {
              uVar22 = iVar11 + -5 + iVar5;
              if (uVar22 < 0x2e) {
                if (iVar5 == 5) {
                  iVar5 = 6;
                  *(undefined1 *)(iVar26 + 0xc51) = 3;
                  goto LAB_0c68e4fc;
                }
                bVar27 = iVar5 == uVar15 + 5;
                if (bVar27) {
                  uVar22 = 3;
                }
                uVar18 = (undefined1)uVar22;
                if (!bVar27) {
                  uVar18 = 2;
                }
                *(undefined1 *)(iVar7 + iVar5 * 2) = uVar18;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 != uVar15 + 0xb);
          }
          iVar10 = iVar10 + 0x14;
        } while (iVar6 + 0x2010847c != iVar10);
      }
      iVar6 = iVar9 + 0x5c;
      do {
        if (*(char *)(iVar9 + 0xc51) == '\0') {
          *(undefined1 *)(iVar9 + 0xc51) = 1;
          *(undefined1 *)(iVar9 + 0xc52) = 1;
        }
        iVar9 = iVar9 + 2;
      } while (iVar6 != iVar9);
      FUN_0ca4ef40(6,0,0x2cc61ef0,0x2cc61a9c,0x2cdce534);
      FUN_0c6901d8(0);
      FUN_0ca4ef40(6,0,0x2cc61f1c,0x2cc61a9c,0x2cdce534);
      FUN_0ca4ef40(6,0,0x2cc61f48,0x2cc61a9c,0x2cdce534);
      return;
    }
  } while( true );
}


