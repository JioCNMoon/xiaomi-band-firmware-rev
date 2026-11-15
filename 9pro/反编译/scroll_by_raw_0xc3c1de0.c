// scroll_by_raw @ 0xc3c1de0  (thumb)

void scroll_by_raw(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  iVar4 = (int)*(char *)(param_1 + 0xb5);
  if (iVar4 < 0) {
    return;
  }
  if ((int)(uint)*(ushort *)(param_1 + 0x98) <= iVar4) {
    return;
  }
  sVar1 = *(short *)(param_2 + 2);
  sVar3 = sVar1 - *(short *)(param_1 + 0xb8);
  if (sVar3 == 0) {
    return;
  }
  uVar6 = *(byte *)(param_1 + 199) & 0xffffffbf;
  *(char *)(param_1 + 199) = (char)uVar6;
  if (-1 < (int)(uVar6 << 0x1c)) {
    iVar8 = (*(ushort *)(param_1 + 0x1a) + 1) - (uint)*(ushort *)(param_1 + 0x16);
    uVar7 = *(ushort *)(param_1 + 0xa0);
    uVar10 = (uint)(short)iVar8;
    sVar2 = FUN_0c3bc63c(*(int *)(param_1 + 0x94) + iVar4 * 0x14);
    iVar4 = uVar7 * uVar10 * 0x100;
    uVar9 = iVar4 >> 0x10;
    uVar6 = (uint)(short)(sVar2 + sVar3);
    if (sVar3 < 1) {
      if ((int)uVar6 < (int)uVar9) goto LAB_0c3c1ed2;
    }
    else {
      iVar8 = ((iVar8 * 0x10000 >> 0x1f) - (iVar4 >> 0x1f)) - (uint)(uVar10 < uVar9);
      iVar4 = (int)uVar6 >> 0x1f;
      bVar11 = uVar10 - uVar9 < uVar6;
      if ((int)((iVar8 - iVar4) - (uint)bVar11) < 0 !=
          (SBORROW4(iVar8,iVar4) != SBORROW4(iVar8 - iVar4,(uint)bVar11))) {
LAB_0c3c1ed2:
        if ((((*(byte *)(param_1 + 199) & 2) == 0) || (sVar3 < 1)) &&
           ((-1 < (int)((uint)*(byte *)(param_1 + 199) << 0x1d) || (-1 < sVar3)))) {
          if (sVar3 < 0) {
            iVar4 = 1;
          }
          else {
            iVar4 = -1;
          }
          iVar4 = iVar4 + *(char *)(param_1 + 0xb5);
          if (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x98)) {
            uVar7 = (ushort)iVar4 & ~(ushort)(iVar4 >> 0x1f);
          }
          else {
            uVar7 = *(ushort *)(param_1 + 0x98) - 1;
          }
          iVar4 = (int)(short)uVar7;
        }
        else {
          iVar4 = -1;
        }
        if ((*(char *)(param_1 + 0xb5) == iVar4) || (iVar4 < 0)) {
          *(byte *)(param_1 + 199) = *(byte *)(param_1 + 199) | 0x40;
          return;
        }
        sVar3 = FUN_0c3bc63c(*(int *)(param_1 + 0x94) + iVar4 * 0x14);
        *(char *)(param_1 + 0xb5) = (char)iVar4;
        *(short *)(param_1 + 0xc4) = sVar3 - *(short *)(param_1 + 0xb8);
        *(undefined2 *)(param_1 + 0xb6) = 0x80;
      }
    }
  }
  *(short *)(param_1 + 0xb8) = sVar1;
  FUN_0c3be0e4(param_1);
  iVar4 = FUN_0c3bc63c(*(undefined4 *)(param_1 + 0x94));
  if (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xa2)) {
    bVar5 = *(byte *)(param_1 + 199) & 0xfd;
LAB_0c3c1e90:
    *(byte *)(param_1 + 199) = bVar5;
  }
  else if ((int)(uint)*(ushort *)(param_1 + 0xa2) < iVar4) {
    bVar5 = *(byte *)(param_1 + 199) | 2;
    goto LAB_0c3c1e90;
  }
  iVar4 = FUN_0c3bc63c(*(int *)(param_1 + 0x94) + (uint)*(ushort *)(param_1 + 0x98) * 0x14 + -0x14);
  if ((iVar4 < 1) || ((int)(uint)*(ushort *)(param_1 + 0xa4) <= iVar4)) {
    if (iVar4 <= (int)(uint)*(ushort *)(param_1 + 0xa2)) goto LAB_0c3c1ec0;
    bVar5 = *(byte *)(param_1 + 199) & 0xfb;
  }
  else {
    bVar5 = *(byte *)(param_1 + 199) | 4;
  }
  *(byte *)(param_1 + 199) = bVar5;
LAB_0c3c1ec0:
  remove_style_all(param_1);
  FUN_0c3bf2f0(param_1);
  return;
}


