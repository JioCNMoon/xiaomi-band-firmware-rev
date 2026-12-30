// FUN_0c61b568 @ 0xc61b568  (thumb)

void FUN_0c61b568(void)

{
  code *pcVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  char cVar9;
  int unaff_r4;
  int iVar10;
  int iVar11;
  int *piVar12;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int iVar13;
  int unaff_r9;
  int unaff_r10;
  int iVar14;
  int iVar15;
  bool bVar16;
  
  while( true ) {
    FUN_0c61bab4();
    unaff_r9 = unaff_r9 + 1;
    if (*(int *)(unaff_r4 + 0x10) != 0x2c) break;
    FUN_0c618728();
    FUN_0c60e6d4(*(undefined4 *)(unaff_r4 + 0x30));
  }
  uVar8 = (uint)*(byte *)(unaff_r7 + 0x40);
  iVar4 = *(int *)(unaff_r4 + 0x30);
  piVar12 = (int *)(4 - unaff_r9);
  if (1 < uVar8 - 0x12) goto LAB_0c61b6f0;
  *(int *)(unaff_r7 + 4) = iVar4;
  FUN_0c60e3fc();
  iVar4 = *(int *)(unaff_r7 + 4);
  if (0 < (int)piVar12) goto LAB_0c61a7d6;
  cVar9 = *(char *)(iVar4 + 0x34);
LAB_0c61b5aa:
  *(char *)(iVar4 + 0x34) = cVar9 + (char)piVar12;
  do {
    iVar13 = *(int *)(unaff_r4 + 0x30);
    uVar8 = (uint)*(byte *)(iVar13 + 0x32);
    iVar4 = *(int *)(iVar13 + 0x28);
    iVar15 = uVar8 - 1;
    iVar10 = *(int *)(iVar13 + 8);
    iVar14 = (iVar15 + iVar4) * 0x18;
    do {
      if (iVar15 == -1) {
        iVar14 = 0;
        goto LAB_0c61a81c;
      }
      iVar15 = iVar15 + -1;
      iVar11 = **(int **)(iVar10 + 0x44) + iVar14;
      iVar14 = iVar14 + -0x18;
    } while (*(char *)(iVar11 + 9) == '\x03');
    iVar14 = *(byte *)(iVar11 + 10) + 1;
LAB_0c61a81c:
    iVar15 = iVar14 + 4;
    while( true ) {
      *(char *)(iVar13 + 0x32) = (char)uVar8 + '\x01';
      iVar4 = **(int **)(iVar10 + 0x44) + (iVar4 + uVar8) * 0x18;
      *(char *)(iVar4 + 10) = (char)iVar14;
      uVar3 = FUN_0c619c00();
      iVar14 = iVar14 + 1;
      *(undefined2 *)(iVar4 + 0xc) = uVar3;
      if (iVar14 == iVar15) break;
      uVar8 = (uint)*(byte *)(iVar13 + 0x32);
      iVar10 = *(int *)(iVar13 + 8);
      iVar4 = *(int *)(iVar13 + 0x28);
    }
    piVar12 = *(int **)(*(int *)(unaff_r7 + 0x14) + 0xc);
    bVar2 = *(byte *)(piVar12 + 3);
    while (*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x32) < bVar2) {
      piVar12 = (int *)*piVar12;
      bVar2 = *(byte *)(piVar12 + 3);
    }
    *(undefined1 *)((int)piVar12 + 0xd) = 1;
    iVar4 = *(int *)(unaff_r7 + 0x14);
    *(undefined1 *)(iVar4 + 0x36) = 1;
    FUN_0c60dd00(iVar4,3);
    piVar12 = *(int **)(unaff_r4 + 0x30);
    unaff_r10 = *(int *)(unaff_r7 + 8) + -4;
    uVar8 = *(uint *)(unaff_r4 + 0x10);
    if (uVar8 == 0x103) {
      FUN_0c618728();
      iVar4 = FUN_0c60dc14(piVar12,0x4b,*(undefined4 *)(unaff_r7 + 0x10),0);
      *(undefined1 *)(unaff_r7 + 0x36) = 0;
      *(undefined1 *)(unaff_r7 + 0x34) = *(undefined1 *)((int)piVar12 + 0x32);
      uVar6 = *(undefined4 *)(*(int *)(piVar12[2] + 0x44) + 0x10);
      uVar7 = *(undefined4 *)(*(int *)(piVar12[2] + 0x44) + 0x1c);
      *(undefined1 *)(unaff_r7 + 0x35) = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar6;
      uVar8 = piVar12[3];
      if ((uVar8 != 0) && (uVar8 = (uint)*(byte *)(uVar8 + 0xf), uVar8 != 0)) {
        uVar8 = 1;
      }
      *(char *)(unaff_r7 + 0x37) = (char)uVar8;
      *(int *)(unaff_r7 + 0x28) = piVar12[3];
      piVar12[3] = unaff_r7 + 0x28;
      FUN_0c619cb4();
      FUN_0c60dd2c(piVar12,unaff_r10);
      FUN_0c61b7cc();
      FUN_0c61a21c(piVar12);
      iVar10 = FUN_0c60d98c(piVar12);
      iVar10 = iVar10 - (iVar4 + 1);
      if (iVar10 < 0x20000) {
        *(uint *)(*(int *)(*piVar12 + 0x34) + iVar4 * 4) =
             *(uint *)(*(int *)(*piVar12 + 0x34) + iVar4 * 4) & 0x7fff | iVar10 * 0x8000;
        iVar13 = *(int *)(unaff_r7 + 0x10);
        FUN_0c60db1c(piVar12,0x4c,iVar13);
        FUN_0c611170(piVar12,*(undefined4 *)(unaff_r7 + 0xc));
        iVar10 = FUN_0c60dc14(piVar12,0x4d,iVar13,0);
        iVar4 = iVar10 - iVar4;
        if (iVar4 < 0x20000) {
          uVar6 = *(undefined4 *)(unaff_r7 + 0xc);
          *(uint *)(*(int *)(*piVar12 + 0x34) + iVar10 * 4) =
               *(uint *)(*(int *)(*piVar12 + 0x34) + iVar10 * 4) & 0x7fff | iVar4 * 0x8000;
          FUN_0c611170(piVar12,uVar6);
          if (*(int *)(unaff_r4 + 0x10) != 0x106) {
            if (unaff_r6 != *(int *)(unaff_r4 + 4)) {
              uVar7 = *(undefined4 *)(unaff_r4 + 0x34);
              uVar8 = FUN_0c616d18();
              uVar6 = FUN_0c616d18();
              FUN_0c619a44(uVar7,0x2cc05278,uVar8,uVar6);
              FUN_0c61865c();
              FUN_0c618728();
              if (*(int *)(unaff_r4 + 0x10) != 0x109) {
                piVar12 = *(int **)(unaff_r4 + 0x30);
                if (*(int *)(unaff_r4 + 0x10) != 0x124) goto LAB_0c61ae22;
                iVar4 = 0;
                iVar10 = -1;
                iVar13 = 0x2cc95514;
                goto LAB_0c61ac4e;
              }
              FUN_0c618728();
              piVar12 = *(int **)(unaff_r4 + 0x30);
              uVar8 = (uint)*(byte *)((int)piVar12 + 0x32);
              if (*(int *)(unaff_r4 + 0x10) != 0x124) goto LAB_0c61ae22;
              FUN_0c618728();
              FUN_0c619d80();
              FUN_0c61a008();
              FUN_0c61b83c();
              iVar4 = **(int **)(piVar12[2] + 0x44) + (piVar12[10] + uVar8) * 0x18;
              if (*(char *)(iVar4 + 9) == '\x03') {
                uRam00000004 = 0;
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0xc61b7c8);
                (*pcVar1)();
              }
              *(int *)(*(int *)(*piVar12 + 0x48) + *(short *)(iVar4 + 0xc) * 0xc + 4) = piVar12[4];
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
      FUN_0c61865c(piVar12[2],0x2cc04c2c);
      uVar6 = FUN_0c60d7b0(piVar12);
      iVar14 = *(int *)(unaff_r4 + 0x44);
      iVar15 = *(int *)(iVar14 + 0x10);
      iVar10 = FUN_0c618770(*(undefined4 *)(unaff_r4 + 0x34),*(undefined4 *)(iVar14 + 0xc),iVar15,
                            iVar14 + 0x14);
      iVar13 = iVar15 * 0x10;
      *(int *)(iVar14 + 0xc) = iVar10;
      *(undefined4 *)(iVar10 + iVar13) = unaff_r8;
      *(int *)(*(int *)(iVar14 + 0xc) + iVar13 + 8) = iVar4;
      *(undefined1 *)(*(int *)(iVar14 + 0xc) + iVar13 + 0xc) =
           *(undefined1 *)(*(int *)(unaff_r4 + 0x30) + 0x32);
      *(undefined1 *)(*(int *)(iVar14 + 0xc) + iVar13 + 0xd) = 0;
      *(undefined4 *)(*(int *)(iVar14 + 0xc) + iVar13 + 4) = uVar6;
      *(int *)(iVar14 + 0x10) = iVar15 + 1;
      goto LAB_0c61a636;
    }
    FUN_0c619dec();
    FUN_0c61865c();
    iVar4 = FUN_0c619dec();
LAB_0c61b6f0:
    if (uVar8 != 0) {
      *(int *)(unaff_r7 + 4) = iVar4;
      FUN_0c60e6d4(iVar4,unaff_r10);
      iVar4 = *(int *)(unaff_r7 + 4);
    }
    cVar9 = *(char *)(iVar4 + 0x34);
    if ((int)piVar12 < 1) goto LAB_0c61b5aa;
    *(int *)(unaff_r7 + 4) = iVar4;
    FUN_0c60daa0(iVar4,cVar9,piVar12);
    iVar4 = *(int *)(unaff_r7 + 4);
LAB_0c61a7d6:
    FUN_0c60dd2c(iVar4,piVar12);
  } while( true );
LAB_0c61aeba:
  FUN_0c618728();
  if (*(int *)(unaff_r4 + 0x10) != 0x124) goto LAB_0c61ae22;
  goto LAB_0c61ac4e;
LAB_0c61ae22:
  FUN_0c619dec();
  FUN_0c60e3fc(uVar8,iVar13,0xffffffff);
  FUN_0c60d894(uVar8,piVar12,0xffffffff);
  if (*(int *)(unaff_r4 + 0x10) == 0x3b) {
    FUN_0c618728();
  }
  goto LAB_0c61a636;
LAB_0c61ac4e:
  FUN_0c618728();
  uVar8 = FUN_0c619d80();
  if (*(int *)(unaff_r4 + 0x10) == 0x3c) {
    FUN_0c618728();
    if (*(int *)(unaff_r4 + 0x10) != 0x124) goto LAB_0c61ae22;
    iVar14 = *(int *)(unaff_r4 + 0x18);
    FUN_0c618728();
    iVar15 = *(int *)(unaff_r4 + 0x10);
    iVar14 = iVar14 + 0x10;
    if (iVar15 != 0x3e) {
      FUN_0c619dec();
LAB_0c61b72c:
      FUN_0c60d6a4();
LAB_0c61b734:
      iVar4 = iVar14;
      FUN_0c619a44(*(undefined4 *)(unaff_r4 + 0x34),0x2cc052c4);
      iVar11 = FUN_0c60d6a4();
      unaff_r4 = 0x4e0e68e3;
      *(undefined4 *)(unaff_r7 + 0x4e0e68e3) = 0x4e0e68e3;
      *(undefined2 *)(uVar8 + iVar4) = 0x68e3;
      *(undefined2 *)(iVar15 * 2) = 0x68e3;
      *(undefined2 *)(iVar11 + iVar15) = 0x68e3;
      goto LAB_0c61b760;
    }
    FUN_0c618728();
    iVar11 = func_0x0c4c9518(iVar14,0x2cc95514);
    if (iVar11 == 0) {
      uVar5 = 1;
      goto LAB_0c61ac6a;
    }
    iVar11 = func_0x0c4c9518(iVar14,0x2cc08884);
    if (iVar11 != 0) goto LAB_0c61b734;
    iVar15 = **(int **)(piVar12[2] + 0x44) + (piVar12[10] + uVar8) * 0x18;
    *(undefined1 *)(iVar15 + 9) = 2;
    if (iVar10 != -1) goto LAB_0c61b72c;
    iVar10 = (uint)*(byte *)((int)piVar12 + 0x32) + iVar4;
  }
  else {
    uVar5 = 0;
LAB_0c61ac6a:
    *(undefined1 *)(**(int **)(piVar12[2] + 0x44) + (piVar12[10] + uVar8) * 0x18 + 9) = uVar5;
  }
  iVar4 = iVar4 + 1;
  if (*(int *)(unaff_r4 + 0x10) == 0x2c) goto LAB_0c61aeba;
  iVar14 = iVar4;
  if (*(int *)(unaff_r4 + 0x10) != 0x3d) {
    iVar11 = *(int *)(unaff_r4 + 0x30);
    *(undefined1 *)(unaff_r7 + 0x40) = 0;
    uVar5 = *(undefined1 *)(iVar11 + 0x34);
    goto LAB_0c61ac9e;
  }
  iVar13 = unaff_r7 + 0x40;
  FUN_0c618728();
  FUN_0c61bab4();
  iVar15 = 1;
  if (*(int *)(unaff_r4 + 0x10) == 0x2c) {
    *(int *)(unaff_r7 + 0x14) = iVar4;
    iVar15 = 1;
    do {
      FUN_0c618728();
      FUN_0c60e6d4(*(undefined4 *)(unaff_r4 + 0x30),iVar13);
      FUN_0c61bab4();
      iVar15 = iVar15 + 1;
    } while (*(int *)(unaff_r4 + 0x10) == 0x2c);
    iVar14 = *(int *)(unaff_r7 + 0x14);
  }
  iVar4 = **(int **)(piVar12[2] + 0x44) + (uVar8 + piVar12[10]) * 0x18;
  if (iVar14 == iVar15) {
    if ((*(char *)(iVar4 + 9) != '\x01') ||
       (iVar15 = FUN_0c60d6b0(piVar12,iVar13,iVar4), iVar15 == 0)) {
      iVar11 = *(int *)(unaff_r4 + 0x30);
      if (*(byte *)(unaff_r7 + 0x40) - 0x12 < 2) {
        FUN_0c60e3fc(iVar11,iVar13,1);
      }
      else if (*(byte *)(unaff_r7 + 0x40) != 0) {
        FUN_0c60e6d4(iVar11,iVar13);
      }
      iVar4 = 0;
      goto LAB_0c61b512;
    }
    *(undefined1 *)(iVar4 + 9) = 3;
    FUN_0c619cb4();
    *(char *)((int)piVar12 + 0x32) = *(char *)((int)piVar12 + 0x32) + '\x01';
  }
  else {
LAB_0c61b760:
    iVar11 = *(int *)(unaff_r4 + 0x30);
    iVar4 = iVar14 - iVar15;
    if (*(byte *)(unaff_r7 + 0x40) - 0x12 < 2) {
      FUN_0c60e3fc(iVar11,iVar13,iVar4 + 1U & ~((int)(iVar4 + 1U) >> 0x1f));
      if (0 < iVar4) goto LAB_0c61aca6;
LAB_0c61b512:
      *(char *)(iVar11 + 0x34) = *(char *)(iVar11 + 0x34) + (char)iVar4;
    }
    else {
      if (*(byte *)(unaff_r7 + 0x40) != 0) {
        FUN_0c60e6d4(iVar11,iVar13);
      }
      uVar5 = *(undefined1 *)(iVar11 + 0x34);
      if (iVar4 < 1) goto LAB_0c61b512;
LAB_0c61ac9e:
      FUN_0c60daa0(iVar11,uVar5,iVar4);
LAB_0c61aca6:
      FUN_0c60dd2c(iVar11,iVar4);
    }
    FUN_0c619cb4(unaff_r4,iVar14);
  }
  if (iVar10 == -1) goto LAB_0c61a636;
  iVar4 = *(int *)(unaff_r4 + 0x30);
  piVar12 = *(int **)(iVar4 + 0xc);
  bVar2 = *(byte *)(piVar12 + 3);
  while (iVar10 + 1 < (int)(uint)bVar2) {
    piVar12 = (int *)*piVar12;
    bVar2 = *(byte *)(piVar12 + 3);
  }
  *(undefined1 *)((int)piVar12 + 0xd) = 1;
  *(undefined1 *)(iVar4 + 0x36) = 1;
  *(undefined1 *)(*(int *)(iVar4 + 0xc) + 0xf) = 1;
  do {
    bVar16 = iVar10 == 0;
    iVar10 = iVar10 + -1;
    if (bVar16) {
      iVar10 = 0;
      goto LAB_0c61ad04;
    }
    iVar13 = **(int **)(*(int *)(iVar4 + 8) + 0x44) + (*(int *)(iVar4 + 0x28) + iVar10) * 0x18;
  } while (*(char *)(iVar13 + 9) == '\x03');
  iVar10 = *(byte *)(iVar13 + 10) + 1;
LAB_0c61ad04:
  FUN_0c60db1c(iVar4,0x37,iVar10);
LAB_0c61a636:
  iVar4 = *(int *)(unaff_r4 + 0x30);
  uVar8 = (uint)*(byte *)(iVar4 + 0x32);
  do {
    uVar8 = uVar8 - 1;
    if (uVar8 == 0xffffffff) {
      cVar9 = '\0';
      goto LAB_0c61a662;
    }
    iVar10 = **(int **)(*(int *)(iVar4 + 8) + 0x44) + (*(int *)(iVar4 + 0x28) + uVar8) * 0x18;
  } while (*(char *)(iVar10 + 9) == '\x03');
  cVar9 = *(char *)(iVar10 + 10) + '\x01';
LAB_0c61a662:
  *(char *)(iVar4 + 0x34) = cVar9;
  *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) + 1;
  return;
}


