// FUN_0ca678c8 @ 0xca678c8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca678c8(void)

{
  bool bVar1;
  longlong lVar2;
  ulonglong uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte bVar13;
  code *pcVar15;
  int iVar16;
  undefined4 uVar17;
  longlong lVar18;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uVar14;
  
  FUN_0c9fdd38(&uStack_48);
  uVar9 = (uint)((ulonglong)uStack_48 * 1000000000);
  uVar10 = uVar9 + uStack_40;
  iVar16 = iStack_44 * 1000000000 + (int)((ulonglong)uStack_48 * 1000000000 >> 0x20) +
           ((int)uStack_40 >> 0x1f) + (uint)CARRY4(uVar9,uStack_40);
  bVar13 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar14 = getBasePriority();
    bVar13 = (byte)uVar14;
  }
  uVar9 = (uint)bVar13;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  uVar11 = piRam20134ad0[4];
  iVar12 = piRam20134ad0[5];
  if (-1 < (int)((iVar16 - iVar12) - (uint)(uVar10 < uVar11))) {
    uVar14 = 0x80;
    do {
      piVar4 = piRam20134ad0;
      piVar6 = (int *)piRam20134ad0[1];
      pcVar15 = (code *)piRam20134ad0[2];
      *(int **)(*piRam20134ad0 + 4) = piVar6;
      *piVar6 = *piVar4;
      piVar4[2] = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar9);
      }
      lVar18 = (*pcVar15)(piVar4,piVar6,uVar11,iVar12,uVar14);
      piVar6 = piRam20134ad0;
      lVar2 = lVar18 + CONCAT44(iVar12,uVar11);
      uVar11 = (uint)lVar2;
      iVar8 = (int)((ulonglong)lVar2 >> 0x20);
      if ((int)(((iVar16 + 0x40000000) - iVar8) - (uint)(uVar10 < uVar11)) < 0) {
        FUN_0ca3dfe4(0x2ccfe8d0,0x2a9,0);
        break;
      }
      bVar13 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar17 = getBasePriority();
        bVar13 = (byte)uVar17;
      }
      uVar9 = (uint)bVar13;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar14);
      }
      if (lVar18 != 0) {
        *(longlong *)(piVar4 + 4) = lVar2;
        piVar4[2] = (int)pcVar15;
        while ((piVar6 != (int *)0x20134ad0 &&
               (-1 < (int)((iVar8 - piVar6[5]) - (uint)(uVar11 < (uint)piVar6[4]))))) {
          piVar6 = (int *)*piVar6;
        }
        iVar12 = piVar6[1];
        *piVar4 = (int)piVar6;
        piVar4[1] = iVar12;
        *(int **)piVar6[1] = piVar4;
        piVar6[1] = (int)piVar4;
      }
      uVar11 = piRam20134ad0[4];
      iVar12 = piRam20134ad0[5];
    } while (-1 < (int)((iVar16 - iVar12) - (uint)(uVar10 < uVar11)));
  }
  iRam200ee958 = uVar10 - 1;
  iRam200ee95c = iVar16 + (uVar10 != 0) + 0x7ffeffff;
  uVar7 = uVar11 - uVar10;
  uVar11 = (iVar12 - iVar16) - (uint)(uVar11 < uVar10);
  if ((int)uVar11 < 0) {
    uVar7 = 0;
    uVar11 = 0;
  }
  lVar2 = (ulonglong)uRam200ee980 * 100000;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  if (uVar11 <= uVar5 && (uint)((uint)lVar2 <= uVar7) <= uVar11 - uVar5) {
    lVar2 = CONCAT44(uVar11,uVar7);
  }
  uVar3 = lVar2 + CONCAT44(iVar16,uVar10);
  lVar2 = (uVar3 & 0xffffffff) * 0x36b4a597;
  uVar7 = (uint)(uVar3 >> 0x20);
  lVar18 = (ulonglong)uVar7 * 0x36b4a597 +
           (ulonglong)
           ((int)((ulonglong)lVar2 >> 0x20) + (uint)(0xc94b5a68 < (uint)lVar2) + 0x89705f41);
  lVar2 = (uVar3 & 0xffffffff) * 0x89705f41;
  uVar10 = (uint)((ulonglong)lVar18 >> 0x20);
  uVar11 = uVar10 + (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar2,(uint)lVar18);
  lVar2 = (ulonglong)uVar7 * 0x89705f41 + (ulonglong)CONCAT14(uVar11 < uVar10,uVar11);
  uStack_34 = (uint)((ulonglong)lVar2 >> 0x20);
  uStack_38 = (uint)lVar2 >> 0x1d | uStack_34 * 8;
  uStack_34 = uStack_34 >> 0x1d;
  iStack_30 = (int)uVar3 + uStack_38 * -1000000000;
  iVar16 = FUN_0c9fdde0(&uStack_38);
  if (iVar16 != 0) {
    FUN_0ca3dfe4(0x2ccfe8d0,0xe9,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar9);
  }
  return;
}


