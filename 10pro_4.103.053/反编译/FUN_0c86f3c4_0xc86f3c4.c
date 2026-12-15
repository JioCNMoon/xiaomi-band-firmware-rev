// FUN_0c86f3c4 @ 0xc86f3c4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

undefined4 FUN_0c86f3c4(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 unaff_r4;
  int iVar14;
  undefined4 uVar15;
  int *piVar16;
  bool bVar17;
  int aiStack_30 [7];
  
  iVar14 = 0;
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  aiStack_30[4] = 0;
  aiStack_30[5] = 0;
  FUN_0ca61a5c(2,aiStack_30 + 2);
  iRam20116ac8 = aiStack_30[2];
  if (499999999 < aiStack_30[4]) {
    iRam20116ac8 = aiStack_30[2] + 1;
  }
  iRam20116ac8 = iRam20116ac8 - iRam20116ac4;
  FUN_0c54c84c(0x2ccc0bc8);
  FUN_0c8f7474(0x12,0,0);
  iVar13 = iRam20116ad4;
  if (4 < iRam20116ac0) {
    if (iRam20116ac0 < 10) {
      iVar14 = 0x3c;
    }
    else if (iRam20116ac0 == 10) {
      iVar14 = 300;
    }
    else {
      iVar14 = 600;
    }
  }
  if (iRam20116ac8 < iVar14) {
    iVar13 = 0;
    aiStack_30[0] = 0;
    aiStack_30[1] = 0;
    aiStack_30[2] = 0;
    aiStack_30[3] = 0;
    aiStack_30[5] = unaff_r4;
    FUN_0ca61a5c(2,aiStack_30);
    iVar14 = aiStack_30[0];
    if (499999999 < aiStack_30[2]) {
      iVar14 = aiStack_30[0] + 1;
    }
    if (4 < iRam20116ac0) {
      if (iRam20116ac0 < 10) {
        iVar13 = 0x3c;
      }
      else if (iRam20116ac0 == 10) {
        iVar13 = 300;
      }
      else {
        iVar13 = 600;
      }
    }
    iVar13 = iVar13 - (iVar14 - iRam20116ac4);
    if (0 < iVar13) {
      if (iVar13 < 0x5a) {
        uVar15 = 1000;
      }
      else {
        uVar15 = 30000;
      }
      FUN_0c2789f0(uRam20116a98);
      uVar15 = FUN_0c280bc0(0x20116ad0,0xc86f3c5,uVar15,0,0,0);
      return uVar15;
    }
    FUN_0c280a18(0x20116ad0);
    aiStack_30[6] = aiStack_30[5];
    puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar3 == (undefined4 *)0x0) {
      uVar15 = 0xffffffff;
    }
    else {
      *puVar3 = 0x12;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar4 = (undefined4 *)FUN_0ca57fd4(0xc);
      cVar1 = cRam20118b18;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puRam200eb418;
        puVar4[2] = puVar3;
        *puVar4 = 0x200eb414;
        *puRam200eb418 = puVar4;
        puRam200eb418 = puVar4;
        if (cVar1 == '\0') {
          cRam20118b18 = '\x01';
          FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
        }
        FUN_0c27ea2c(0x20118ad4);
        return 0;
      }
      FUN_0ca57f88(puVar3);
      uVar15 = 0xfffffffe;
    }
    return uVar15;
  }
  if (-1 < (int)(uRam20116b00 << 0x1d)) {
    return 0;
  }
  uVar11 = *(uint *)(iRam20116ad4 + 0x14c);
  if (uVar11 != 0) {
    puVar4 = (undefined4 *)(iRam20116ad4 + 0x148);
    puVar3 = puVar4;
    if (uVar11 != 1) {
      iVar14 = 0;
      uVar6 = 0;
      uVar5 = uVar11;
      do {
        uVar2 = uVar5 & 1;
        uVar5 = uVar5 >> 1;
        uVar6 = uVar2 | uVar6 << 1;
        iVar14 = iVar14 + 1;
      } while (uVar5 != 1);
      for (; iVar14 != 0; iVar14 = iVar14 + -1) {
        puVar3 = (undefined4 *)*puVar3;
        if ((int)(uVar6 << 0x1f) < 0) {
          puVar3 = puVar3 + 1;
        }
        uVar6 = uVar6 >> 1;
      }
    }
    *(uint *)(iRam20116ad4 + 0x14c) = uVar11 - 1;
    piVar12 = (int *)*puVar3;
    *puVar3 = 0;
    iVar14 = iRam20116b08;
    if (piVar12 != (int *)0x20116b08) {
      *piVar12 = iRam20116b08;
      iVar8 = iRam20116b0c;
      piVar12[1] = iRam20116b0c;
      piVar12[2] = (int)piRam20116b10;
      if (iVar14 != 0) {
        *(int **)(iVar14 + 8) = piVar12;
        iVar8 = piVar12[1];
      }
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar12;
      }
      piVar16 = piRam20116b10;
      if (piRam20116b10 == (int *)0x0) {
        *(int **)(iVar13 + 0x148) = piVar12;
      }
      else {
        iVar14 = *piRam20116b10;
        if (iVar14 == 0x20116b08) {
          *piRam20116b10 = (int)piVar12;
        }
        if (iVar14 != 0x20116b08) {
          piVar16[1] = (int)piVar12;
        }
      }
      piVar16 = (int *)*piVar12;
      piVar7 = (int *)piVar12[1];
      if (piVar16 == (int *)0x0) goto LAB_0c280b38;
LAB_0c280abe:
      uVar5 = piVar16[4];
      uVar11 = piVar12[4];
      uVar2 = piVar16[5];
      uVar6 = piVar12[5];
      uVar9 = (uVar2 - uVar6) - (uint)(uVar11 > uVar5);
      if (uVar6 < uVar2 || uVar2 - uVar6 < (uint)(uVar11 <= uVar5)) {
        if (uVar2 < uVar6 || uVar6 - uVar2 < (uint)(uVar5 <= uVar11)) {
          aiStack_30[3] = piVar12[9];
          uVar10 = piVar16[9];
          uVar9 = (uVar10 - aiStack_30[3]) - (uint)((uint)piVar12[8] > (uint)piVar16[8]);
          if (uVar10 <= (uint)aiStack_30[3] &&
              (uint)((uint)piVar12[8] <= (uint)piVar16[8]) <= uVar10 - aiStack_30[3])
          goto LAB_0c280b9e;
        }
        piVar16 = piVar12;
        if (piVar7 == (int *)0x0) goto LAB_0c280b5a;
      }
      else {
LAB_0c280b9e:
        uVar11 = uVar5;
        uVar6 = uVar2;
        if (piVar7 == (int *)0x0) goto LAB_0c280b20;
      }
      do {
        uVar5 = piVar7[4];
        uVar9 = piVar7[5];
        if (uVar6 < uVar9 || uVar9 - uVar6 < (uint)(uVar11 <= uVar5)) {
          uVar2 = uVar6 - uVar9;
          bVar17 = uVar9 < uVar6;
          uVar9 = (uVar6 - uVar9) - (uint)(uVar5 > uVar11);
          if (bVar17 || uVar2 < (uVar5 <= uVar11)) {
            uVar11 = piVar7[9];
            uVar6 = piVar16[9];
            uVar9 = (uVar11 - uVar6) - (uint)((uint)piVar16[8] > (uint)piVar7[8]);
            if (uVar11 <= uVar6 && (uint)((uint)piVar16[8] <= (uint)piVar7[8]) <= uVar11 - uVar6)
            goto LAB_0c280b22;
          }
LAB_0c280b20:
          piVar7 = piVar16;
        }
LAB_0c280b22:
        if (piVar12 == piVar7) goto LAB_0c280b5a;
        FUN_0c280968(puVar4,piVar12,piVar7,uVar9);
        piVar16 = (int *)*piVar12;
        piVar7 = (int *)piVar12[1];
        if (piVar16 != (int *)0x0) goto LAB_0c280abe;
LAB_0c280b38:
        if (piVar7 == (int *)0x0) goto LAB_0c280b5a;
        uVar11 = piVar12[4];
        piVar16 = piVar12;
        uVar6 = piVar12[5];
      } while( true );
    }
    if (*(int *)(iVar13 + 0x148) == 0x20116b08) {
      *(undefined4 *)(iVar13 + 0x148) = 0;
    }
LAB_0c280b76:
    if (-1 < (int)(uRam20116b00 << 0x1d)) {
      return 0;
    }
  }
  uVar11 = uRam20116b00 & 0xfffffffb;
  iVar14 = uRam20116b00 << 0x1c;
  uRam20116b00 = uVar11;
  if (iVar14 < 0) {
    *(int *)(iRam20116ad4 + 4) = *(int *)(iRam20116ad4 + 4) + -1;
  }
  return 0;
LAB_0c280b5a:
  iVar14 = piVar12[2];
  if (iVar14 == 0) goto LAB_0c280b76;
  uVar11 = piVar12[5];
  uVar6 = *(uint *)(iVar14 + 0x14);
  if (uVar6 < uVar11 || uVar11 - uVar6 < (uint)(*(uint *)(iVar14 + 0x10) <= (uint)piVar12[4])) {
    if (uVar6 <= uVar11 && (uint)((uint)piVar12[4] <= *(uint *)(iVar14 + 0x10)) <= uVar6 - uVar11)
    goto LAB_0c280b76;
    uVar11 = piVar12[9];
    uVar5 = *(uint *)(iVar14 + 0x24);
    bVar17 = *(uint *)(iVar14 + 0x20) <= (uint)piVar12[8];
    uVar6 = (uVar11 - uVar5) - (uint)!bVar17;
    if (uVar5 < uVar11 || uVar11 - uVar5 < (uint)bVar17) goto LAB_0c280b76;
  }
  FUN_0c280968(puVar4,iVar14,piVar12,uVar6);
  goto LAB_0c280b5a;
}


