// FUN_0c6068d0 @ 0xc6068d0  (thumb)

bool FUN_0c6068d0(uint *param_1,char *param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  undefined4 uVar14;
  uint *puVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uStack_8c;
  uint auStack_88 [8];
  uint auStack_68 [17];
  
  cVar1 = *param_2;
  iVar7 = (int)cVar1;
  if ((char)(cVar1 << 1) < '\x01') {
    return false;
  }
  uVar10 = 0;
  uVar5 = 0;
  puVar13 = param_1;
  do {
    uVar17 = *puVar13;
    puVar12 = puVar13 + 1;
    puVar13 = puVar13 + 2;
    uVar10 = uVar17 | uVar10;
    uVar5 = uVar5 | *puVar12;
  } while (puVar13 != param_1 + (byte)(cVar1 << 1));
  if (uVar5 == 0 && uVar10 == 0) {
    return false;
  }
  uStack_8c = (uint)(byte)(cVar1 - 1U);
  if ((cVar1 - 1U & 0x80) != 0) {
    return false;
  }
  iVar11 = uStack_8c + 1;
  puVar15 = (uint *)(param_2 + (uStack_8c + 2) * 4);
  puVar12 = param_1 + iVar11;
  uVar5 = uStack_8c;
  puVar13 = puVar15;
  while( true ) {
    puVar13 = puVar13 + -1;
    puVar12 = puVar12 + -1;
    uVar5 = uVar5 - 1;
    if (*puVar12 < *puVar13) break;
    if (*puVar13 < *puVar12) {
      return false;
    }
    if ((uVar5 & 0x80) != 0) {
      return false;
    }
  }
  puVar13 = param_1 + iVar7 + 1 + uStack_8c;
  uVar5 = uStack_8c;
  while( true ) {
    puVar15 = puVar15 + -1;
    puVar13 = puVar13 + -1;
    uVar5 = uVar5 - 1;
    if (*puVar13 < *puVar15) break;
    if (*puVar15 < *puVar13) {
      return false;
    }
    if ((int)(uVar5 * 0x1000000) < 0) {
      return false;
    }
  }
  uVar14 = 0;
  iVar8 = iVar7 + -1;
  iVar9 = iVar8 * 4;
  iVar6 = 0;
  iVar16 = 0;
LAB_0c606986:
  iVar19 = 0;
  iVar18 = 0;
  lVar4 = CONCAT44(iVar6,uVar14);
LAB_0c606994:
  uVar5 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)param_1 + iVar19 + iVar7 * 4) *
          (ulonglong)*(uint *)((int)param_1 + (iVar16 - iVar19) + iVar7 * 4);
  uVar10 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar3 = lVar2 + lVar4;
  uVar14 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar6 = iVar18 + (uint)(CARRY4(uVar5,uVar10) ||
                         CARRY4(uVar5 + uVar10,(uint)CARRY4((uint)lVar4,(uint)lVar2)));
  iVar19 = iVar19 + 4;
  if (iVar19 == iVar9 || iVar19 + iVar8 * -4 < 0 != SBORROW4(iVar19,iVar9)) goto code_r0x0c6069b8;
  goto LAB_0c6069bc;
code_r0x0c6069b8:
  iVar18 = iVar6;
  lVar4 = lVar3;
  if (iVar16 < iVar19) {
LAB_0c6069bc:
    *(int *)((int)auStack_68 + iVar16) = (int)lVar3;
    iVar18 = 0;
    iVar16 = iVar16 + 4;
    if (iVar16 != iVar9 && iVar16 + iVar8 * -4 < 0 == SBORROW4(iVar16,iVar9)) {
      if (iVar16 != iVar8 * 8 && iVar16 + iVar8 * -8 < 0 == SBORROW4(iVar16,iVar8 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar16) = uVar14;
        (**(code **)(param_2 + 0xb0))(auStack_88,auStack_68);
        (**(code **)(param_2 + 0xac))(auStack_68,param_1,param_2);
        uVar5 = 0;
        puVar13 = auStack_88 + iVar11;
        puVar12 = auStack_68 + iVar11;
        do {
          puVar13 = puVar13 + -1;
          puVar12 = puVar12 + -1;
          uStack_8c = uStack_8c - 1;
          uVar5 = uVar5 | *puVar13 ^ *puVar12;
        } while (-1 < (int)(uStack_8c * 0x1000000));
        return uVar5 == 0;
      }
      iVar19 = iVar16 + iVar8 * -4;
      lVar4 = CONCAT44(iVar6,uVar14);
      goto LAB_0c606994;
    }
    goto LAB_0c606986;
  }
  goto LAB_0c606994;
}


