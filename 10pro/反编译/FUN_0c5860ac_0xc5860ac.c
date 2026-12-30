// FUN_0c5860ac @ 0xc5860ac  (thumb)

void FUN_0c5860ac(void)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r4;
  int iVar10;
  int unaff_r5;
  int iVar11;
  int unaff_r7;
  int iVar12;
  int iVar13;
  int unaff_r11;
  int iVar14;
  char in_ZR;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  
  if (in_ZR == '\0') {
    iVar11 = *(int *)(unaff_r4 + 0x38);
    if (iVar11 == 0) {
      FUN_0c130d20(4,0x2cbe03cc,0x2cbe03c0,0x2cd3b824);
    }
    else {
      *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x60;
      func_0x0c4c8bc8(unaff_r7 + 0x60);
      func_0x0c4c7e50();
      if ((1 < *(byte *)(unaff_r7 + 0x9c)) && (0 < *(int *)(unaff_r7 + 0x90))) {
        *(int *)(unaff_r7 + 8) = unaff_r7 + 0x11c;
        func_0x0c4c9098(unaff_r7 + 0x11c);
        func_0x0c4c8e20();
        func_0x0c4c7c88();
        iVar12 = func_0x0c4c7b28();
        uVar4 = func_0x0c4c8608();
        iVar13 = *(int *)(unaff_r7 + 0x30);
        bVar1 = *(byte *)(unaff_r4 + 0x35);
        *(undefined4 *)(unaff_r7 + 4) = uVar4;
        if (1 < bVar1) {
          iVar12 = iVar12 / (int)(bVar1 - 1);
        }
        uVar8 = 0x15180 - *(int *)(iVar11 + 0x8c);
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x34);
        lVar3 = (ulonglong)uVar8 * (ulonglong)*(uint *)(unaff_r7 + 4);
        uVar17 = FUN_0c67e758((int)lVar3,
                              uVar8 * ((int)*(uint *)(unaff_r7 + 4) >> 0x1f) +
                              (int)((ulonglong)lVar3 >> 0x20),*(undefined4 *)(iVar11 + 0x94),0);
        uVar9 = *(uint *)(unaff_r7 + 0xc);
        iVar11 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x30);
        uVar8 = (uint)uVar17 + uVar9;
        fVar5 = (float)FUN_0c67e6dc(uVar8 - iVar11 / 2,
                                    (((int)((ulonglong)uVar17 >> 0x20) +
                                     ((int)uVar9 >> 0x1f) + (uint)CARRY4((uint)uVar17,uVar9)) -
                                    (iVar11 - (iVar11 >> 0x1f) >> 0x1f)) -
                                    (uint)(uVar8 < (uint)(iVar11 / 2)));
        iVar10 = unaff_r7 + 0x50;
        fVar16 = (float)(longlong)(iVar12 * 7) + (float)(longlong)iVar13 + (float)(longlong)iVar11;
        *(undefined4 *)(unaff_r7 + 0x40) = 0;
        *(undefined4 *)(unaff_r7 + 0x44) = 0;
        *(undefined4 *)(unaff_r7 + 0x48) = 0;
        *(undefined4 *)(unaff_r7 + 0x4c) = 0;
        func_0x0c4c8ab8(iVar10,0x10,0x2cb8c080);
        func_0x0c4c8030(unaff_r7 + 0x18,iVar10,*(undefined4 *)(unaff_r7 + 0x148),
                        *(undefined4 *)(unaff_r7 + 0x164));
        iVar7 = (int)fVar16;
        iVar12 = *(int *)(unaff_r7 + 0x1c);
        iVar11 = iVar12 / 2;
        iVar14 = (int)(fVar5 - (float)(longlong)iVar11);
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x18) + iVar7;
        iVar6 = (*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 0xc)) - iVar12;
        *(int *)(unaff_r7 + 0x4c) = (int)(fVar5 + (float)(longlong)iVar11);
        *(int *)(unaff_r7 + 0x44) = iVar14;
        *(int *)(unaff_r7 + 0x40) = iVar7;
        if (iVar6 < iVar14) {
          iVar11 = iVar6 - iVar11;
LAB_0c58604a:
          fVar15 = (float)(longlong)iVar12 + fVar5;
          fVar5 = (float)(longlong)iVar6;
          *(int *)(unaff_r7 + 0x4c) = (int)fVar15;
          *(int *)(unaff_r7 + 0x44) = iVar11;
        }
        else {
          iVar6 = *(int *)(unaff_r7 + 0xc) + iVar12;
          if (iVar14 < iVar6) {
            iVar11 = iVar11 + iVar6;
            goto LAB_0c58604a;
          }
        }
        iVar11 = *(int *)(unaff_r7 + 0x14);
        *(float *)(iVar11 + 0x1c) = (float)(longlong)iVar13;
        *(float *)(iVar11 + 0x20) = fVar5;
        *(float *)(iVar11 + 0x24) = fVar16;
        *(float *)(iVar11 + 0x28) = fVar5;
        func_0x0c4c9440();
        *(int *)(unaff_r7 + 0x138) = iVar10;
        func_0x0c4c8e88();
        iVar11 = *(int *)(unaff_r4 + 0x38);
        cVar2 = *(char *)(iVar11 + 0x9c);
        goto joined_r0x0c586090;
      }
    }
  }
  iVar11 = *(int *)(unaff_r4 + 0x38);
  cVar2 = *(char *)(iVar11 + 0x9c);
joined_r0x0c586090:
  if (cVar2 == '\0') {
    return;
  }
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x60;
  func_0x0c4c8268(unaff_r7 + 0x60);
  func_0x0c4c81a8();
  *(int *)(unaff_r7 + 8) = unaff_r7 + 0x11c;
  func_0x0c4c8268(unaff_r7 + 0x11c);
  func_0x0c4c81a8();
  iVar12 = unaff_r11 + (*(int *)(unaff_r7 + 0x10) + -0x14) / 2;
  iVar13 = iVar11 + 0xc;
  *(int *)(unaff_r7 + 0xc) = iVar11 + 0x8c;
  while ((iVar6 = *(int *)(iVar13 + -0xc), iVar6 == 0 || (*(int *)(iVar11 + 0xc) < 1))) {
LAB_0c586192:
    iVar11 = iVar11 + 0x14;
    iVar12 = iVar12 + *(int *)(unaff_r7 + 0x10);
    iVar13 = iVar13 + 0x14;
    if (iVar11 == *(int *)(unaff_r7 + 0xc)) {
      return;
    }
  }
  iVar10 = 0;
  do {
    *(int *)(unaff_r7 + 0x50) = iVar12;
    *(int *)(unaff_r7 + 0x58) = iVar12 + 0x14;
    iVar14 = iVar6 + iVar10 * 0xc;
    *(int *)(unaff_r7 + 0x54) = *(int *)(iVar6 + iVar10 * 0xc) + unaff_r5;
    iVar7 = *(int *)(iVar14 + 4) + unaff_r5;
    *(int *)(unaff_r7 + 0x5c) = iVar7 + -1;
    if (*(int *)(iVar14 + 4) < *(int *)(iVar6 + iVar10 * 0xc)) {
LAB_0c58612e:
      if (*(int *)(iVar11 + 0xc) <= iVar10 + 1) goto LAB_0c586192;
    }
    else {
      if (*(byte *)(iVar14 + 8) < 3) {
        func_0x0c4c8350();
        goto LAB_0c58612e;
      }
      if (*(byte *)(iVar14 + 8) != 3) goto LAB_0c58612e;
      *(int *)(unaff_r7 + 0x5c) = iVar7 + -2;
      func_0x0c4c8350();
      if (*(int *)(iVar11 + 0xc) <= iVar10 + 1) goto LAB_0c586192;
    }
    iVar10 = iVar10 + 1;
    iVar6 = *(int *)(iVar13 + -0xc);
  } while( true );
}


