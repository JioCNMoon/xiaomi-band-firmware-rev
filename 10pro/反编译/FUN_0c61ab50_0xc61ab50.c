// FUN_0c61ab50 @ 0xc61ab50  (thumb)

void FUN_0c61ab50(void)

{
  code *pcVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int unaff_r4;
  int iVar12;
  int iVar13;
  int unaff_r6;
  int *piVar14;
  int unaff_r7;
  int unaff_r10;
  bool bVar15;
  
  iVar12 = *(int *)(unaff_r4 + 0x30);
  uVar3 = FUN_0c60d98c(iVar12);
  *(undefined1 *)(unaff_r7 + 0x26) = 1;
  uVar5 = *(undefined1 *)(iVar12 + 0x32);
  *(undefined1 *)(unaff_r7 + 0x24) = uVar5;
  iVar8 = *(int *)(*(int *)(iVar12 + 8) + 0x44);
  uVar4 = *(undefined4 *)(iVar8 + 0x10);
  uVar9 = *(undefined4 *)(iVar8 + 0x1c);
  *(undefined1 *)(unaff_r7 + 0x25) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar9;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
  uVar10 = *(uint *)(iVar12 + 0xc);
  if ((uVar10 != 0) && (uVar10 = (uint)*(byte *)(uVar10 + 0xf), uVar10 != 0)) {
    uVar10 = 1;
  }
  *(char *)(unaff_r7 + 0x27) = (char)uVar10;
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(iVar12 + 0xc);
  *(int *)(iVar12 + 0xc) = unaff_r7 + 0x18;
  *(undefined1 *)(unaff_r7 + 0x34) = uVar5;
  *(undefined1 *)(unaff_r7 + 0x36) = 0;
  iVar8 = *(int *)(*(int *)(iVar12 + 8) + 0x44);
  uVar4 = *(undefined4 *)(iVar8 + 0x10);
  uVar9 = *(undefined4 *)(iVar8 + 0x1c);
  *(undefined1 *)(unaff_r7 + 0x35) = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar9;
  *(undefined4 *)(unaff_r7 + 0x30) = uVar4;
  uVar10 = *(uint *)(iVar12 + 0xc);
  if ((uVar10 != 0) && (uVar10 = (uint)*(byte *)(uVar10 + 0xf), uVar10 != 0)) {
    uVar10 = 1;
  }
  *(char *)(unaff_r7 + 0x37) = (char)uVar10;
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar12 + 0xc);
  *(int *)(iVar12 + 0xc) = unaff_r7 + 0x28;
  FUN_0c618728();
  do {
    iVar8 = *(int *)(unaff_r4 + 0x10);
    if (iVar8 - 0x104U < 0x1e) {
      if ((int)((0x20020007U >> (iVar8 - 0x104U & 0xff)) << 0x1f) < 0) goto LAB_0c61abe8;
      if (iVar8 == 0x112) goto code_r0x0c61b33a;
    }
    FUN_0c61a524();
  } while( true );
LAB_0c61aeba:
  FUN_0c618728();
  if (*(int *)(unaff_r4 + 0x10) != 0x124) goto LAB_0c61ae22;
  goto LAB_0c61ac4e;
code_r0x0c61b33a:
  FUN_0c61a524();
  iVar8 = *(int *)(unaff_r4 + 0x10);
LAB_0c61abe8:
  if (iVar8 == 0x115) {
    FUN_0c618728();
    FUN_0c61bab4();
    if (*(char *)(unaff_r7 + 0x40) == '\x01') {
      *(undefined1 *)(unaff_r7 + 0x40) = 3;
    }
    FUN_0c60f948(*(undefined4 *)(unaff_r4 + 0x30),unaff_r7 + 0x40);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x54);
    FUN_0c61a21c(iVar12);
    if (*(char *)(unaff_r7 + 0x35) != '\0') {
      uVar9 = FUN_0c60d7b0(iVar12);
      FUN_0c60d9ac(iVar12,uVar4);
      uVar10 = (uint)*(byte *)(unaff_r7 + 0x34);
      do {
        uVar10 = uVar10 - 1;
        if (uVar10 == 0xffffffff) {
          iVar8 = 0;
          goto LAB_0c61b272;
        }
        iVar8 = **(int **)(*(int *)(iVar12 + 8) + 0x44) + (*(int *)(iVar12 + 0x28) + uVar10) * 0x18;
      } while (*(char *)(iVar8 + 9) == '\x03');
      iVar8 = *(byte *)(iVar8 + 10) + 1;
LAB_0c61b272:
      FUN_0c60db1c(iVar12,0x36,iVar8);
      uVar4 = FUN_0c60d7b0(iVar12);
      FUN_0c60d9ac(iVar12,uVar9);
    }
    FUN_0c60d9a0(iVar12,uVar4,uVar3);
    FUN_0c61a21c(iVar12);
  }
  else if (unaff_r6 == *(int *)(unaff_r4 + 4)) {
    FUN_0c619dec();
    FUN_0c618728();
    FUN_0c61a21c(uVar3);
  }
  else {
    uVar4 = *(undefined4 *)(unaff_r4 + 0x34);
    uVar10 = FUN_0c616d18();
    uVar3 = FUN_0c616d18();
    FUN_0c619a44(uVar4,0x2cc05278,uVar10,uVar3);
    FUN_0c61865c();
    FUN_0c618728();
    if (*(int *)(unaff_r4 + 0x10) == 0x109) {
      FUN_0c618728();
      piVar14 = *(int **)(unaff_r4 + 0x30);
      uVar10 = (uint)*(byte *)((int)piVar14 + 0x32);
      if (*(int *)(unaff_r4 + 0x10) == 0x124) {
        FUN_0c618728();
        FUN_0c619d80();
        FUN_0c61a008();
        FUN_0c61b83c();
        iVar8 = **(int **)(piVar14[2] + 0x44) + (piVar14[10] + uVar10) * 0x18;
        if (*(char *)(iVar8 + 9) == '\x03') {
          uRam00000004 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc61b7c8);
          (*pcVar1)();
        }
        *(int *)(*(int *)(*piVar14 + 0x48) + *(short *)(iVar8 + 0xc) * 0xc + 4) = piVar14[4];
        goto LAB_0c61a636;
      }
    }
    else {
      piVar14 = *(int **)(unaff_r4 + 0x30);
      if (*(int *)(unaff_r4 + 0x10) == 0x124) {
        iVar8 = 0;
        iVar12 = -1;
        unaff_r10 = 0x2cc95514;
LAB_0c61ac4e:
        FUN_0c618728();
        uVar10 = FUN_0c619d80();
        if (*(int *)(unaff_r4 + 0x10) == 0x3c) {
          FUN_0c618728();
          if (*(int *)(unaff_r4 + 0x10) != 0x124) goto LAB_0c61ae22;
          iVar6 = *(int *)(unaff_r4 + 0x18);
          FUN_0c618728();
          iVar11 = *(int *)(unaff_r4 + 0x10);
          iVar6 = iVar6 + 0x10;
          if (iVar11 != 0x3e) {
            FUN_0c619dec();
LAB_0c61b72c:
            FUN_0c60d6a4();
LAB_0c61b734:
            iVar8 = iVar6;
            FUN_0c619a44(*(undefined4 *)(unaff_r4 + 0x34),0x2cc052c4);
            iVar13 = FUN_0c60d6a4();
            unaff_r4 = 0x4e0e68e3;
            *(undefined4 *)(unaff_r7 + 0x4e0e68e3) = 0x4e0e68e3;
            *(undefined2 *)(uVar10 + iVar8) = 0x68e3;
            *(undefined2 *)(iVar11 * 2) = 0x68e3;
            *(undefined2 *)(iVar13 + iVar11) = 0x68e3;
            goto LAB_0c61b760;
          }
          FUN_0c618728();
          iVar13 = func_0x0c4c9518(iVar6,0x2cc95514);
          if (iVar13 == 0) {
            uVar5 = 1;
            goto LAB_0c61ac6a;
          }
          iVar13 = func_0x0c4c9518(iVar6,0x2cc08884);
          if (iVar13 != 0) goto LAB_0c61b734;
          iVar11 = **(int **)(piVar14[2] + 0x44) + (piVar14[10] + uVar10) * 0x18;
          *(undefined1 *)(iVar11 + 9) = 2;
          if (iVar12 != -1) goto LAB_0c61b72c;
          iVar12 = (uint)*(byte *)((int)piVar14 + 0x32) + iVar8;
        }
        else {
          uVar5 = 0;
LAB_0c61ac6a:
          *(undefined1 *)(**(int **)(piVar14[2] + 0x44) + (piVar14[10] + uVar10) * 0x18 + 9) = uVar5
          ;
        }
        iVar8 = iVar8 + 1;
        if (*(int *)(unaff_r4 + 0x10) == 0x2c) goto LAB_0c61aeba;
        iVar6 = iVar8;
        if (*(int *)(unaff_r4 + 0x10) != 0x3d) {
          iVar13 = *(int *)(unaff_r4 + 0x30);
          *(undefined1 *)(unaff_r7 + 0x40) = 0;
          uVar5 = *(undefined1 *)(iVar13 + 0x34);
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
          iVar6 = *(int *)(unaff_r7 + 0x14);
        }
        iVar8 = **(int **)(piVar14[2] + 0x44) + (uVar10 + piVar14[10]) * 0x18;
        if (iVar6 == iVar11) {
          if ((*(char *)(iVar8 + 9) != '\x01') ||
             (iVar11 = FUN_0c60d6b0(piVar14,unaff_r10,iVar8), iVar11 == 0)) {
            iVar13 = *(int *)(unaff_r4 + 0x30);
            if (*(byte *)(unaff_r7 + 0x40) - 0x12 < 2) {
              FUN_0c60e3fc(iVar13,unaff_r10,1);
            }
            else if (*(byte *)(unaff_r7 + 0x40) != 0) {
              FUN_0c60e6d4(iVar13,unaff_r10);
            }
            iVar8 = 0;
            goto LAB_0c61b512;
          }
          *(undefined1 *)(iVar8 + 9) = 3;
          FUN_0c619cb4();
          *(char *)((int)piVar14 + 0x32) = *(char *)((int)piVar14 + 0x32) + '\x01';
        }
        else {
LAB_0c61b760:
          iVar13 = *(int *)(unaff_r4 + 0x30);
          iVar8 = iVar6 - iVar11;
          if (*(byte *)(unaff_r7 + 0x40) - 0x12 < 2) {
            FUN_0c60e3fc(iVar13,unaff_r10,iVar8 + 1U & ~((int)(iVar8 + 1U) >> 0x1f));
            if (0 < iVar8) goto LAB_0c61aca6;
LAB_0c61b512:
            *(char *)(iVar13 + 0x34) = *(char *)(iVar13 + 0x34) + (char)iVar8;
          }
          else {
            if (*(byte *)(unaff_r7 + 0x40) != 0) {
              FUN_0c60e6d4(iVar13,unaff_r10);
            }
            uVar5 = *(undefined1 *)(iVar13 + 0x34);
            if (iVar8 < 1) goto LAB_0c61b512;
LAB_0c61ac9e:
            FUN_0c60daa0(iVar13,uVar5,iVar8);
LAB_0c61aca6:
            FUN_0c60dd2c(iVar13,iVar8);
          }
          FUN_0c619cb4(unaff_r4,iVar6);
        }
        if (iVar12 == -1) goto LAB_0c61a636;
        iVar8 = *(int *)(unaff_r4 + 0x30);
        piVar14 = *(int **)(iVar8 + 0xc);
        bVar2 = *(byte *)(piVar14 + 3);
        while (iVar12 + 1 < (int)(uint)bVar2) {
          piVar14 = (int *)*piVar14;
          bVar2 = *(byte *)(piVar14 + 3);
        }
        *(undefined1 *)((int)piVar14 + 0xd) = 1;
        *(undefined1 *)(iVar8 + 0x36) = 1;
        *(undefined1 *)(*(int *)(iVar8 + 0xc) + 0xf) = 1;
        do {
          bVar15 = iVar12 == 0;
          iVar12 = iVar12 + -1;
          if (bVar15) {
            iVar12 = 0;
            goto LAB_0c61ad04;
          }
          iVar6 = **(int **)(*(int *)(iVar8 + 8) + 0x44) + (*(int *)(iVar8 + 0x28) + iVar12) * 0x18;
        } while (*(char *)(iVar6 + 9) == '\x03');
        iVar12 = *(byte *)(iVar6 + 10) + 1;
LAB_0c61ad04:
        FUN_0c60db1c(iVar8,0x37,iVar12);
        goto LAB_0c61a636;
      }
    }
LAB_0c61ae22:
    FUN_0c619dec();
    FUN_0c60e3fc(uVar10,unaff_r10,0xffffffff);
    FUN_0c60d894(uVar10,piVar14,0xffffffff);
    if (*(int *)(unaff_r4 + 0x10) == 0x3b) {
      FUN_0c618728();
    }
  }
LAB_0c61a636:
  iVar8 = *(int *)(unaff_r4 + 0x30);
  uVar10 = (uint)*(byte *)(iVar8 + 0x32);
  do {
    uVar10 = uVar10 - 1;
    if (uVar10 == 0xffffffff) {
      cVar7 = '\0';
      goto LAB_0c61a662;
    }
    iVar12 = **(int **)(*(int *)(iVar8 + 8) + 0x44) + (*(int *)(iVar8 + 0x28) + uVar10) * 0x18;
  } while (*(char *)(iVar12 + 9) == '\x03');
  cVar7 = *(char *)(iVar12 + 10) + '\x01';
LAB_0c61a662:
  *(char *)(iVar8 + 0x34) = cVar7;
  *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) + 1;
  return;
}


