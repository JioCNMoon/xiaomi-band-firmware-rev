// FUN_0c0becd6 @ 0xc0becd6  (thumb)

void FUN_0c0becd6(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  
  uVar19 = *param_2;
  if (((((param_2[3] & 0xffff) < (uint)*(ushort *)(param_1 + 0x2c)) &&
       ((param_2[4] & 0xffff) < (uint)*(ushort *)(param_1 + 0x2c))) &&
      ((param_2[1] & 0xffff) < (uint)*(ushort *)(param_1 + 0x50))) &&
     (((param_2[2] & 0xffff) < (uint)*(ushort *)(param_1 + 0x50) &&
      ((uVar19 & 0xffff) < (uint)*(ushort *)(param_1 + 0x74))))) {
    iVar14 = *(int *)(param_1 + 0x34);
    uVar2 = param_2[4] & 0xffff;
    iVar3 = *(int *)(iVar14 + uVar2 * 8);
    uVar7 = param_2[2] & 0xffff;
    uVar4 = param_2[3] & 0xffff;
    iVar5 = *(int *)(iVar14 + uVar4 * 8);
    uVar9 = param_2[1] & 0xffff;
    iVar13 = *(int *)(iVar14 + uVar2 * 8 + 4);
    iVar18 = iVar3 - iVar5;
    iVar6 = *(int *)(iVar14 + uVar4 * 8 + 4);
    iVar14 = *(int *)(param_1 + 0x58);
    iVar8 = *(int *)(iVar14 + uVar7 * 8);
    iVar10 = *(int *)(iVar14 + uVar9 * 8);
    iVar17 = iVar8 - iVar10;
    iVar11 = *(int *)(iVar14 + uVar9 * 8 + 4);
    iVar16 = *(int *)(iVar14 + uVar7 * 8 + 4) - iVar11;
    iVar12 = iVar6 - iVar13;
    iVar14 = FUN_0c0b52e8(iVar17,iVar12,0x40);
    iVar1 = FUN_0c0b52e8(iVar16,iVar18,0x40);
    uVar15 = iVar14 + iVar1;
    iVar14 = FUN_0c0b52e8(iVar17,iVar18,0x40);
    iVar1 = FUN_0c0b52e8(iVar16,iVar13 - iVar6,0x40);
    iVar14 = iVar14 + iVar1;
    iVar1 = ((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f)) * 0x13;
    if (iVar14 < 0) {
      iVar14 = -iVar14;
    }
    uVar19 = uVar19 & 0xffff;
    if (iVar1 - iVar14 == 0 || iVar1 < iVar14) {
      iVar10 = iVar3 + iVar5 + iVar8 + iVar10;
      if (iVar10 < 0) {
        iVar10 = iVar10 + 3;
      }
      *(int *)(*(int *)(param_1 + 0x7c) + uVar19 * 8) = iVar10 >> 2;
      iVar14 = *(int *)(uVar9 * 8 + *(int *)(param_1 + 0x58) + 4) +
               *(int *)(*(int *)(param_1 + 0x58) + uVar7 * 8 + 4) +
               *(int *)(uVar4 * 8 + *(int *)(param_1 + 0x34) + 4) +
               *(int *)(*(int *)(param_1 + 0x34) + uVar2 * 8 + 4);
      if (iVar14 < 0) {
        iVar14 = iVar14 + 3;
      }
      *(int *)(*(int *)(param_1 + 0x7c) + uVar19 * 8 + 4) = iVar14 >> 2;
    }
    else {
      iVar14 = FUN_0c0b52e8(iVar5 - iVar10,iVar12,0x40);
      iVar1 = FUN_0c0b52e8(iVar6 - iVar11,iVar18,0x40);
      iVar3 = FUN_0c0b52e8(iVar14 + iVar1,iVar17,uVar15);
      iVar14 = FUN_0c0b52e8(iVar14 + iVar1,iVar16,uVar15);
      *(int *)(*(int *)(param_1 + 0x7c) + uVar19 * 8) = iVar10 + iVar3;
      *(int *)(*(int *)(param_1 + 0x7c) + uVar19 * 8 + 4) =
           iVar14 + *(int *)(*(int *)(param_1 + 0x58) + uVar9 * 8 + 4);
    }
    *(byte *)(*(int *)(param_1 + 0x84) + uVar19) =
         *(byte *)(*(int *)(param_1 + 0x84) + uVar19) | 0x18;
  }
  else if (*(char *)(param_1 + 0x235) != '\0') {
    *(undefined4 *)(param_1 + 0xc) = 0x86;
  }
  return;
}


