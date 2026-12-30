// FUN_0c585ea4 @ 0xc585ea4  (thumb)

void FUN_0c585ea4(void)

{
  byte bVar1;
  char cVar2;
  longlong lVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int unaff_r4;
  int unaff_r5;
  int iVar11;
  int unaff_r6;
  int iVar12;
  int iVar13;
  int unaff_r7;
  int unaff_r8;
  int unaff_r11;
  int iVar14;
  int iVar15;
  float in_s15;
  float fVar16;
  float fVar17;
  undefined8 unaff_d8;
  undefined8 uVar18;
  
  while( true ) {
    *(int *)(unaff_r7 + 0x13c) = (int)((ulonglong)unaff_d8 >> 0x20);
    *(int *)(unaff_r7 + 0x144) = (int)unaff_d8;
    *(float *)(unaff_r7 + 0x138) = in_s15;
    *(float *)(unaff_r7 + 0x140) = in_s15;
    func_0x0c4c9440();
    unaff_r5 = unaff_r5 + 1;
    unaff_r6 = unaff_r6 + unaff_r8;
    if ((int)(uint)*(byte *)(unaff_r4 + 0x35) <= unaff_r5) break;
    in_s15 = (float)(longlong)unaff_r6;
  }
  iVar11 = *(int *)(unaff_r7 + 0x14);
  if (*(char *)(unaff_r4 + 0x37) != '\0') {
    iVar12 = *(int *)(unaff_r4 + 0x38);
    if (iVar12 == 0) {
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
        iVar4 = func_0x0c4c7b28();
        uVar5 = func_0x0c4c8608();
        iVar7 = *(int *)(unaff_r7 + 0x30);
        bVar1 = *(byte *)(unaff_r4 + 0x35);
        *(undefined4 *)(unaff_r7 + 4) = uVar5;
        if (1 < bVar1) {
          iVar4 = iVar4 / (int)(bVar1 - 1);
        }
        uVar8 = 0x15180 - *(int *)(iVar12 + 0x8c);
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x34);
        lVar3 = (ulonglong)uVar8 * (ulonglong)*(uint *)(unaff_r7 + 4);
        uVar18 = FUN_0c67e758((int)lVar3,
                              uVar8 * ((int)*(uint *)(unaff_r7 + 4) >> 0x1f) +
                              (int)((ulonglong)lVar3 >> 0x20),*(undefined4 *)(iVar12 + 0x94),0);
        uVar9 = *(uint *)(unaff_r7 + 0xc);
        iVar12 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x30);
        uVar8 = (uint)uVar18 + uVar9;
        fVar6 = (float)FUN_0c67e6dc(uVar8 - iVar12 / 2,
                                    (((int)((ulonglong)uVar18 >> 0x20) +
                                     ((int)uVar9 >> 0x1f) + (uint)CARRY4((uint)uVar18,uVar9)) -
                                    (iVar12 - (iVar12 >> 0x1f) >> 0x1f)) -
                                    (uint)(uVar8 < (uint)(iVar12 / 2)));
        iVar13 = unaff_r7 + 0x50;
        fVar17 = (float)(longlong)(iVar4 * 7) + (float)(longlong)iVar7 + (float)(longlong)iVar12;
        *(undefined4 *)(unaff_r7 + 0x40) = 0;
        *(undefined4 *)(unaff_r7 + 0x44) = 0;
        *(undefined4 *)(unaff_r7 + 0x48) = 0;
        *(undefined4 *)(unaff_r7 + 0x4c) = 0;
        func_0x0c4c8ab8(iVar13,0x10,0x2cb8c080);
        func_0x0c4c8030(unaff_r7 + 0x18,iVar13,*(undefined4 *)(unaff_r7 + 0x148),
                        *(undefined4 *)(unaff_r7 + 0x164));
        iVar14 = (int)fVar17;
        iVar4 = *(int *)(unaff_r7 + 0x1c);
        iVar12 = iVar4 / 2;
        iVar15 = (int)(fVar6 - (float)(longlong)iVar12);
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x18) + iVar14;
        iVar10 = (*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 0xc)) - iVar4;
        *(int *)(unaff_r7 + 0x4c) = (int)(fVar6 + (float)(longlong)iVar12);
        *(int *)(unaff_r7 + 0x44) = iVar15;
        *(int *)(unaff_r7 + 0x40) = iVar14;
        if (iVar10 < iVar15) {
          iVar12 = iVar10 - iVar12;
LAB_0c58604a:
          fVar16 = (float)(longlong)iVar4 + fVar6;
          fVar6 = (float)(longlong)iVar10;
          *(int *)(unaff_r7 + 0x4c) = (int)fVar16;
          *(int *)(unaff_r7 + 0x44) = iVar12;
        }
        else {
          iVar10 = *(int *)(unaff_r7 + 0xc) + iVar4;
          if (iVar15 < iVar10) {
            iVar12 = iVar12 + iVar10;
            goto LAB_0c58604a;
          }
        }
        iVar12 = *(int *)(unaff_r7 + 0x14);
        *(float *)(iVar12 + 0x1c) = (float)(longlong)iVar7;
        *(float *)(iVar12 + 0x20) = fVar6;
        *(float *)(iVar12 + 0x24) = fVar17;
        *(float *)(iVar12 + 0x28) = fVar6;
        func_0x0c4c9440();
        *(int *)(unaff_r7 + 0x138) = iVar13;
        func_0x0c4c8e88();
        iVar12 = *(int *)(unaff_r4 + 0x38);
        cVar2 = *(char *)(iVar12 + 0x9c);
        goto joined_r0x0c586090;
      }
    }
  }
  iVar12 = *(int *)(unaff_r4 + 0x38);
  cVar2 = *(char *)(iVar12 + 0x9c);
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
  iVar4 = unaff_r11 + (*(int *)(unaff_r7 + 0x10) + -0x14) / 2;
  iVar7 = iVar12 + 0xc;
  *(int *)(unaff_r7 + 0xc) = iVar12 + 0x8c;
  while ((iVar10 = *(int *)(iVar7 + -0xc), iVar10 == 0 || (*(int *)(iVar12 + 0xc) < 1))) {
LAB_0c586192:
    iVar12 = iVar12 + 0x14;
    iVar4 = iVar4 + *(int *)(unaff_r7 + 0x10);
    iVar7 = iVar7 + 0x14;
    if (iVar12 == *(int *)(unaff_r7 + 0xc)) {
      return;
    }
  }
  iVar13 = 0;
  do {
    *(int *)(unaff_r7 + 0x50) = iVar4;
    *(int *)(unaff_r7 + 0x58) = iVar4 + 0x14;
    iVar15 = iVar10 + iVar13 * 0xc;
    *(int *)(unaff_r7 + 0x54) = *(int *)(iVar10 + iVar13 * 0xc) + iVar11;
    iVar14 = *(int *)(iVar15 + 4) + iVar11;
    *(int *)(unaff_r7 + 0x5c) = iVar14 + -1;
    if (*(int *)(iVar15 + 4) < *(int *)(iVar10 + iVar13 * 0xc)) {
LAB_0c58612e:
      if (*(int *)(iVar12 + 0xc) <= iVar13 + 1) goto LAB_0c586192;
    }
    else {
      if (*(byte *)(iVar15 + 8) < 3) {
        func_0x0c4c8350();
        goto LAB_0c58612e;
      }
      if (*(byte *)(iVar15 + 8) != 3) goto LAB_0c58612e;
      *(int *)(unaff_r7 + 0x5c) = iVar14 + -2;
      func_0x0c4c8350();
      if (*(int *)(iVar12 + 0xc) <= iVar13 + 1) goto LAB_0c586192;
    }
    iVar13 = iVar13 + 1;
    iVar10 = *(int *)(iVar7 + -0xc);
  } while( true );
}


