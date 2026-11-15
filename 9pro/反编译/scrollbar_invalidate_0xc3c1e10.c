// scrollbar_invalidate @ 0xc3c1e10  (thumb)

void scrollbar_invalidate(int param_1)

{
  short sVar1;
  byte bVar2;
  uint uVar3;
  int unaff_r4;
  ushort uVar4;
  int iVar5;
  undefined2 unaff_r6;
  int unaff_r8;
  int iVar6;
  short unaff_r10;
  uint uVar8;
  bool bVar9;
  uint uVar7;
  
  if (unaff_r8 == 0) {
    return;
  }
  uVar3 = *(byte *)(unaff_r4 + 199) & 0xffffffbf;
  *(char *)(unaff_r4 + 199) = (char)uVar3;
  if (-1 < (int)(uVar3 << 0x1c)) {
    iVar5 = (*(ushort *)(unaff_r4 + 0x1a) + 1) - (uint)*(ushort *)(unaff_r4 + 0x16);
    uVar4 = *(ushort *)(unaff_r4 + 0xa0);
    uVar8 = (uint)(short)iVar5;
    sVar1 = FUN_0c3bc63c(*(int *)(unaff_r4 + 0x94) + param_1 * 0x14);
    iVar6 = uVar4 * uVar8 * 0x100;
    uVar7 = iVar6 >> 0x10;
    uVar3 = (uint)(short)(sVar1 + unaff_r10);
    if (unaff_r8 < 1) {
      if ((int)uVar3 < (int)uVar7) goto LAB_0c3c1ed2;
    }
    else {
      iVar6 = ((iVar5 * 0x10000 >> 0x1f) - (iVar6 >> 0x1f)) - (uint)(uVar8 < uVar7);
      iVar5 = (int)uVar3 >> 0x1f;
      bVar9 = uVar8 - uVar7 < uVar3;
      if ((int)((iVar6 - iVar5) - (uint)bVar9) < 0 !=
          (SBORROW4(iVar6,iVar5) != SBORROW4(iVar6 - iVar5,(uint)bVar9))) {
LAB_0c3c1ed2:
        if ((((*(byte *)(unaff_r4 + 199) & 2) == 0) || (unaff_r8 < 1)) &&
           ((-1 < (int)((uint)*(byte *)(unaff_r4 + 199) << 0x1d) || (-1 < unaff_r8)))) {
          if (unaff_r8 < 0) {
            iVar5 = 1;
          }
          else {
            iVar5 = -1;
          }
          iVar5 = iVar5 + *(char *)(unaff_r4 + 0xb5);
          if (iVar5 < (int)(uint)*(ushort *)(unaff_r4 + 0x98)) {
            uVar4 = (ushort)iVar5 & ~(ushort)(iVar5 >> 0x1f);
          }
          else {
            uVar4 = *(ushort *)(unaff_r4 + 0x98) - 1;
          }
          iVar5 = (int)(short)uVar4;
        }
        else {
          iVar5 = -1;
        }
        if ((*(char *)(unaff_r4 + 0xb5) == iVar5) || (iVar5 < 0)) {
          *(byte *)(unaff_r4 + 199) = *(byte *)(unaff_r4 + 199) | 0x40;
          return;
        }
        sVar1 = FUN_0c3bc63c(*(int *)(unaff_r4 + 0x94) + iVar5 * 0x14);
        *(char *)(unaff_r4 + 0xb5) = (char)iVar5;
        *(short *)(unaff_r4 + 0xc4) = sVar1 - *(short *)(unaff_r4 + 0xb8);
        *(undefined2 *)(unaff_r4 + 0xb6) = 0x80;
      }
    }
  }
  *(undefined2 *)(unaff_r4 + 0xb8) = unaff_r6;
  FUN_0c3be0e4();
  iVar5 = FUN_0c3bc63c(*(undefined4 *)(unaff_r4 + 0x94));
  if (iVar5 < (int)(uint)*(ushort *)(unaff_r4 + 0xa2)) {
    bVar2 = *(byte *)(unaff_r4 + 199) & 0xfd;
LAB_0c3c1e90:
    *(byte *)(unaff_r4 + 199) = bVar2;
  }
  else if ((int)(uint)*(ushort *)(unaff_r4 + 0xa2) < iVar5) {
    bVar2 = *(byte *)(unaff_r4 + 199) | 2;
    goto LAB_0c3c1e90;
  }
  iVar5 = FUN_0c3bc63c(*(int *)(unaff_r4 + 0x94) + (uint)*(ushort *)(unaff_r4 + 0x98) * 0x14 + -0x14
                      );
  if ((iVar5 < 1) || ((int)(uint)*(ushort *)(unaff_r4 + 0xa4) <= iVar5)) {
    if (iVar5 <= (int)(uint)*(ushort *)(unaff_r4 + 0xa2)) goto LAB_0c3c1ec0;
    bVar2 = *(byte *)(unaff_r4 + 199) & 0xfb;
  }
  else {
    bVar2 = *(byte *)(unaff_r4 + 199) | 4;
  }
  *(byte *)(unaff_r4 + 199) = bVar2;
LAB_0c3c1ec0:
  remove_style_all();
  FUN_0c3bf2f0();
  return;
}


