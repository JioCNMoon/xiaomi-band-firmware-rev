// FUN_0c61ad84 @ 0xc61ad84  (thumb)

void FUN_0c61ad84(void)

{
  code *pcVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  int in_r3;
  int iVar11;
  int unaff_r4;
  int iVar12;
  int *unaff_r5;
  int *piVar13;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar14;
  int unaff_r10;
  int iVar15;
  bool bVar16;
  
  unaff_r5[3] = in_r3;
  iVar8 = *(int *)(unaff_r4 + 0x10);
  if (iVar8 == 0x103) {
    FUN_0c618728();
    FUN_0c61b7cc();
    FUN_0c60d7b0();
    FUN_0c60d9a0();
    if (*(int *)(unaff_r4 + 0x10) == 0x106) {
      FUN_0c618728();
      FUN_0c61a21c();
      FUN_0c60d9ac();
      goto LAB_0c61a636;
    }
    if (unaff_r6 == *(int *)(unaff_r4 + 4)) {
LAB_0c61b2a8:
      FUN_0c619dec();
      FUN_0c619dec();
LAB_0c61b2bc:
      FUN_0c618728();
      FUN_0c61a21c();
      goto LAB_0c61a636;
    }
    uVar14 = *(undefined4 *)(unaff_r4 + 0x34);
    uVar5 = FUN_0c616d18();
LAB_0c61ac0a:
    uVar4 = FUN_0c616d18();
    FUN_0c619a44(uVar14,0x2cc05278,uVar5,uVar4);
    FUN_0c61865c();
    FUN_0c618728();
    if (*(int *)(unaff_r4 + 0x10) == 0x109) {
      FUN_0c618728();
      piVar13 = *(int **)(unaff_r4 + 0x30);
      uVar5 = (uint)*(byte *)((int)piVar13 + 0x32);
      if (*(int *)(unaff_r4 + 0x10) == 0x124) {
        FUN_0c618728();
        FUN_0c619d80();
        FUN_0c61a008();
        FUN_0c61b83c();
        iVar8 = **(int **)(piVar13[2] + 0x44) + (piVar13[10] + uVar5) * 0x18;
        if (*(char *)(iVar8 + 9) == '\x03') {
          uRam00000004 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc61b7c8);
          (*pcVar1)();
        }
        *(int *)(*(int *)(*piVar13 + 0x48) + *(short *)(iVar8 + 0xc) * 0xc + 4) = piVar13[4];
        goto LAB_0c61a636;
      }
    }
    else {
      piVar13 = *(int **)(unaff_r4 + 0x30);
      if (*(int *)(unaff_r4 + 0x10) == 0x124) {
        iVar8 = 0;
        iVar15 = -1;
        unaff_r10 = 0x2cc95514;
LAB_0c61ac4e:
        FUN_0c618728();
        uVar5 = FUN_0c619d80();
        if (*(int *)(unaff_r4 + 0x10) == 0x3c) {
          FUN_0c618728();
          if (*(int *)(unaff_r4 + 0x10) != 0x124) goto LAB_0c61ae22;
          iVar7 = *(int *)(unaff_r4 + 0x18);
          FUN_0c618728();
          iVar11 = *(int *)(unaff_r4 + 0x10);
          iVar7 = iVar7 + 0x10;
          if (iVar11 != 0x3e) {
            FUN_0c619dec();
LAB_0c61b72c:
            FUN_0c60d6a4();
LAB_0c61b734:
            iVar8 = iVar7;
            FUN_0c619a44(*(undefined4 *)(unaff_r4 + 0x34),0x2cc052c4);
            iVar12 = FUN_0c60d6a4();
            unaff_r4 = 0x4e0e68e3;
            *(undefined4 *)(unaff_r7 + 0x4e0e68e3) = 0x4e0e68e3;
            *(undefined2 *)(uVar5 + iVar8) = 0x68e3;
            *(undefined2 *)(iVar11 * 2) = 0x68e3;
            *(undefined2 *)(iVar12 + iVar11) = 0x68e3;
            goto LAB_0c61b760;
          }
          FUN_0c618728();
          iVar12 = func_0x0c4c9518(iVar7,0x2cc95514);
          if (iVar12 == 0) {
            uVar6 = 1;
            goto LAB_0c61ac6a;
          }
          iVar12 = func_0x0c4c9518(iVar7,0x2cc08884);
          if (iVar12 != 0) goto LAB_0c61b734;
          iVar11 = **(int **)(piVar13[2] + 0x44) + (piVar13[10] + uVar5) * 0x18;
          *(undefined1 *)(iVar11 + 9) = 2;
          if (iVar15 != -1) goto LAB_0c61b72c;
          iVar15 = (uint)*(byte *)((int)piVar13 + 0x32) + iVar8;
        }
        else {
          uVar6 = 0;
LAB_0c61ac6a:
          *(undefined1 *)(**(int **)(piVar13[2] + 0x44) + (piVar13[10] + uVar5) * 0x18 + 9) = uVar6;
        }
        iVar8 = iVar8 + 1;
        if (*(int *)(unaff_r4 + 0x10) == 0x2c) goto LAB_0c61aeba;
        iVar7 = iVar8;
        if (*(int *)(unaff_r4 + 0x10) != 0x3d) {
          iVar12 = *(int *)(unaff_r4 + 0x30);
          *(undefined1 *)(unaff_r7 + 0x40) = 0;
          uVar6 = *(undefined1 *)(iVar12 + 0x34);
          goto LAB_0c61ac9e;
        }
        unaff_r10 = unaff_r7 + 0x40;
        FUN_0c618728();
        FUN_0c61bab4();
        iVar11 = 1;
        if (*(int *)(unaff_r4 + 0x10) == 0x2c) {
          *(int *)(unaff_r7 + 0x14) = iVar8;
          iVar11 = 1;
          do {
            FUN_0c618728();
            FUN_0c60e6d4(*(undefined4 *)(unaff_r4 + 0x30),unaff_r10);
            FUN_0c61bab4();
            iVar11 = iVar11 + 1;
          } while (*(int *)(unaff_r4 + 0x10) == 0x2c);
          iVar7 = *(int *)(unaff_r7 + 0x14);
        }
        iVar8 = **(int **)(piVar13[2] + 0x44) + (uVar5 + piVar13[10]) * 0x18;
        if (iVar7 == iVar11) {
          if ((*(char *)(iVar8 + 9) != '\x01') ||
             (iVar11 = FUN_0c60d6b0(piVar13,unaff_r10,iVar8), iVar11 == 0)) {
            iVar12 = *(int *)(unaff_r4 + 0x30);
            if (*(byte *)(unaff_r7 + 0x40) - 0x12 < 2) {
              FUN_0c60e3fc(iVar12,unaff_r10,1);
            }
            else if (*(byte *)(unaff_r7 + 0x40) != 0) {
              FUN_0c60e6d4(iVar12,unaff_r10);
            }
            iVar8 = 0;
            goto LAB_0c61b512;
          }
          *(undefined1 *)(iVar8 + 9) = 3;
          FUN_0c619cb4();
          *(char *)((int)piVar13 + 0x32) = *(char *)((int)piVar13 + 0x32) + '\x01';
        }
        else {
LAB_0c61b760:
          iVar12 = *(int *)(unaff_r4 + 0x30);
          iVar8 = iVar7 - iVar11;
          if (*(byte *)(unaff_r7 + 0x40) - 0x12 < 2) {
            FUN_0c60e3fc(iVar12,unaff_r10,iVar8 + 1U & ~((int)(iVar8 + 1U) >> 0x1f));
            if (0 < iVar8) goto LAB_0c61aca6;
LAB_0c61b512:
            *(char *)(iVar12 + 0x34) = *(char *)(iVar12 + 0x34) + (char)iVar8;
          }
          else {
            if (*(byte *)(unaff_r7 + 0x40) != 0) {
              FUN_0c60e6d4(iVar12,unaff_r10);
            }
            uVar6 = *(undefined1 *)(iVar12 + 0x34);
            if (iVar8 < 1) goto LAB_0c61b512;
LAB_0c61ac9e:
            FUN_0c60daa0(iVar12,uVar6,iVar8);
LAB_0c61aca6:
            FUN_0c60dd2c(iVar12,iVar8);
          }
          FUN_0c619cb4(unaff_r4,iVar7);
        }
        if (iVar15 == -1) goto LAB_0c61a636;
        iVar8 = *(int *)(unaff_r4 + 0x30);
        piVar13 = *(int **)(iVar8 + 0xc);
        bVar2 = *(byte *)(piVar13 + 3);
        while (iVar15 + 1 < (int)(uint)bVar2) {
          piVar13 = (int *)*piVar13;
          bVar2 = *(byte *)(piVar13 + 3);
        }
        *(undefined1 *)((int)piVar13 + 0xd) = 1;
        *(undefined1 *)(iVar8 + 0x36) = 1;
        *(undefined1 *)(*(int *)(iVar8 + 0xc) + 0xf) = 1;
        do {
          bVar16 = iVar15 == 0;
          iVar15 = iVar15 + -1;
          if (bVar16) {
            iVar15 = 0;
            goto LAB_0c61ad04;
          }
          iVar7 = **(int **)(*(int *)(iVar8 + 8) + 0x44) + (*(int *)(iVar8 + 0x28) + iVar15) * 0x18;
        } while (*(char *)(iVar7 + 9) == '\x03');
        iVar15 = *(byte *)(iVar7 + 10) + 1;
LAB_0c61ad04:
        FUN_0c60db1c(iVar8,0x37,iVar15);
        goto LAB_0c61a636;
      }
    }
LAB_0c61ae22:
    FUN_0c619dec();
    FUN_0c60e3fc(uVar5,unaff_r10,0xffffffff);
    FUN_0c60d894(uVar5,piVar13,0xffffffff);
    if (*(int *)(unaff_r4 + 0x10) == 0x3b) {
      FUN_0c618728();
    }
  }
  else {
    do {
      FUN_0c619dec();
      FUN_0c61865c();
      iVar15 = FUN_0c619dec();
      if (iVar8 != 0) {
        *(int *)(unaff_r7 + 4) = iVar15;
        FUN_0c60e6d4(iVar15,unaff_r10);
        iVar15 = *(int *)(unaff_r7 + 4);
      }
      cVar9 = *(char *)(iVar15 + 0x34);
      if ((int)unaff_r5 < 1) {
        *(char *)(iVar15 + 0x34) = cVar9 + (char)unaff_r5;
      }
      else {
        *(int *)(unaff_r7 + 4) = iVar15;
        FUN_0c60daa0(iVar15,cVar9,unaff_r5);
        FUN_0c60dd2c(*(undefined4 *)(unaff_r7 + 4),unaff_r5);
      }
      iVar7 = *(int *)(unaff_r4 + 0x30);
      uVar5 = (uint)*(byte *)(iVar7 + 0x32);
      iVar8 = *(int *)(iVar7 + 0x28);
      iVar12 = uVar5 - 1;
      iVar15 = *(int *)(iVar7 + 8);
      iVar11 = (iVar12 + iVar8) * 0x18;
      do {
        if (iVar12 == -1) {
          iVar11 = 0;
          goto LAB_0c61a81c;
        }
        iVar12 = iVar12 + -1;
        iVar10 = **(int **)(iVar15 + 0x44) + iVar11;
        iVar11 = iVar11 + -0x18;
      } while (*(char *)(iVar10 + 9) == '\x03');
      iVar11 = *(byte *)(iVar10 + 10) + 1;
LAB_0c61a81c:
      iVar12 = iVar11 + 4;
      while( true ) {
        *(char *)(iVar7 + 0x32) = (char)uVar5 + '\x01';
        iVar8 = **(int **)(iVar15 + 0x44) + (iVar8 + uVar5) * 0x18;
        *(char *)(iVar8 + 10) = (char)iVar11;
        uVar3 = FUN_0c619c00();
        iVar11 = iVar11 + 1;
        *(undefined2 *)(iVar8 + 0xc) = uVar3;
        if (iVar11 == iVar12) break;
        uVar5 = (uint)*(byte *)(iVar7 + 0x32);
        iVar15 = *(int *)(iVar7 + 8);
        iVar8 = *(int *)(iVar7 + 0x28);
      }
      piVar13 = *(int **)(*(int *)(unaff_r7 + 0x14) + 0xc);
      bVar2 = *(byte *)(piVar13 + 3);
      while (*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x32) < bVar2) {
        piVar13 = (int *)*piVar13;
        bVar2 = *(byte *)(piVar13 + 3);
      }
      *(undefined1 *)((int)piVar13 + 0xd) = 1;
      iVar8 = *(int *)(unaff_r7 + 0x14);
      *(undefined1 *)(iVar8 + 0x36) = 1;
      FUN_0c60dd00(iVar8,3);
      unaff_r5 = *(int **)(unaff_r4 + 0x30);
      unaff_r10 = *(int *)(unaff_r7 + 8) + -4;
      iVar8 = *(int *)(unaff_r4 + 0x10);
    } while (iVar8 != 0x103);
    FUN_0c618728();
    iVar8 = FUN_0c60dc14(unaff_r5,0x4b,*(undefined4 *)(unaff_r7 + 0x10),0);
    *(undefined1 *)(unaff_r7 + 0x36) = 0;
    *(undefined1 *)(unaff_r7 + 0x34) = *(undefined1 *)((int)unaff_r5 + 0x32);
    uVar14 = *(undefined4 *)(*(int *)(unaff_r5[2] + 0x44) + 0x10);
    uVar4 = *(undefined4 *)(*(int *)(unaff_r5[2] + 0x44) + 0x1c);
    *(undefined1 *)(unaff_r7 + 0x35) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar14;
    uVar5 = unaff_r5[3];
    if ((uVar5 != 0) && (uVar5 = (uint)*(byte *)(uVar5 + 0xf), uVar5 != 0)) {
      uVar5 = 1;
    }
    *(char *)(unaff_r7 + 0x37) = (char)uVar5;
    *(int *)(unaff_r7 + 0x28) = unaff_r5[3];
    unaff_r5[3] = unaff_r7 + 0x28;
    FUN_0c619cb4();
    FUN_0c60dd2c(unaff_r5,unaff_r10);
    FUN_0c61b7cc();
    FUN_0c61a21c(unaff_r5);
    iVar15 = FUN_0c60d98c(unaff_r5);
    iVar15 = iVar15 - (iVar8 + 1);
    if (iVar15 < 0x20000) {
      *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar8 * 4) =
           *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar8 * 4) & 0x7fff | iVar15 * 0x8000;
      unaff_r10 = *(int *)(unaff_r7 + 0x10);
      FUN_0c60db1c(unaff_r5,0x4c,unaff_r10);
      FUN_0c611170(unaff_r5,*(undefined4 *)(unaff_r7 + 0xc));
      iVar15 = FUN_0c60dc14(unaff_r5,0x4d,unaff_r10,0);
      iVar8 = iVar15 - iVar8;
      if (iVar8 < 0x20000) {
        uVar14 = *(undefined4 *)(unaff_r7 + 0xc);
        *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar15 * 4) =
             *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar15 * 4) & 0x7fff | iVar8 * 0x8000;
        FUN_0c611170(unaff_r5,uVar14);
        if (*(int *)(unaff_r4 + 0x10) == 0x106) goto LAB_0c61b2bc;
        if (unaff_r6 == *(int *)(unaff_r4 + 4)) goto LAB_0c61b2a8;
        uVar14 = *(undefined4 *)(unaff_r4 + 0x34);
        uVar5 = FUN_0c616d18();
        goto LAB_0c61ac0a;
      }
    }
    FUN_0c61865c(unaff_r5[2],0x2cc04c2c);
    uVar14 = FUN_0c60d7b0(unaff_r5);
    iVar11 = *(int *)(unaff_r4 + 0x44);
    iVar12 = *(int *)(iVar11 + 0x10);
    iVar15 = FUN_0c618770(*(undefined4 *)(unaff_r4 + 0x34),*(undefined4 *)(iVar11 + 0xc),iVar12,
                          iVar11 + 0x14);
    iVar7 = iVar12 * 0x10;
    *(int *)(iVar11 + 0xc) = iVar15;
    *(undefined4 *)(iVar15 + iVar7) = unaff_r8;
    *(int *)(*(int *)(iVar11 + 0xc) + iVar7 + 8) = iVar8;
    *(undefined1 *)(*(int *)(iVar11 + 0xc) + iVar7 + 0xc) =
         *(undefined1 *)(*(int *)(unaff_r4 + 0x30) + 0x32);
    *(undefined1 *)(*(int *)(iVar11 + 0xc) + iVar7 + 0xd) = 0;
    *(undefined4 *)(*(int *)(iVar11 + 0xc) + iVar7 + 4) = uVar14;
    *(int *)(iVar11 + 0x10) = iVar12 + 1;
  }
LAB_0c61a636:
  iVar8 = *(int *)(unaff_r4 + 0x30);
  uVar5 = (uint)*(byte *)(iVar8 + 0x32);
  do {
    uVar5 = uVar5 - 1;
    if (uVar5 == 0xffffffff) {
      cVar9 = '\0';
      goto LAB_0c61a662;
    }
    iVar15 = **(int **)(*(int *)(iVar8 + 8) + 0x44) + (*(int *)(iVar8 + 0x28) + uVar5) * 0x18;
  } while (*(char *)(iVar15 + 9) == '\x03');
  cVar9 = *(char *)(iVar15 + 10) + '\x01';
LAB_0c61a662:
  *(char *)(iVar8 + 0x34) = cVar9;
  *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) + 1;
  return;
LAB_0c61aeba:
  FUN_0c618728();
  if (*(int *)(unaff_r4 + 0x10) != 0x124) goto LAB_0c61ae22;
  goto LAB_0c61ac4e;
}


