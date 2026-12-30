// FUN_0c585f0c @ 0xc585f0c  (thumb)

void FUN_0c585f0c(void)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  undefined4 in_r3;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar10;
  int iVar11;
  int unaff_r7;
  int unaff_r11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  
  *(undefined4 *)(unaff_r7 + 8) = in_r3;
  func_0x0c4c9098(in_r3);
  func_0x0c4c8e20();
  func_0x0c4c7c88();
  iVar3 = func_0x0c4c7b28();
  uVar4 = func_0x0c4c8608();
  iVar6 = *(int *)(unaff_r7 + 0x30);
  bVar1 = *(byte *)(unaff_r4 + 0x35);
  *(undefined4 *)(unaff_r7 + 4) = uVar4;
  if (1 < bVar1) {
    iVar3 = iVar3 / (int)(bVar1 - 1);
  }
  uVar7 = 0x15180 - *(int *)(unaff_r6 + 0x8c);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x34);
  lVar2 = (ulonglong)uVar7 * (ulonglong)*(uint *)(unaff_r7 + 4);
  uVar16 = FUN_0c67e758((int)lVar2,
                        uVar7 * ((int)*(uint *)(unaff_r7 + 4) >> 0x1f) +
                        (int)((ulonglong)lVar2 >> 0x20),*(undefined4 *)(unaff_r6 + 0x94),0);
  uVar8 = *(uint *)(unaff_r7 + 0xc);
  iVar10 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x30);
  uVar7 = (uint)uVar16 + uVar8;
  fVar5 = (float)FUN_0c67e6dc(uVar7 - iVar10 / 2,
                              (((int)((ulonglong)uVar16 >> 0x20) +
                               ((int)uVar8 >> 0x1f) + (uint)CARRY4((uint)uVar16,uVar8)) -
                              (iVar10 - (iVar10 >> 0x1f) >> 0x1f)) -
                              (uint)(uVar7 < (uint)(iVar10 / 2)));
  iVar11 = unaff_r7 + 0x50;
  fVar15 = (float)(longlong)(iVar3 * 7) + (float)(longlong)iVar6 + (float)(longlong)iVar10;
  *(undefined4 *)(unaff_r7 + 0x40) = 0;
  *(undefined4 *)(unaff_r7 + 0x44) = 0;
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0;
  func_0x0c4c8ab8(iVar11,0x10,0x2cb8c080);
  func_0x0c4c8030(unaff_r7 + 0x18,iVar11,*(undefined4 *)(unaff_r7 + 0x148),
                  *(undefined4 *)(unaff_r7 + 0x164));
  iVar12 = (int)fVar15;
  iVar10 = *(int *)(unaff_r7 + 0x1c);
  iVar3 = iVar10 / 2;
  iVar13 = (int)(fVar5 - (float)(longlong)iVar3);
  *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x18) + iVar12;
  iVar9 = (*(int *)(unaff_r7 + 4) + *(int *)(unaff_r7 + 0xc)) - iVar10;
  *(int *)(unaff_r7 + 0x4c) = (int)(fVar5 + (float)(longlong)iVar3);
  *(int *)(unaff_r7 + 0x44) = iVar13;
  *(int *)(unaff_r7 + 0x40) = iVar12;
  if (iVar9 < iVar13) {
    iVar3 = iVar9 - iVar3;
  }
  else {
    iVar9 = *(int *)(unaff_r7 + 0xc) + iVar10;
    if (iVar9 <= iVar13) goto LAB_0c586060;
    iVar3 = iVar3 + iVar9;
  }
  fVar14 = (float)(longlong)iVar10 + fVar5;
  fVar5 = (float)(longlong)iVar9;
  *(int *)(unaff_r7 + 0x4c) = (int)fVar14;
  *(int *)(unaff_r7 + 0x44) = iVar3;
LAB_0c586060:
  iVar3 = *(int *)(unaff_r7 + 0x14);
  *(float *)(iVar3 + 0x1c) = (float)(longlong)iVar6;
  *(float *)(iVar3 + 0x20) = fVar5;
  *(float *)(iVar3 + 0x24) = fVar15;
  *(float *)(iVar3 + 0x28) = fVar5;
  func_0x0c4c9440();
  *(int *)(unaff_r7 + 0x138) = iVar11;
  func_0x0c4c8e88();
  iVar3 = *(int *)(unaff_r4 + 0x38);
  if (*(char *)(iVar3 + 0x9c) == '\0') {
    return;
  }
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x60;
  func_0x0c4c8268(unaff_r7 + 0x60);
  func_0x0c4c81a8();
  *(int *)(unaff_r7 + 8) = unaff_r7 + 0x11c;
  func_0x0c4c8268(unaff_r7 + 0x11c);
  func_0x0c4c81a8();
  iVar6 = unaff_r11 + (*(int *)(unaff_r7 + 0x10) + -0x14) / 2;
  iVar10 = iVar3 + 0xc;
  *(int *)(unaff_r7 + 0xc) = iVar3 + 0x8c;
  while ((iVar9 = *(int *)(iVar10 + -0xc), iVar9 == 0 || (*(int *)(iVar3 + 0xc) < 1))) {
LAB_0c586192:
    iVar3 = iVar3 + 0x14;
    iVar6 = iVar6 + *(int *)(unaff_r7 + 0x10);
    iVar10 = iVar10 + 0x14;
    if (iVar3 == *(int *)(unaff_r7 + 0xc)) {
      return;
    }
  }
  iVar11 = 0;
  do {
    *(int *)(unaff_r7 + 0x50) = iVar6;
    *(int *)(unaff_r7 + 0x58) = iVar6 + 0x14;
    iVar13 = iVar9 + iVar11 * 0xc;
    *(int *)(unaff_r7 + 0x54) = *(int *)(iVar9 + iVar11 * 0xc) + unaff_r5;
    iVar12 = *(int *)(iVar13 + 4) + unaff_r5;
    *(int *)(unaff_r7 + 0x5c) = iVar12 + -1;
    if (*(int *)(iVar13 + 4) < *(int *)(iVar9 + iVar11 * 0xc)) {
LAB_0c58612e:
      if (*(int *)(iVar3 + 0xc) <= iVar11 + 1) goto LAB_0c586192;
    }
    else {
      if (*(byte *)(iVar13 + 8) < 3) {
        func_0x0c4c8350();
        goto LAB_0c58612e;
      }
      if (*(byte *)(iVar13 + 8) != 3) goto LAB_0c58612e;
      *(int *)(unaff_r7 + 0x5c) = iVar12 + -2;
      func_0x0c4c8350();
      if (*(int *)(iVar3 + 0xc) <= iVar11 + 1) goto LAB_0c586192;
    }
    iVar11 = iVar11 + 1;
    iVar9 = *(int *)(iVar10 + -0xc);
  } while( true );
}


