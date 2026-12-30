// FUN_0c08eba0 @ 0xc08eba0  (thumb)

void FUN_0c08eba0(void)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 in_r3;
  int iVar6;
  int unaff_r4;
  uint uVar7;
  int unaff_r6;
  int unaff_r7;
  uint uVar8;
  int unaff_r9;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  
  *(undefined4 *)(unaff_r7 + 0xf4) = in_r3;
  iVar3 = FUN_0c0adaa8();
  *(int *)(unaff_r7 + 0x140) = unaff_r7 + 0xe8;
  iVar9 = *(int *)(unaff_r7 + 0xec);
  *(undefined1 *)(unaff_r7 + 0x13c) = 2;
  *(int *)(unaff_r7 + 0x138) = iVar3;
  if (iVar9 <= *(int *)(unaff_r7 + 0x10)) {
    do {
      FUN_0c0ada24(iVar3,0xff);
      if (0 < unaff_r6) {
        iVar4 = *(int *)(unaff_r7 + 0xc);
        iVar10 = 0;
        do {
          while( true ) {
            iVar5 = *(int *)(unaff_r4 + 0x34);
            iVar6 = (int)(short)((short)iVar5 - (short)iVar4);
            if (iVar4 <= iVar5) break;
            if (iVar5 + *(int *)(unaff_r4 + 0x38) < iVar4) {
              iVar4 = 1;
            }
            else {
              *(undefined1 *)(iVar3 + iVar10) = 0;
              iVar4 = iVar4 + 1;
            }
            bVar1 = unaff_r9 <= iVar10;
            iVar10 = iVar10 + 1;
            if (bVar1) goto LAB_0c08ec1c;
          }
          iVar5 = iVar6 + iVar10;
          iVar4 = iVar6 + iVar4 + 1;
          iVar10 = iVar5 + 1;
        } while (iVar5 < unaff_r9);
LAB_0c08ec1c:
        *(undefined1 *)(unaff_r7 + 0x13c) = 2;
      }
      FUN_0c085310(*(undefined4 *)(unaff_r7 + 0x14));
      *(int *)(unaff_r7 + 0xec) = *(int *)(unaff_r7 + 0xec) + 1;
      iVar9 = iVar9 + 1;
      *(int *)(unaff_r7 + 0xf4) = *(int *)(unaff_r7 + 0xf4) + 1;
    } while (iVar9 <= *(int *)(unaff_r7 + 0x10));
  }
  FUN_0c0adae4(iVar3);
  if ((*(byte *)(unaff_r4 + 0x3d) & 0xc) != 0) {
    iVar3 = unaff_r7 + 0x120;
    FUN_0c0817cc(iVar3);
    uVar7 = *(uint *)(unaff_r4 + 0x30);
    uVar2 = *(undefined2 *)(unaff_r4 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x13c) = 0x7fff;
    *(undefined2 *)(unaff_r7 + 0x141) = uVar2;
    iVar9 = (int)uVar7 >> 1;
    *(undefined1 *)(unaff_r7 + 0x140) = *(undefined1 *)(unaff_r4 + 0x3c);
    uVar8 = ~uVar7 & 1;
    *(undefined1 *)(unaff_r7 + 0x143) = *(undefined1 *)(unaff_r4 + 0x2e);
    uVar7 = (uint)*(byte *)(unaff_r4 + 0x3d);
    if ((int)(uVar7 << 0x1d) < 0) {
      fVar11 = *(float *)(unaff_r4 + 0x1c);
      fVar12 = *(float *)(unaff_r4 + 0x20);
      *(int *)(unaff_r7 + 0xe8) = (int)fVar11 - iVar9;
      *(int *)(unaff_r7 + 0xec) = (int)fVar12 - iVar9;
      *(uint *)(unaff_r7 + 0xf4) = ((int)fVar12 + iVar9) - uVar8;
      *(uint *)(unaff_r7 + 0xf0) = ((int)fVar11 + iVar9) - uVar8;
      FUN_0c08d228(*(undefined4 *)(unaff_r7 + 0x14),iVar3,unaff_r7 + 0xe8);
      uVar7 = (uint)*(byte *)(unaff_r4 + 0x3d);
    }
    if ((int)(uVar7 << 0x1c) < 0) {
      fVar11 = *(float *)(unaff_r4 + 0x24);
      fVar12 = *(float *)(unaff_r4 + 0x28);
      *(int *)(unaff_r7 + 0xe8) = (int)fVar11 - iVar9;
      *(uint *)(unaff_r7 + 0xf0) = ((int)fVar11 + iVar9) - uVar8;
      *(int *)(unaff_r7 + 0xec) = (int)fVar12 - iVar9;
      *(uint *)(unaff_r7 + 0xf4) = ((int)fVar12 + iVar9) - uVar8;
      FUN_0c08d228(*(undefined4 *)(unaff_r7 + 0x14),iVar3,unaff_r7 + 0xe8);
    }
  }
  return;
}


