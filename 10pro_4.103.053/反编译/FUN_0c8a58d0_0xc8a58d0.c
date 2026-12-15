// FUN_0c8a58d0 @ 0xc8a58d0  (thumb)

int FUN_0c8a58d0(void)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int *piVar16;
  bool bVar17;
  longlong lVar18;
  
  iVar4 = iRam20116e3c;
  if (1 < (int)uRam20116d88) {
    lVar18 = FUN_0c8fadf4();
    lVar18 = lVar18 - CONCAT44(uRam20116e9c,uRam20116e98);
    uVar2 = (uint)lVar18;
    iVar4 = (int)((ulonglong)lVar18 >> 0x20);
    uVar6 = (((iVar4 * 0x20 | uVar2 >> 0x1b) - iVar4) - (uint)(uVar2 * 0x20 < uVar2)) * 4 |
            uVar2 * 0x1f >> 0x1e;
    iVar4 = iVar4 + uVar6 + CARRY4(uVar2 * 0x7c,uVar2);
    uVar15 = uVar2 * 1000;
    uVar13 = iVar4 * 8 | uVar2 * 0x7d >> 0x1d;
    iVar11 = -(uint)(uVar15 >= 86400000) - uVar13;
    if (-uVar13 < (uint)(uVar15 < 86400000)) {
      FUN_0c280a18(0x20116e38,iVar4,uVar6,iVar11);
      FUN_0c2789f0(uRam20116d00);
      iVar4 = FUN_0c280bc0(0x20116e38,0xc8a58d1,uVar2 * -1000 + 86400000,
                           -uVar13 - (uint)(86400000 < uVar15),0);
    }
    else {
      uVar1 = (undefined1)uRam20116d88;
      uVar2 = uRam20116d88 & 0xff;
      FUN_0c280a18(0x20116e38,iVar4,uVar6,iVar11);
      FUN_0c2789f0(uRam20116d00);
      FUN_0c280bc0(0x20116e38,0xc8a58d1,86400000,0,0);
      iVar4 = FUN_0c8a4fe8(uVar2);
      if (iVar4 != 0) {
        FUN_0c8a522c(uVar2);
        FUN_0c8fa5b8();
        uRam20116eb9 = 1;
        uRam20116ea0 = FUN_0ca4fa14(0);
        uRam20116ea8 = FUN_0c8fadf4();
        uRam20116eb8 = uVar1;
        return (int)uRam20116ea8;
      }
    }
    return iVar4;
  }
  if (-1 < (int)(uRam20116e68 << 0x1d)) {
    return 0;
  }
  uVar2 = *(uint *)(iRam20116e3c + 0x14c);
  if (uVar2 != 0) {
    puVar14 = (undefined4 *)(iRam20116e3c + 0x148);
    puVar3 = puVar14;
    if (uVar2 != 1) {
      iVar11 = 0;
      uVar6 = 0;
      uVar13 = uVar2;
      do {
        uVar15 = uVar13 & 1;
        uVar13 = uVar13 >> 1;
        uVar6 = uVar15 | uVar6 << 1;
        iVar11 = iVar11 + 1;
      } while (uVar13 != 1);
      for (; iVar11 != 0; iVar11 = iVar11 + -1) {
        puVar3 = (undefined4 *)*puVar3;
        if ((int)(uVar6 << 0x1f) < 0) {
          puVar3 = puVar3 + 1;
        }
        uVar6 = uVar6 >> 1;
      }
    }
    *(uint *)(iRam20116e3c + 0x14c) = uVar2 - 1;
    piVar12 = (int *)*puVar3;
    *puVar3 = 0;
    iVar11 = iRam20116e70;
    if (piVar12 != (int *)0x20116e70) {
      *piVar12 = iRam20116e70;
      iVar7 = iRam20116e74;
      piVar12[1] = iRam20116e74;
      piVar12[2] = (int)piRam20116e78;
      if (iVar11 != 0) {
        *(int **)(iVar11 + 8) = piVar12;
        iVar7 = piVar12[1];
      }
      if (iVar7 != 0) {
        *(int **)(iVar7 + 8) = piVar12;
      }
      piVar16 = piRam20116e78;
      if (piRam20116e78 == (int *)0x0) {
        *(int **)(iVar4 + 0x148) = piVar12;
      }
      else {
        iVar4 = *piRam20116e78;
        if (iVar4 == 0x20116e70) {
          *piRam20116e78 = (int)piVar12;
        }
        if (iVar4 != 0x20116e70) {
          piVar16[1] = (int)piVar12;
        }
      }
      piVar16 = (int *)*piVar12;
      piVar5 = (int *)piVar12[1];
      if (piVar16 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar13 = piVar16[4];
      uVar2 = piVar12[4];
      uVar15 = piVar16[5];
      uVar6 = piVar12[5];
      uVar8 = (uVar15 - uVar6) - (uint)(uVar2 > uVar13);
      if (uVar6 < uVar15 || uVar15 - uVar6 < (uint)(uVar2 <= uVar13)) {
        if (uVar15 < uVar6 || uVar6 - uVar15 < (uint)(uVar13 <= uVar2)) {
          uVar9 = piVar12[9];
          uVar10 = piVar16[9];
          uVar8 = (uVar10 - uVar9) - (uint)((uint)piVar12[8] > (uint)piVar16[8]);
          if (uVar10 <= uVar9 && (uint)((uint)piVar12[8] <= (uint)piVar16[8]) <= uVar10 - uVar9)
          goto LAB_0c280b9e;
        }
        piVar16 = piVar12;
        if (piVar5 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar2 = uVar13;
        uVar6 = uVar15;
        if (piVar5 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar13 = piVar5[4];
        uVar8 = piVar5[5];
        if (uVar6 < uVar8 || uVar8 - uVar6 < (uint)(uVar2 <= uVar13)) {
          uVar15 = uVar6 - uVar8;
          bVar17 = uVar8 < uVar6;
          uVar8 = (uVar6 - uVar8) - (uint)(uVar13 > uVar2);
          if (bVar17 || uVar15 < (uVar13 <= uVar2)) {
            uVar2 = piVar5[9];
            uVar6 = piVar16[9];
            uVar8 = (uVar2 - uVar6) - (uint)((uint)piVar16[8] > (uint)piVar5[8]);
            if (uVar2 <= uVar6 && (uint)((uint)piVar16[8] <= (uint)piVar5[8]) <= uVar2 - uVar6)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar5 = piVar16;
        }
LAB_0c280b22:
        if (piVar12 == piVar5) goto LAB_0c280b5a;
        FUN_0c280968(puVar14,piVar12,piVar5,uVar8);
        piVar16 = (int *)*piVar12;
        piVar5 = (int *)piVar12[1];
        if (piVar16 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar5 == (int *)0x0) goto LAB_0c280b5a;
        uVar2 = piVar12[4];
        piVar16 = piVar12;
        uVar6 = piVar12[5];
      } while( true );
    }
    if (*(int *)(iVar4 + 0x148) == 0x20116e70) {
      *(undefined4 *)(iVar4 + 0x148) = 0;
    }
LAB_0c280b76:
    if (-1 < (int)(uRam20116e68 << 0x1d)) {
      return 0;
    }
  }
  uVar2 = uRam20116e68 & 0xfffffffb;
  iVar4 = uRam20116e68 << 0x1c;
  uRam20116e68 = uVar2;
  if (iVar4 < 0) {
    *(int *)(iRam20116e3c + 4) = *(int *)(iRam20116e3c + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar4 = piVar12[2];
  if (iVar4 == 0) goto LAB_0c280b76;
  uVar2 = piVar12[5];
  uVar6 = *(uint *)(iVar4 + 0x14);
  if (uVar6 < uVar2 || uVar2 - uVar6 < (uint)(*(uint *)(iVar4 + 0x10) <= (uint)piVar12[4])) {
    if (uVar6 <= uVar2 && (uint)((uint)piVar12[4] <= *(uint *)(iVar4 + 0x10)) <= uVar6 - uVar2)
    goto LAB_0c280b76;
    uVar2 = piVar12[9];
    uVar13 = *(uint *)(iVar4 + 0x24);
    bVar17 = *(uint *)(iVar4 + 0x20) <= (uint)piVar12[8];
    uVar6 = (uVar2 - uVar13) - (uint)!bVar17;
    if (uVar13 < uVar2 || uVar2 - uVar13 < (uint)bVar17) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar14,iVar4,piVar12,uVar6);
  goto LAB_0c280b5a;
}


