// FUN_0c08eb02 @ 0xc08eb02  (thumb)

void FUN_0c08eb02(void)

{
  bool bVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int unaff_r4;
  int unaff_r5;
  uint uVar11;
  int unaff_r6;
  int iVar12;
  int iVar13;
  int unaff_r7;
  uint uVar14;
  int iVar15;
  int iVar16;
  int in_s13;
  undefined4 in_s14;
  float fVar17;
  float in_s15;
  float fVar18;
  
  *(undefined4 *)(unaff_r7 + 0xe8) = in_s14;
  *(int *)(unaff_r7 + 0xf0) = in_s13 + -1;
  uVar7 = *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 8);
  *(int *)(unaff_r7 + 0xf4) = (int)in_s15 + unaff_r6;
  *(int *)(unaff_r7 + 0xec) = (int)in_s15 - unaff_r5;
  iVar5 = FUN_0c0a7814(unaff_r7 + 0xe8,unaff_r7 + 0xe8,uVar7);
  if (iVar5 != 0) {
    iVar5 = unaff_r7 + 0x120;
    if (*(int *)(unaff_r4 + 0x38) == 0) {
      FUN_0c0ada24(iVar5,0,0x2c);
      uVar4 = *(undefined1 *)(unaff_r4 + 0x2e);
      *(undefined2 *)(unaff_r7 + 0x135) = *(undefined2 *)(unaff_r4 + 0x2c);
      uVar3 = *(undefined1 *)(unaff_r4 + 0x3c);
      *(int *)(unaff_r7 + 0x120) = unaff_r7 + 0xe8;
      *(undefined1 *)(unaff_r7 + 0x137) = uVar4;
      *(undefined1 *)(unaff_r7 + 0x134) = uVar3;
    }
    else {
      iVar12 = *(int *)(unaff_r4 + 0x34);
      FUN_0c0ada24(iVar5,0,0x2c);
      *(undefined2 *)(unaff_r7 + 0x135) = *(undefined2 *)(unaff_r4 + 0x2c);
      uVar4 = *(undefined1 *)(unaff_r4 + 0x3c);
      *(int *)(unaff_r7 + 0x120) = unaff_r7 + 0xe8;
      *(undefined1 *)(unaff_r7 + 0x134) = uVar4;
      *(undefined1 *)(unaff_r7 + 0x137) = *(undefined1 *)(unaff_r4 + 0x2e);
      if (iVar12 != 0) {
        iVar12 = *(int *)(unaff_r7 + 0xe8);
        iVar15 = *(int *)(unaff_r7 + 0xf0) - iVar12;
        iVar9 = *(int *)(unaff_r4 + 0x38) + *(int *)(unaff_r4 + 0x34);
        iVar13 = iVar15 + 1;
        *(int *)(unaff_r7 + 0xc) = iVar12 - iVar9 * (iVar12 / iVar9);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0xf4);
        *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0xec);
        iVar12 = FUN_0c0adaa8(iVar13);
        *(int *)(unaff_r7 + 0x140) = unaff_r7 + 0xe8;
        iVar9 = *(int *)(unaff_r7 + 0xec);
        *(undefined1 *)(unaff_r7 + 0x13c) = 2;
        *(int *)(unaff_r7 + 0x138) = iVar12;
        if (iVar9 <= *(int *)(unaff_r7 + 0x10)) {
          do {
            FUN_0c0ada24(iVar12,0xff,iVar13);
            if (0 < iVar13) {
              iVar6 = *(int *)(unaff_r7 + 0xc);
              iVar16 = 0;
              do {
                while( true ) {
                  iVar8 = *(int *)(unaff_r4 + 0x34);
                  iVar10 = (int)(short)((short)iVar8 - (short)iVar6);
                  if (iVar6 <= iVar8) break;
                  if (iVar8 + *(int *)(unaff_r4 + 0x38) < iVar6) {
                    iVar6 = 1;
                  }
                  else {
                    *(undefined1 *)(iVar12 + iVar16) = 0;
                    iVar6 = iVar6 + 1;
                  }
                  bVar1 = iVar15 <= iVar16;
                  iVar16 = iVar16 + 1;
                  if (bVar1) goto LAB_0c08ec1c;
                }
                iVar8 = iVar10 + iVar16;
                iVar6 = iVar10 + iVar6 + 1;
                iVar16 = iVar8 + 1;
              } while (iVar8 < iVar15);
LAB_0c08ec1c:
              *(undefined1 *)(unaff_r7 + 0x13c) = 2;
            }
            FUN_0c085310(*(undefined4 *)(unaff_r7 + 0x14),iVar5);
            *(int *)(unaff_r7 + 0xec) = *(int *)(unaff_r7 + 0xec) + 1;
            iVar9 = iVar9 + 1;
            *(int *)(unaff_r7 + 0xf4) = *(int *)(unaff_r7 + 0xf4) + 1;
          } while (iVar9 <= *(int *)(unaff_r7 + 0x10));
        }
        FUN_0c0adae4(iVar12);
        goto LAB_0c08e66c;
      }
    }
    FUN_0c085310(*(undefined4 *)(unaff_r7 + 0x14),iVar5);
  }
LAB_0c08e66c:
  if ((*(byte *)(unaff_r4 + 0x3d) & 0xc) != 0) {
    iVar5 = unaff_r7 + 0x120;
    FUN_0c0817cc(iVar5);
    uVar11 = *(uint *)(unaff_r4 + 0x30);
    uVar2 = *(undefined2 *)(unaff_r4 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x13c) = 0x7fff;
    *(undefined2 *)(unaff_r7 + 0x141) = uVar2;
    iVar12 = (int)uVar11 >> 1;
    *(undefined1 *)(unaff_r7 + 0x140) = *(undefined1 *)(unaff_r4 + 0x3c);
    uVar14 = ~uVar11 & 1;
    *(undefined1 *)(unaff_r7 + 0x143) = *(undefined1 *)(unaff_r4 + 0x2e);
    uVar11 = (uint)*(byte *)(unaff_r4 + 0x3d);
    if ((int)(uVar11 << 0x1d) < 0) {
      fVar17 = *(float *)(unaff_r4 + 0x1c);
      fVar18 = *(float *)(unaff_r4 + 0x20);
      *(int *)(unaff_r7 + 0xe8) = (int)fVar17 - iVar12;
      *(int *)(unaff_r7 + 0xec) = (int)fVar18 - iVar12;
      *(uint *)(unaff_r7 + 0xf4) = ((int)fVar18 + iVar12) - uVar14;
      *(uint *)(unaff_r7 + 0xf0) = ((int)fVar17 + iVar12) - uVar14;
      FUN_0c08d228(*(undefined4 *)(unaff_r7 + 0x14),iVar5,unaff_r7 + 0xe8);
      uVar11 = (uint)*(byte *)(unaff_r4 + 0x3d);
    }
    if ((int)(uVar11 << 0x1c) < 0) {
      fVar17 = *(float *)(unaff_r4 + 0x24);
      fVar18 = *(float *)(unaff_r4 + 0x28);
      *(int *)(unaff_r7 + 0xe8) = (int)fVar17 - iVar12;
      *(uint *)(unaff_r7 + 0xf0) = ((int)fVar17 + iVar12) - uVar14;
      *(int *)(unaff_r7 + 0xec) = (int)fVar18 - iVar12;
      *(uint *)(unaff_r7 + 0xf4) = ((int)fVar18 + iVar12) - uVar14;
      FUN_0c08d228(*(undefined4 *)(unaff_r7 + 0x14),iVar5,unaff_r7 + 0xe8);
    }
  }
  return;
}


