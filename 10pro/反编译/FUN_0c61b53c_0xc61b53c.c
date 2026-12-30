// FUN_0c61b53c @ 0xc61b53c  (thumb)

void FUN_0c61b53c(void)

{
  code *pcVar1;
  byte bVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  char cVar9;
  int iVar10;
  int unaff_r4;
  int iVar11;
  int *piVar12;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int iVar13;
  int unaff_r10;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  
  FUN_0c618728();
  FUN_0c61bab4();
  FUN_0c60e6d4(*(undefined4 *)(unaff_r4 + 0x30));
  iVar13 = *(int *)(unaff_r4 + 0x30);
  uVar4 = (uint)*(byte *)(iVar13 + 0x32);
  iVar7 = *(int *)(iVar13 + 0x28);
  iVar16 = uVar4 - 1;
  iVar11 = *(int *)(iVar13 + 8);
  iVar14 = (iVar16 + iVar7) * 0x18;
  do {
    if (iVar16 == -1) {
      iVar14 = 0;
      goto LAB_0c61b0da;
    }
    iVar16 = iVar16 + -1;
    iVar15 = **(int **)(iVar11 + 0x44) + iVar14;
    iVar14 = iVar14 + -0x18;
  } while (*(char *)(iVar15 + 9) == '\x03');
  iVar14 = *(byte *)(iVar15 + 10) + 1;
LAB_0c61b0da:
  iVar16 = iVar14 + 3;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r6;
  while( true ) {
    *(char *)(iVar13 + 0x32) = (char)uVar4 + '\x01';
    iVar7 = **(int **)(iVar11 + 0x44) + (iVar7 + uVar4) * 0x18;
    *(char *)(iVar7 + 10) = (char)iVar14;
    uVar3 = FUN_0c619c00();
    iVar14 = iVar14 + 1;
    *(undefined2 *)(iVar7 + 0xc) = uVar3;
    if (iVar14 == iVar16) break;
    uVar4 = (uint)*(byte *)(iVar13 + 0x32);
    iVar11 = *(int *)(iVar13 + 8);
    iVar7 = *(int *)(iVar13 + 0x28);
  }
  iVar7 = *(int *)(unaff_r4 + 0x10);
  iVar11 = *(int *)(unaff_r7 + 0x10);
  piVar12 = *(int **)(unaff_r4 + 0x30);
  if (iVar7 == 0x103) {
    FUN_0c618728();
    iVar7 = FUN_0c60dc14(piVar12,0x4a,*(undefined4 *)(unaff_r7 + 0x14),0);
    *(undefined1 *)(unaff_r7 + 0x4e) = 0;
    *(undefined1 *)(unaff_r7 + 0x4c) = *(undefined1 *)((int)piVar12 + 0x32);
    uVar6 = *(undefined4 *)(*(int *)(piVar12[2] + 0x44) + 0x10);
    uVar8 = *(undefined4 *)(*(int *)(piVar12[2] + 0x44) + 0x1c);
    *(undefined1 *)(unaff_r7 + 0x4d) = 0;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x48) = uVar6;
    uVar4 = piVar12[3];
    if ((uVar4 != 0) && (uVar4 = (uint)*(byte *)(uVar4 + 0xf), uVar4 != 0)) {
      uVar4 = 1;
    }
    *(char *)(unaff_r7 + 0x4f) = (char)uVar4;
    *(int *)(unaff_r7 + 0x40) = piVar12[3];
    piVar12[3] = unaff_r10;
    FUN_0c61a008();
    FUN_0c60dd2c(piVar12,1);
    FUN_0c61b7cc();
    FUN_0c61a21c(piVar12);
    iVar13 = FUN_0c60d98c(piVar12);
    iVar13 = iVar13 - (iVar7 + 1);
    if (iVar13 < 0x20000) {
      uVar6 = *(undefined4 *)(unaff_r7 + 0x14);
      *(uint *)(*(int *)(*piVar12 + 0x34) + iVar7 * 4) =
           *(uint *)(*(int *)(*piVar12 + 0x34) + iVar7 * 4) & 0x7fff | iVar13 * 0x8000;
      iVar13 = FUN_0c60dc14(piVar12,0x49,uVar6,0);
      iVar7 = iVar13 - iVar7;
      if (iVar7 < 0x20000) {
        *(uint *)(*(int *)(*piVar12 + 0x34) + iVar13 * 4) =
             *(uint *)(*(int *)(*piVar12 + 0x34) + iVar13 * 4) & 0x7fff | iVar7 * 0x8000;
        FUN_0c611170(piVar12,iVar11);
LAB_0c61b1f4:
        if (*(int *)(unaff_r4 + 0x10) != 0x106) {
          if (iVar11 != *(int *)(unaff_r4 + 4)) {
            uVar8 = *(undefined4 *)(unaff_r4 + 0x34);
            uVar4 = FUN_0c616d18();
            uVar6 = FUN_0c616d18();
            FUN_0c619a44(uVar8,0x2cc05278,uVar4,uVar6);
            FUN_0c61865c();
            FUN_0c618728();
            if (*(int *)(unaff_r4 + 0x10) == 0x109) {
              FUN_0c618728();
              piVar12 = *(int **)(unaff_r4 + 0x30);
              uVar4 = (uint)*(byte *)((int)piVar12 + 0x32);
              if (*(int *)(unaff_r4 + 0x10) == 0x124) {
                FUN_0c618728();
                FUN_0c619d80();
                FUN_0c61a008();
                FUN_0c61b83c();
                iVar7 = **(int **)(piVar12[2] + 0x44) + (piVar12[10] + uVar4) * 0x18;
                if (*(char *)(iVar7 + 9) == '\x03') {
                  uRam00000004 = 0;
                    /* WARNING: Does not return */
                  pcVar1 = (code *)software_udf(0xff,0xc61b7c8);
                  (*pcVar1)();
                }
                *(int *)(*(int *)(*piVar12 + 0x48) + *(short *)(iVar7 + 0xc) * 0xc + 4) = piVar12[4]
                ;
                goto LAB_0c61a636;
              }
            }
            else {
              piVar12 = *(int **)(unaff_r4 + 0x30);
              if (*(int *)(unaff_r4 + 0x10) == 0x124) {
                iVar7 = 0;
                iVar11 = -1;
                unaff_r10 = 0x2cc95514;
LAB_0c61ac4e:
                FUN_0c618728();
                uVar4 = FUN_0c619d80();
                if (*(int *)(unaff_r4 + 0x10) == 0x3c) {
                  FUN_0c618728();
                  if (*(int *)(unaff_r4 + 0x10) != 0x124) goto LAB_0c61ae22;
                  iVar13 = *(int *)(unaff_r4 + 0x18);
                  FUN_0c618728();
                  iVar14 = *(int *)(unaff_r4 + 0x10);
                  iVar13 = iVar13 + 0x10;
                  if (iVar14 != 0x3e) {
                    FUN_0c619dec();
LAB_0c61b72c:
                    FUN_0c60d6a4();
LAB_0c61b734:
                    iVar7 = iVar13;
                    FUN_0c619a44(*(undefined4 *)(unaff_r4 + 0x34),0x2cc052c4);
                    iVar16 = FUN_0c60d6a4();
                    unaff_r4 = 0x4e0e68e3;
                    *(undefined4 *)(unaff_r7 + 0x4e0e68e3) = 0x4e0e68e3;
                    *(undefined2 *)(uVar4 + iVar7) = 0x68e3;
                    *(undefined2 *)(iVar14 * 2) = 0x68e3;
                    *(undefined2 *)(iVar16 + iVar14) = 0x68e3;
                    goto LAB_0c61b760;
                  }
                  FUN_0c618728();
                  iVar16 = func_0x0c4c9518(iVar13,0x2cc95514);
                  if (iVar16 == 0) {
                    uVar5 = 1;
                    goto LAB_0c61ac6a;
                  }
                  iVar16 = func_0x0c4c9518(iVar13,0x2cc08884);
                  if (iVar16 != 0) goto LAB_0c61b734;
                  iVar14 = **(int **)(piVar12[2] + 0x44) + (piVar12[10] + uVar4) * 0x18;
                  *(undefined1 *)(iVar14 + 9) = 2;
                  if (iVar11 != -1) goto LAB_0c61b72c;
                  iVar11 = (uint)*(byte *)((int)piVar12 + 0x32) + iVar7;
                }
                else {
                  uVar5 = 0;
LAB_0c61ac6a:
                  *(undefined1 *)(**(int **)(piVar12[2] + 0x44) + (piVar12[10] + uVar4) * 0x18 + 9)
                       = uVar5;
                }
                iVar7 = iVar7 + 1;
                if (*(int *)(unaff_r4 + 0x10) == 0x2c) goto LAB_0c61aeba;
                iVar13 = iVar7;
                if (*(int *)(unaff_r4 + 0x10) != 0x3d) {
                  iVar16 = *(int *)(unaff_r4 + 0x30);
                  *(undefined1 *)(unaff_r7 + 0x40) = 0;
                  uVar5 = *(undefined1 *)(iVar16 + 0x34);
                  goto LAB_0c61ac9e;
                }
                unaff_r10 = unaff_r7 + 0x40;
                FUN_0c618728();
                FUN_0c61bab4();
                iVar14 = 1;
                if (*(int *)(unaff_r4 + 0x10) == 0x2c) {
                  *(int *)(unaff_r7 + 0x14) = iVar7;
                  iVar14 = 1;
                  do {
                    FUN_0c618728();
                    FUN_0c60e6d4(*(undefined4 *)(unaff_r4 + 0x30),unaff_r10);
                    FUN_0c61bab4();
                    iVar14 = iVar14 + 1;
                  } while (*(int *)(unaff_r4 + 0x10) == 0x2c);
                  iVar13 = *(int *)(unaff_r7 + 0x14);
                }
                iVar7 = **(int **)(piVar12[2] + 0x44) + (uVar4 + piVar12[10]) * 0x18;
                if (iVar13 == iVar14) {
                  if ((*(char *)(iVar7 + 9) != '\x01') ||
                     (iVar14 = FUN_0c60d6b0(piVar12,unaff_r10,iVar7), iVar14 == 0)) {
                    iVar16 = *(int *)(unaff_r4 + 0x30);
                    if (*(byte *)(unaff_r7 + 0x40) - 0x12 < 2) {
                      FUN_0c60e3fc(iVar16,unaff_r10,1);
                    }
                    else if (*(byte *)(unaff_r7 + 0x40) != 0) {
                      FUN_0c60e6d4(iVar16,unaff_r10);
                    }
                    iVar7 = 0;
                    goto LAB_0c61b512;
                  }
                  *(undefined1 *)(iVar7 + 9) = 3;
                  FUN_0c619cb4();
                  *(char *)((int)piVar12 + 0x32) = *(char *)((int)piVar12 + 0x32) + '\x01';
                }
                else {
LAB_0c61b760:
                  iVar16 = *(int *)(unaff_r4 + 0x30);
                  iVar7 = iVar13 - iVar14;
                  if (*(byte *)(unaff_r7 + 0x40) - 0x12 < 2) {
                    FUN_0c60e3fc(iVar16,unaff_r10,iVar7 + 1U & ~((int)(iVar7 + 1U) >> 0x1f));
                    if (0 < iVar7) goto LAB_0c61aca6;
LAB_0c61b512:
                    *(char *)(iVar16 + 0x34) = *(char *)(iVar16 + 0x34) + (char)iVar7;
                  }
                  else {
                    if (*(byte *)(unaff_r7 + 0x40) != 0) {
                      FUN_0c60e6d4(iVar16,unaff_r10);
                    }
                    uVar5 = *(undefined1 *)(iVar16 + 0x34);
                    if (iVar7 < 1) goto LAB_0c61b512;
LAB_0c61ac9e:
                    FUN_0c60daa0(iVar16,uVar5,iVar7);
LAB_0c61aca6:
                    FUN_0c60dd2c(iVar16,iVar7);
                  }
                  FUN_0c619cb4(unaff_r4,iVar13);
                }
                if (iVar11 == -1) goto LAB_0c61a636;
                iVar7 = *(int *)(unaff_r4 + 0x30);
                piVar12 = *(int **)(iVar7 + 0xc);
                bVar2 = *(byte *)(piVar12 + 3);
                while (iVar11 + 1 < (int)(uint)bVar2) {
                  piVar12 = (int *)*piVar12;
                  bVar2 = *(byte *)(piVar12 + 3);
                }
                *(undefined1 *)((int)piVar12 + 0xd) = 1;
                *(undefined1 *)(iVar7 + 0x36) = 1;
                *(undefined1 *)(*(int *)(iVar7 + 0xc) + 0xf) = 1;
                do {
                  bVar17 = iVar11 == 0;
                  iVar11 = iVar11 + -1;
                  if (bVar17) {
                    iVar11 = 0;
                    goto LAB_0c61ad04;
                  }
                  iVar13 = **(int **)(*(int *)(iVar7 + 8) + 0x44) +
                           (*(int *)(iVar7 + 0x28) + iVar11) * 0x18;
                } while (*(char *)(iVar13 + 9) == '\x03');
                iVar11 = *(byte *)(iVar13 + 10) + 1;
LAB_0c61ad04:
                FUN_0c60db1c(iVar7,0x37,iVar11);
                goto LAB_0c61a636;
              }
            }
LAB_0c61ae22:
            FUN_0c619dec();
            FUN_0c60e3fc(uVar4,unaff_r10,0xffffffff);
            FUN_0c60d894(uVar4,piVar12,0xffffffff);
            if (*(int *)(unaff_r4 + 0x10) == 0x3b) {
              FUN_0c618728();
            }
            goto LAB_0c61a636;
          }
          FUN_0c619dec();
          FUN_0c619dec();
        }
        FUN_0c618728();
        FUN_0c61a21c();
        goto LAB_0c61a636;
      }
    }
  }
  else {
    do {
      FUN_0c619dec();
      FUN_0c61865c();
      iVar13 = FUN_0c619dec();
      if (iVar7 != 0) {
        *(int *)(unaff_r7 + 4) = iVar13;
        FUN_0c60e6d4(iVar13,unaff_r10);
        iVar13 = *(int *)(unaff_r7 + 4);
      }
      cVar9 = *(char *)(iVar13 + 0x34);
      if ((int)piVar12 < 1) {
        *(char *)(iVar13 + 0x34) = cVar9 + (char)piVar12;
      }
      else {
        *(int *)(unaff_r7 + 4) = iVar13;
        FUN_0c60daa0(iVar13,cVar9,piVar12);
        FUN_0c60dd2c(*(undefined4 *)(unaff_r7 + 4),piVar12);
      }
      iVar14 = *(int *)(unaff_r4 + 0x30);
      uVar4 = (uint)*(byte *)(iVar14 + 0x32);
      iVar7 = *(int *)(iVar14 + 0x28);
      iVar15 = uVar4 - 1;
      iVar13 = *(int *)(iVar14 + 8);
      iVar16 = (iVar15 + iVar7) * 0x18;
      do {
        if (iVar15 == -1) {
          iVar16 = 0;
          goto LAB_0c61a81c;
        }
        iVar15 = iVar15 + -1;
        iVar10 = **(int **)(iVar13 + 0x44) + iVar16;
        iVar16 = iVar16 + -0x18;
      } while (*(char *)(iVar10 + 9) == '\x03');
      iVar16 = *(byte *)(iVar10 + 10) + 1;
LAB_0c61a81c:
      iVar15 = iVar16 + 4;
      while( true ) {
        *(char *)(iVar14 + 0x32) = (char)uVar4 + '\x01';
        iVar7 = **(int **)(iVar13 + 0x44) + (iVar7 + uVar4) * 0x18;
        *(char *)(iVar7 + 10) = (char)iVar16;
        uVar3 = FUN_0c619c00();
        iVar16 = iVar16 + 1;
        *(undefined2 *)(iVar7 + 0xc) = uVar3;
        if (iVar16 == iVar15) break;
        uVar4 = (uint)*(byte *)(iVar14 + 0x32);
        iVar13 = *(int *)(iVar14 + 8);
        iVar7 = *(int *)(iVar14 + 0x28);
      }
      piVar12 = *(int **)(*(int *)(unaff_r7 + 0x14) + 0xc);
      bVar2 = *(byte *)(piVar12 + 3);
      while (*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x32) < bVar2) {
        piVar12 = (int *)*piVar12;
        bVar2 = *(byte *)(piVar12 + 3);
      }
      *(undefined1 *)((int)piVar12 + 0xd) = 1;
      iVar7 = *(int *)(unaff_r7 + 0x14);
      *(undefined1 *)(iVar7 + 0x36) = 1;
      FUN_0c60dd00(iVar7,3);
      piVar12 = *(int **)(unaff_r4 + 0x30);
      unaff_r10 = *(int *)(unaff_r7 + 8) + -4;
      iVar7 = *(int *)(unaff_r4 + 0x10);
    } while (iVar7 != 0x103);
    FUN_0c618728();
    iVar7 = FUN_0c60dc14(piVar12,0x4b,*(undefined4 *)(unaff_r7 + 0x10),0);
    *(undefined1 *)(unaff_r7 + 0x36) = 0;
    *(undefined1 *)(unaff_r7 + 0x34) = *(undefined1 *)((int)piVar12 + 0x32);
    uVar6 = *(undefined4 *)(*(int *)(piVar12[2] + 0x44) + 0x10);
    uVar8 = *(undefined4 *)(*(int *)(piVar12[2] + 0x44) + 0x1c);
    *(undefined1 *)(unaff_r7 + 0x35) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar6;
    uVar4 = piVar12[3];
    if ((uVar4 != 0) && (uVar4 = (uint)*(byte *)(uVar4 + 0xf), uVar4 != 0)) {
      uVar4 = 1;
    }
    *(char *)(unaff_r7 + 0x37) = (char)uVar4;
    *(int *)(unaff_r7 + 0x28) = piVar12[3];
    piVar12[3] = unaff_r7 + 0x28;
    FUN_0c619cb4();
    FUN_0c60dd2c(piVar12,unaff_r10);
    FUN_0c61b7cc();
    FUN_0c61a21c(piVar12);
    iVar13 = FUN_0c60d98c(piVar12);
    iVar13 = iVar13 - (iVar7 + 1);
    if (iVar13 < 0x20000) {
      *(uint *)(*(int *)(*piVar12 + 0x34) + iVar7 * 4) =
           *(uint *)(*(int *)(*piVar12 + 0x34) + iVar7 * 4) & 0x7fff | iVar13 * 0x8000;
      unaff_r10 = *(int *)(unaff_r7 + 0x10);
      FUN_0c60db1c(piVar12,0x4c,unaff_r10);
      FUN_0c611170(piVar12,*(undefined4 *)(unaff_r7 + 0xc));
      iVar13 = FUN_0c60dc14(piVar12,0x4d,unaff_r10,0);
      iVar7 = iVar13 - iVar7;
      if (iVar7 < 0x20000) {
        uVar6 = *(undefined4 *)(unaff_r7 + 0xc);
        *(uint *)(*(int *)(*piVar12 + 0x34) + iVar13 * 4) =
             *(uint *)(*(int *)(*piVar12 + 0x34) + iVar13 * 4) & 0x7fff | iVar7 * 0x8000;
        FUN_0c611170(piVar12,uVar6);
        goto LAB_0c61b1f4;
      }
    }
  }
  FUN_0c61865c(piVar12[2],0x2cc04c2c);
  uVar6 = FUN_0c60d7b0(piVar12);
  iVar14 = *(int *)(unaff_r4 + 0x44);
  iVar16 = *(int *)(iVar14 + 0x10);
  iVar11 = FUN_0c618770(*(undefined4 *)(unaff_r4 + 0x34),*(undefined4 *)(iVar14 + 0xc),iVar16,
                        iVar14 + 0x14);
  iVar13 = iVar16 * 0x10;
  *(int *)(iVar14 + 0xc) = iVar11;
  *(undefined4 *)(iVar11 + iVar13) = unaff_r8;
  *(int *)(*(int *)(iVar14 + 0xc) + iVar13 + 8) = iVar7;
  *(undefined1 *)(*(int *)(iVar14 + 0xc) + iVar13 + 0xc) =
       *(undefined1 *)(*(int *)(unaff_r4 + 0x30) + 0x32);
  *(undefined1 *)(*(int *)(iVar14 + 0xc) + iVar13 + 0xd) = 0;
  *(undefined4 *)(*(int *)(iVar14 + 0xc) + iVar13 + 4) = uVar6;
  *(int *)(iVar14 + 0x10) = iVar16 + 1;
LAB_0c61a636:
  iVar7 = *(int *)(unaff_r4 + 0x30);
  uVar4 = (uint)*(byte *)(iVar7 + 0x32);
  do {
    uVar4 = uVar4 - 1;
    if (uVar4 == 0xffffffff) {
      cVar9 = '\0';
      goto LAB_0c61a662;
    }
    iVar11 = **(int **)(*(int *)(iVar7 + 8) + 0x44) + (*(int *)(iVar7 + 0x28) + uVar4) * 0x18;
  } while (*(char *)(iVar11 + 9) == '\x03');
  cVar9 = *(char *)(iVar11 + 10) + '\x01';
LAB_0c61a662:
  *(char *)(iVar7 + 0x34) = cVar9;
  *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) + 1;
  return;
LAB_0c61aeba:
  FUN_0c618728();
  if (*(int *)(unaff_r4 + 0x10) != 0x124) goto LAB_0c61ae22;
  goto LAB_0c61ac4e;
}


