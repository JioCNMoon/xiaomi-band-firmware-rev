// FUN_0c68df1c @ 0xc68df1c  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c68df1c(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  undefined1 uVar15;
  ushort uVar16;
  ushort uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  bool bVar24;
  undefined8 uStack_60;
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  
  iVar3 = FUN_0c901054();
  if (*(char *)(iVar3 + 0x120) != '\0') {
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
    uVar18 = FUN_0ca532bc(&uStack_58);
    iVar3 = (int)uStack_60;
    uRam20108484 = 0x1e;
    _uRam20108480 = 0x6010101;
    iVar8 = 0x15180;
    uRam201085bd = 1;
    uRam20108488 = uVar18;
    FUN_0ca9dcb8((int)uStack_60,uStack_60._4_4_,0x15180,0);
    iRam2010848c = (iVar3 + -0x278d00) - iVar8;
    func_0x0c596e18(&uRam201084f4,0,0xbc);
    func_0x0c596e18(0x201084ac,0,0x3c);
    iRam2010849c = uVar18 + 0x69780;
    iRam201084a0 = iVar3;
    uRam201084a4 = uRam201084f4;
    uRam201084a8 = uRam201084f8;
    iRam20108490 = 1;
    iRam20108494 = 1;
    uRam20108498 = uVar18;
    uRam201084e8 = uVar18;
    iRam201084ec = iRam2010849c;
    iRam201084f0 = iVar3;
  }
  iVar3 = iRam20108494;
  FUN_0ca4ef40(6,0,0x2cc61de4,0x2cc61a9c,0x2cdce534,iRam20108494);
  FUN_0ca4ef40(6,0,0x2cc61e10,0x2cc61a9c,0x2cdce534);
  if (iRam201085cc == 0) {
    iRam201085cc = FUN_0ca58054(0x10f8);
    if (iRam201085cc == 0) {
      FUN_0ca4ef40(3,0,0x2cc61e34,0x2cc61a9c,0x2cdce534,iVar3);
      return;
    }
  }
  iVar3 = iRam20108494;
  func_0x0c596e18(&uRam20108498,0,0x50);
  iVar8 = iVar3 + -1;
  if (iVar8 < 0) {
LAB_0c68e7b6:
    iRam20108490 = 0;
LAB_0c68e09a:
    uRam20108488 = iRam2010848c;
    FUN_0ca4ef40(6,0,0x2cc61e94,0x2cc61a9c,0x2cdce524,iRam2010848c);
    cVar11 = uRam20108480._1_1_;
    if (iRam20108494 != 0) goto LAB_0c68e34e;
LAB_0c68e0c2:
    *(undefined1 *)(iRam201085cc + 0x12) = uRam20108483;
    if ((cVar11 == '\0') || (uRam20108488 == 0)) {
      FUN_0c68cbf8();
      *(undefined1 *)(iRam201085cc + 0x11) = 0;
      goto LAB_0c68e0e0;
    }
  }
  else {
    if (*(char *)((int)&uRam201084f4 + iVar8 * 0x14 + 1) == '\0') {
      func_0x0c596958(&uRam20108498,&uRam201084e8 + iVar8 * 5,0x14);
      if (iVar3 != 1) {
        iVar8 = 1;
        goto LAB_0c68df9c;
      }
      iRam20108490 = 1;
      iVar8 = iRam20108490;
    }
    else {
      if (iVar3 == 1) goto LAB_0c68e7b6;
      iVar8 = 0;
LAB_0c68df9c:
      if (*(char *)((int)&uRam201084f4 + (iVar3 + -2) * 0x14 + 1) == '\0') {
        func_0x0c596958((int)&uRam20108498 + (-iVar8 & 0x14U),&uRam201084e8 + (iVar3 + -2) * 5,0x14)
        ;
        iVar8 = iVar8 + 1;
        if (iVar3 != 2) goto LAB_0c68dfb8;
      }
      else if (iVar3 == 2) {
LAB_0c68e090:
        iRam20108490 = iVar8;
        if (iVar8 == 0) goto LAB_0c68e09a;
      }
      else {
LAB_0c68dfb8:
        if (*(char *)((int)&uRam201084f4 + (iVar3 + -3) * 0x14 + 1) == '\0') {
          func_0x0c596958(&uRam20108498 + iVar8 * 5,&uRam201084e8 + (iVar3 + -3) * 5,0x14);
          iVar8 = iVar8 + 1;
          if (iVar3 == 3) goto LAB_0c68e318;
        }
        else if (iVar3 == 3) goto LAB_0c68e090;
        if (*(char *)((int)&uRam201084f4 + (iVar3 + -4) * 0x14 + 1) == '\0') {
          func_0x0c596958(&uRam20108498 + iVar8 * 5,&uRam201084e8 + (iVar3 + -4) * 5,0x14);
          iVar8 = iVar8 + 1;
          if ((iVar3 == 4) || (iVar8 == 4)) goto LAB_0c68e318;
        }
        else if (iVar3 == 4) goto LAB_0c68e090;
        if (*(char *)((int)&uRam201084f4 + (iVar3 + -5) * 0x14 + 1) == '\0') {
          func_0x0c596958(&uRam20108498 + iVar8 * 5,&uRam201084e8 + (iVar3 + -5) * 5,0x14);
          iVar8 = iVar8 + 1;
          if ((iVar3 == 5) || (iVar8 == 4)) goto LAB_0c68e318;
        }
        else if (iVar3 == 5) goto LAB_0c68e090;
        if (*(char *)((int)&uRam201084f4 + (iVar3 + -6) * 0x14 + 1) == '\0') {
          func_0x0c596958(&uRam20108498 + iVar8 * 5,&uRam201084e8 + (iVar3 + -6) * 5,0x14);
          iVar8 = iVar8 + 1;
          if ((iVar3 == 6) || (iVar8 == 4)) goto LAB_0c68e318;
        }
        else if (iVar3 == 6) goto LAB_0c68e090;
        if (*(char *)((int)&uRam201084f4 + (iVar3 + -7) * 0x14 + 1) == '\0') {
          func_0x0c596958(&uRam20108498 + iVar8 * 5,&uRam201084e8 + (iVar3 + -7) * 5,0x14);
          iVar8 = iVar8 + 1;
          if ((iVar3 == 7) || (iVar8 == 4)) goto LAB_0c68e318;
        }
        else if (iVar3 == 7) goto LAB_0c68e090;
        if (*(char *)((int)&uRam201084f4 + (iVar3 + -8) * 0x14 + 1) == '\0') {
          func_0x0c596958(&uRam20108498 + iVar8 * 5,&uRam201084e8 + (iVar3 + -8) * 5,0x14);
          iVar8 = iVar8 + 1;
          if ((iVar3 == 8) || (iVar8 == 4)) goto LAB_0c68e318;
        }
        else if (iVar3 == 8) goto LAB_0c68e090;
        if (*(char *)((int)&uRam201084f4 + (iVar3 + -9) * 0x14 + 1) == '\0') {
          func_0x0c596958(&uRam20108498 + iVar8 * 5,&uRam201084e8 + (iVar3 + -9) * 5,0x14);
          iVar8 = iVar8 + 1;
          if (((iVar3 == 9) || (iVar8 == 4)) ||
             (*(char *)((int)&uRam201084f4 + (iVar3 + -10) * 0x14 + 1) != '\0')) goto LAB_0c68e318;
        }
        else if ((iVar3 == 9) || (*(char *)((int)&uRam201084f4 + (iVar3 + -10) * 0x14 + 1) != '\0'))
        goto LAB_0c68e090;
        func_0x0c596958(&uRam20108498 + iVar8 * 5,&uRam201084e8 + (iVar3 + -10) * 5,0x14);
        iVar8 = iVar8 + 1;
      }
    }
LAB_0c68e318:
    iRam20108490 = iVar8;
    uRam20108488 = (uRam20108498 / 0x15180) * 0x15180;
    FUN_0ca4ef40(6,0,0x2cc61e54,0x2cc61a9c,0x2cdce524,uRam20108488);
    cVar11 = uRam20108480._1_1_;
    if (iRam20108494 == 0) goto LAB_0c68e0c2;
LAB_0c68e34e:
    iVar3 = iRam201085cc;
    if (uRam20108480._1_1_ == '\0') {
      uVar15 = uRam20108483;
      *(undefined1 *)(iRam201085cc + 0x11) = 0;
      *(undefined1 *)(iVar3 + 0x12) = uVar15;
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
  iVar8 = iRam201085cc;
  uVar18 = piVar4[2] * 0xe10 + piVar4[1] * 0x3c + *piVar4;
  *(uint *)(iRam201085cc + 0xc40) = uStack_58 - uVar18;
  *(uint *)(iVar8 + 0xc44) = (iStack_54 - ((int)uVar18 >> 0x1f)) - (uint)(uStack_58 < uVar18);
  func_0x0c596e18(iVar8 + 0xcb0,0,0x444);
  iVar3 = iRam20108494;
  iVar9 = iRam20108494;
  if (9 < iRam20108494) {
    iVar9 = 10;
  }
  iVar23 = 1;
  iVar5 = 0;
  iVar7 = iVar8;
  iVar10 = iVar8;
  do {
    iVar6 = *(int *)(iVar10 + 0xe0);
    if (iVar6 == 2) {
      *(undefined1 *)(iVar7 + 0xcb0) = 4;
      *(undefined2 *)(iVar7 + 0xcb2) = 0;
LAB_0c68e18a:
      uVar18 = *(uint *)(iVar10 + 0xf0);
      iVar21 = *(int *)(iVar10 + 0xf4);
      if (0 < iVar3) {
LAB_0c68e194:
        iVar22 = 0;
        iVar13 = 0x2010847c;
        do {
          if (((*(char *)(iVar13 + 0x79) == '\0') &&
              ((int)(uint)(uVar18 < *(uint *)(iVar13 + 0x6c)) <= iVar21)) &&
             ((int)(uint)(*(uint *)(iVar13 + 0x70) < uVar18) <= -iVar21)) {
            uVar18 = (&uRam201084e8)[iVar22 * 5];
            *(int *)(iVar7 + 0xcb8) = (&iRam201084ec)[iVar22 * 5];
            *(uint *)(iVar7 + 0xcb4) = uVar18;
            *(undefined1 *)(iVar7 + 0xcb1) = 1;
            goto LAB_0c68e208;
          }
          iVar22 = iVar22 + 1;
          iVar13 = iVar13 + 0x14;
        } while (iVar22 < iVar9);
      }
LAB_0c68e1ca:
      if ((*(char *)(iVar10 + 0xfc) != '\0') && (iVar21 = *(int *)(iVar10 + 0xf8), 0 < iVar21)) {
        iVar13 = uVar18 + (iVar21 + -1) * -0x15180;
        if (iVar6 - 2U < 2) {
          iVar20 = (iVar5 - iVar21) + 10;
          iVar6 = iVar5;
          iVar21 = iVar10;
          iVar22 = iVar23;
          if (0x59 < iVar20) {
            iVar20 = 0x5a;
          }
          do {
            iVar2 = iVar22;
            if (iVar20 < iVar2) goto LAB_0c68e434;
            piVar4 = (int *)(iVar21 + 0x100);
            iVar21 = iVar21 + 0x20;
            iVar6 = iVar2;
            iVar22 = iVar2 + 1;
          } while (*piVar4 - 2U < 2);
          iVar6 = iVar2 + -1;
LAB_0c68e434:
          iVar6 = *(int *)(iVar8 + iVar6 * 0x20 + 0xf0);
        }
        else {
          iVar6 = (*(byte *)(iVar8 + 0x12) - 1) * 0x15180 + iVar13;
        }
        *(int *)(iVar7 + 0xcb4) = iVar13;
        *(int *)(iVar7 + 0xcb8) = iVar6;
        *(undefined1 *)(iVar7 + 0xcb1) = 1;
      }
    }
    else {
      if (iVar6 == 3) {
        uVar12 = *(undefined4 *)(iVar10 + 0xf8);
        *(undefined1 *)(iVar7 + 0xcb0) = 3;
        *(ushort *)(iVar7 + 0xcb2) = (ushort)uVar12 & ~(ushort)((int)uVar12 >> 0x1f);
        goto LAB_0c68e18a;
      }
      if (iVar6 == 1) {
        if ((*(char *)(iVar8 + 0x11) == '\0') || (*(char *)(iVar10 + 0xfc) == '\0')) {
          uVar12 = *(undefined4 *)(iVar10 + 0xf8);
          *(undefined1 *)(iVar7 + 0xcb0) = 1;
          *(ushort *)(iVar7 + 0xcb2) = (ushort)uVar12 & ~(ushort)((int)uVar12 >> 0x1f);
          goto LAB_0c68e18a;
        }
        if (0 < iVar3) {
          iVar13 = 0;
          iVar21 = 0x2010847c;
          do {
            iVar13 = iVar13 + 1;
            if (((*(char *)(iVar21 + 0x79) == '\0') &&
                ((int)(uint)(*(uint *)(iVar10 + 0xf0) < *(uint *)(iVar21 + 0x6c)) <=
                 *(int *)(iVar10 + 0xf4))) &&
               ((int)(uint)(*(uint *)(iVar21 + 0x70) < *(uint *)(iVar10 + 0xf0)) <=
                -*(int *)(iVar10 + 0xf4))) {
              uVar15 = 1;
              goto LAB_0c68e4a0;
            }
            iVar21 = iVar21 + 0x14;
          } while (iVar13 < iVar9);
          uVar15 = 2;
LAB_0c68e4a0:
          uVar12 = *(undefined4 *)(iVar10 + 0xf8);
          *(undefined1 *)(iVar7 + 0xcb0) = uVar15;
          *(ushort *)(iVar7 + 0xcb2) = (ushort)uVar12 & ~(ushort)((int)uVar12 >> 0x1f);
          uVar18 = *(uint *)(iVar10 + 0xf0);
          iVar21 = *(int *)(iVar10 + 0xf4);
          goto LAB_0c68e194;
        }
        uVar12 = *(undefined4 *)(iVar10 + 0xf8);
        *(undefined1 *)(iVar7 + 0xcb0) = 2;
        *(ushort *)(iVar7 + 0xcb2) = (ushort)uVar12 & ~(ushort)((int)uVar12 >> 0x1f);
        uVar18 = *(uint *)(iVar10 + 0xf0);
        goto LAB_0c68e1ca;
      }
      uVar16 = (ushort)*(byte *)(iVar8 + 0x11);
      uVar17 = uVar16;
      if (uVar16 == 0) goto LAB_0c68e3a8;
      iVar21 = iVar5;
      iVar13 = iVar10;
      if (iVar5 < *(int *)(iVar8 + 0xd8)) {
LAB_0c68e456:
        uVar16 = 0;
        uVar17 = uVar16;
      }
      else {
        do {
          if (*(int *)(iVar13 + 0xe0) == 1) {
            uVar16 = (ushort)(iVar21 - iVar5) & ~(ushort)(iVar21 - iVar5 >> 0x1f);
            uVar17 = 5;
            goto LAB_0c68e3a8;
          }
          if (*(int *)(iVar13 + 0xe0) - 2U < 2) {
            uVar16 = (ushort)(iVar21 - iVar5) & ~(ushort)(iVar21 - iVar5 >> 0x1f);
            uVar17 = 6;
            goto LAB_0c68e3a8;
          }
          iVar21 = iVar21 + 1;
          iVar13 = iVar13 + 0x20;
        } while (iVar21 != 0x5b);
        if (*(int *)(iVar8 + 0xc48) < 0x5b) goto LAB_0c68e456;
        sVar1 = (short)*(int *)(iVar8 + 0xc48);
        if (*(char *)(iVar8 + 0xc4c) == '\x01') {
          uVar16 = sVar1 - (short)iVar5;
          uVar17 = 5;
        }
        else {
          if (*(char *)(iVar8 + 0xc4c) != '\x03') goto LAB_0c68e456;
          uVar16 = sVar1 - (short)iVar5;
          uVar17 = 6;
        }
      }
LAB_0c68e3a8:
      *(char *)(iVar7 + 0xcb0) = (char)uVar17;
      *(ushort *)(iVar7 + 0xcb2) = uVar16;
      if (iVar6 != 0) goto LAB_0c68e18a;
    }
LAB_0c68e208:
    iVar5 = iVar5 + 1;
    iVar10 = iVar10 + 0x20;
    iVar23 = iVar23 + 1;
    iVar7 = iVar7 + 0xc;
    if (iVar5 == 0x5b) {
      func_0x0c596e18(iVar8 + 0xc51,0,0x5c);
      if (0 < iRam20108490) {
        uVar18 = *(uint *)(iVar8 + 0xf0);
        iVar7 = *(int *)(iVar8 + 0xf4);
        iVar3 = iRam20108490 * 0x14;
        iVar9 = 0x2010847c;
        do {
          uVar19 = *(uint *)(iVar9 + 0x20);
          uVar14 = (uint)(0xfff9687f < uVar19);
          bVar24 = uVar19 + 0x69780 < uVar18;
          if ((int)((uVar14 - iVar7) - (uint)bVar24) < 0 ==
              (SBORROW4(uVar14,iVar7) != SBORROW4(uVar14 - iVar7,(uint)bVar24))) {
            uVar14 = *(uint *)(iVar9 + 0x1c);
            iVar10 = FUN_0ca9dcb8(uVar14 - uVar18,-iVar7 - (uint)(uVar14 < uVar18),0x15180,0);
            iVar5 = 0;
            iVar23 = iVar8 + iVar10 * 2;
            iVar6 = iVar23 + 0xc47;
            do {
              if ((uint)(iVar10 + -5 + iVar5) < 0x2e) {
                *(undefined1 *)(iVar6 + iVar5 * 2) = 1;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 != 5);
            uVar14 = (uVar19 - uVar14) / 0x15180;
            iVar5 = 5;
LAB_0c68e4fc:
            do {
              uVar19 = iVar10 + -5 + iVar5;
              if (uVar19 < 0x2e) {
                if (iVar5 == 5) {
                  iVar5 = 6;
                  *(undefined1 *)(iVar23 + 0xc51) = 3;
                  goto LAB_0c68e4fc;
                }
                bVar24 = iVar5 == uVar14 + 5;
                if (bVar24) {
                  uVar19 = 3;
                }
                uVar15 = (undefined1)uVar19;
                if (!bVar24) {
                  uVar15 = 2;
                }
                *(undefined1 *)(iVar6 + iVar5 * 2) = uVar15;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 != uVar14 + 0xb);
          }
          iVar9 = iVar9 + 0x14;
        } while (iVar3 + 0x2010847c != iVar9);
      }
      iVar3 = iVar8 + 0x5c;
      do {
        if (*(char *)(iVar8 + 0xc51) == '\0') {
          *(undefined1 *)(iVar8 + 0xc51) = 1;
          *(undefined1 *)(iVar8 + 0xc52) = 1;
        }
        iVar8 = iVar8 + 2;
      } while (iVar3 != iVar8);
      FUN_0ca4ef40(6,0,0x2cc61ef0,0x2cc61a9c,0x2cdce534);
      FUN_0c6901d8(0);
      FUN_0ca4ef40(6,0,0x2cc61f1c,0x2cc61a9c,0x2cdce534);
      FUN_0ca4ef40(6,0,0x2cc61f48,0x2cc61a9c,0x2cdce534);
      return;
    }
  } while( true );
}


