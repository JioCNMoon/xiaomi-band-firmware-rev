// FUN_0c1471e8 @ 0xc1471e8  (FUN_0c3a2658)

int FUN_0c1471e8(void)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int extraout_r1;
  int *piVar6;
  undefined4 in_r3;
  ushort *puVar7;
  uint uVar8;
  int unaff_r4;
  int iVar9;
  undefined4 unaff_r5;
  byte bVar10;
  int unaff_r6;
  longlong lVar12;
  undefined6 uVar13;
  int iStack_30;
  undefined4 uVar11;
  
  piVar6 = (int *)0x0;
  lVar12 = func_0x0c124180(0x2cb2c250,0x58);
  iVar9 = (int)((ulonglong)lVar12 >> 0x20);
  puVar7 = (ushort *)lVar12;
  *piVar6 = unaff_r4;
  piVar6[1] = unaff_r6;
  iStack_30 = unaff_r4;
  if ((puVar7 == (ushort *)0x0) || (iStack_30 = iVar9, lVar12 < 0)) {
    iVar9 = 0;
    uVar13 = func_0x0c124180(0x2cb2c27c,0x41);
    piVar6 = (int *)uVar13;
    *(int *)iVar9 = iVar9;
    *(undefined4 *)(iVar9 + 4) = in_r3;
    *(int *)(iVar9 + 8) = iStack_30;
    *(undefined4 *)(iVar9 + 0xc) = unaff_r5;
    *(int *)(iVar9 + 0x10) = unaff_r6;
    uVar11 = uRam200b24d4;
    puVar7 = (ushort *)piVar6[0x1b];
    if ((puVar7 != (ushort *)0x0) && ((int)((uint)*puVar7 << 0x10) < 0)) {
      *puVar7 = *puVar7 + 1;
      iVar9 = *piVar6;
      piVar4 = (int *)piVar6[1];
      if (piVar4 == (int *)0x0) {
        *(int *)(puVar7 + 2) = iVar9;
      }
      else {
        *piVar4 = iVar9;
      }
      if (iVar9 == 0) {
        *(int **)(puVar7 + 4) = piVar4;
      }
      else {
        *(int **)(iVar9 + 4) = piVar4;
      }
      *piVar6 = 0;
      piVar6[1] = 0;
      *(short *)((int)piVar6 + 0x46) = (short)((uint6)uVar13 >> 0x20);
      piVar6[0x1b] = 0;
      iVar9 = FUN_0c145604(piVar6);
      if (iVar9 != 0) {
        uVar8 = 0;
        bVar3 = (bool)isCurrentModePrivileged();
        if (bVar3) {
          uVar8 = getCurrentExceptionNumber();
          uVar8 = uVar8 & 0x1f;
        }
        if ((uVar8 == 0) && (bRam200b2460 < 7)) {
          iVar9 = 2;
          software_interrupt(0);
        }
      }
      return iVar9;
    }
    iVar9 = 0;
    func_0x0c124180(0x2cb2c2a4,0x5a);
    *(int *)iVar9 = iVar9;
    *(undefined4 *)(iVar9 + 4) = uVar11;
    *(int **)(iVar9 + 8) = &iStack_30;
    func_0x0c12693c();
    iVar9 = iRam00000027;
    iVar5 = func_0x0c1496e0();
    if (iVar9 != iVar5) {
      while (0 < iRam0000002f) {
        iRam0000002b = iRam0000002b + 1;
        func_0x0c12697c(0xb);
        func_0x0c146944(0x1b);
        func_0x0c12693c(0xb);
        iRam0000002b = iRam0000002b + -1;
      }
      iRam00000033 = iRam00000033 + 1;
      iVar9 = func_0x0c12697c(0xb);
      return iVar9;
    }
    iRam0000002f = iRam0000002f + 1;
    iVar9 = func_0x0c12697c(0xb);
    return iVar9;
  }
  func_0x0c145eb4(puVar7,iVar9,piVar6 + 2);
  bVar10 = 0;
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    uVar11 = getBasePriority();
    bVar10 = (byte)uVar11;
  }
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    setBasePriority(0x80);
  }
  while( true ) {
    iVar5 = (uint)*puVar7 << 0x10;
    if ((-1 < iVar5) || (iVar9 == 0)) goto LAB_0c14723c;
    iVar5 = func_0x0c1470d0(puVar7);
    if (iVar5 < 0) break;
    iVar9 = (int)(short)((ushort)iVar9 - 1);
  }
  func_0x0c124180(0x2cb2c27c,0x5b,0);
  iVar5 = extraout_r1;
LAB_0c14723c:
  do {
    uVar1 = *puVar7;
    if ((int)((uint)uVar1 << 0x10) < 0) break;
    ExclusiveAccess(puVar7);
    uVar2 = *puVar7;
    if (uVar2 == uVar1) {
      *puVar7 = (ushort)iVar9;
      iVar5 = 0;
    }
  } while (uVar2 != uVar1 || iVar5 != 0);
  bVar3 = (bool)isCurrentModePrivileged();
  if (bVar3) {
    setBasePriority((uint)bVar10);
  }
  func_0x0c145ee8();
  return 0;
}


