// FUN_0c19f302 @ 0xc19f302  (thumb)

void FUN_0c19f302(void)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  int unaff_r4;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 unaff_r6;
  uint uVar17;
  int *piVar18;
  undefined4 *unaff_r7;
  undefined4 uVar19;
  undefined4 unaff_r8;
  int iVar20;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 *puVar21;
  
  if (*(int *)(*(int *)(unaff_r4 + 0x10) + 0xc) < 1) {
    return;
  }
  uVar14 = *unaff_r7;
  uVar16 = unaff_r7[1];
  uVar19 = unaff_r7[2];
  unaff_r7[3] = unaff_r7[3];
  unaff_r7[2] = unaff_r10;
  unaff_r7[1] = unaff_r9;
  *unaff_r7 = unaff_r8;
  unaff_r7[-1] = uVar19;
  unaff_r7[-2] = unaff_r6;
  unaff_r7[-3] = uVar16;
  unaff_r7[-4] = uVar14;
  iVar15 = *(int *)(unaff_r4 + 0x10);
  if (*(char *)(iVar15 + 0x51) != '\0') {
    uVar17 = *(uint *)(iVar15 + 0x14);
    if (*(char *)(iVar15 + 0x4e) == '\x01') {
      if (uVar17 == 0) {
        uVar17 = *(uint *)(iVar15 + 0x10);
        if ((*(int *)(iVar15 + 0xc) < 1) ||
           (iVar11 = (uint)*(byte *)(iVar15 + 0x50) * (uVar17 / 100),
           (uint)(*(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc)) <= uVar17 + iVar11 * 4)) {
          piVar18 = *(int **)(iVar15 + 0x88);
          for (piVar7 = *(int **)(iVar15 + 0x80); piVar7 != piVar18; piVar7 = (int *)*piVar7) {
            while( true ) {
              bVar12 = *(byte *)((int)piVar7 + 5);
              if (((bVar12 & 7) != 3) || (-1 < (int)((uint)bVar12 << 0x1a))) break;
              *(byte *)((int)piVar7 + 5) = bVar12 & 0xdf;
              FUN_0c1a8a44(iVar15,piVar7);
              piVar7 = (int *)*piVar7;
              if (piVar18 == piVar7) goto LAB_0c1aa8fa;
            }
          }
LAB_0c1aa8fa:
          iVar11 = *(int *)(iVar15 + 0x94);
          for (piVar7 = *(int **)(iVar15 + 0x60); piVar7 != (int *)iVar11; piVar7 = (int *)*piVar7)
          {
            bVar12 = *(byte *)((int)piVar7 + 5);
            if (((bVar12 & 7) == 3) && ((int)((uint)bVar12 << 0x1a) < 0)) {
              *(byte *)((int)piVar7 + 5) = bVar12 & 0xdf;
              FUN_0c1a8a44(iVar15,piVar7);
            }
          }
          FUN_0c1a97f0();
          puVar8 = (undefined4 *)FUN_0c1aa248();
          FUN_0c1aa248();
          *(undefined4 *)(iVar15 + 0x88) = *(undefined4 *)(iVar15 + 0x84);
          uVar14 = *puVar8;
          *(undefined4 *)(iVar15 + 0x80) = *(undefined4 *)(iVar15 + 0x58);
          *(undefined4 *)(iVar15 + 0x84) = uVar14;
          puVar8 = (undefined4 *)FUN_0c1aa248();
          FUN_0c1aa248();
          *(undefined4 *)(iVar15 + 0x94) = *(undefined4 *)(iVar15 + 0x90);
          uVar14 = *puVar8;
          *(undefined4 *)(iVar15 + 0x8c) = *(undefined4 *)(iVar15 + 0x60);
          *(undefined4 *)(iVar15 + 0x90) = uVar14;
          FUN_0c1aa248();
          FUN_0c1a9f88();
          uVar4 = *(int *)(iVar15 + 0xc) + *(int *)(iVar15 + 8);
          FUN_0c1b0f5c(iVar15,-((uint)*(byte *)(iVar15 + 0x4f) * (uVar4 / 100)),uVar4 * 0x51eb851f);
          *(uint *)(iVar15 + 0x10) = uVar17;
          return;
        }
        FUN_0c1a8b90(iVar15);
        uVar14 = FUN_0c1aa12c();
        uVar4 = *(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc);
        if (uVar4 < uVar17 + ((uint)(iVar11 * 4) >> 1)) {
          uVar17 = -((uint)*(byte *)(iVar15 + 0x4f) * (uVar4 / 100));
        }
        else {
          iVar11 = 0x7fffffff;
          *(undefined4 *)(iVar15 + 0x14) = uVar14;
          uVar9 = *(uint *)(iVar15 + 0x10) / 100;
          uVar17 = 0x7fffffff / uVar9;
          uVar13 = (uint)*(byte *)(iVar15 + 0x53);
          if (uVar17 != uVar13 * 4 && (int)(uVar17 + uVar13 * -4) < 0 == SBORROW4(uVar17,uVar13 * 4)
             ) {
            iVar11 = uVar9 * uVar13 * 4;
          }
          uVar17 = uVar4 - iVar11 & (int)(uVar4 - iVar11) >> 0x1f;
        }
        goto LAB_0c1aa9ee;
      }
      FUN_0c1a8b90(iVar15);
      iVar11 = *(int *)(unaff_r4 + 0x10);
    }
    else {
      iVar11 = iVar15;
      if (uVar17 == 0) {
        uVar17 = (uint)*(byte *)(iVar15 + 0x54) << 2 | 1;
        iVar11 = uVar17 * (*(uint *)(iVar15 + 0xc) >> 4);
        if (*(byte *)(iVar15 + 0x55) < 0x1f) {
          iVar20 = -(uVar17 * ((uint)(1 << (uint)*(byte *)(iVar15 + 0x55)) >> 4));
        }
        else {
          iVar20 = -0x7fffffff;
        }
        do {
          iVar5 = FUN_0c1a9b98();
          iVar11 = iVar11 - iVar5;
          if (iVar11 <= iVar20) {
            if (*(char *)(iVar15 + 0x4d) != '\b') {
              uVar17 = iVar11 / (int)uVar17 << 4;
              goto LAB_0c1aa9ee;
            }
            break;
          }
        } while (*(char *)(iVar15 + 0x4d) != '\b');
        iVar11 = 0x7fffffff;
        uVar4 = (uint)*(byte *)(iVar15 + 0x53);
        uVar9 = *(uint *)(iVar15 + 0x10) / 100;
        uVar17 = 0x7fffffff / uVar9;
        if (uVar17 != uVar4 * 4 && (int)(uVar17 + uVar4 * -4) < 0 == SBORROW4(uVar17,uVar4 * 4)) {
          iVar11 = uVar9 * uVar4 * 4;
        }
        uVar17 = (*(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc)) - iVar11;
        uVar17 = uVar17 & (int)uVar17 >> 0x1f;
        goto LAB_0c1aa9ee;
      }
    }
    while (*(char *)(iVar11 + 0x4d) != '\0') {
      FUN_0c1a9b98();
    }
    uVar4 = FUN_0c1a97f0();
    if (uVar4 < uVar17 + (uVar17 >> 3)) {
      piVar7 = *(int **)(iVar15 + 0x58);
      piVar18 = (int *)(iVar15 + 0x58);
      if (piVar7 != (int *)0x0) {
        do {
          if ((*(byte *)((int)piVar7 + 5) & 0x18) == 0) {
            *(byte *)((int)piVar7 + 5) = *(byte *)((int)piVar7 + 5) & 0xf8 | 4;
            piVar3 = (int *)*piVar7;
            piVar18 = piVar7;
          }
          else {
            *piVar18 = *piVar7;
            FUN_0c1a8c0c();
            piVar3 = (int *)*piVar18;
          }
          piVar7 = piVar3;
        } while (piVar7 != (int *)0x0);
        piVar7 = *(int **)(iVar15 + 0x58);
      }
      piVar18 = *(int **)(iVar15 + 0x60);
      *(int **)(iVar15 + 0x80) = piVar7;
      *(int **)(iVar15 + 0x84) = piVar7;
      *(int **)(iVar15 + 0x88) = piVar7;
      piVar7 = (int *)(iVar15 + 0x60);
      if (piVar18 != (int *)0x0) {
        do {
          if ((*(byte *)((int)piVar18 + 5) & 0x18) == 0) {
            *(byte *)((int)piVar18 + 5) = *(byte *)((int)piVar18 + 5) & 0xf8 | 4;
            piVar3 = (int *)*piVar18;
            piVar7 = piVar18;
          }
          else {
            *piVar7 = *piVar18;
            FUN_0c1a8c0c();
            piVar3 = (int *)*piVar7;
          }
          piVar18 = piVar3;
        } while (piVar18 != (int *)0x0);
        piVar18 = *(int **)(iVar15 + 0x60);
      }
      *(int **)(iVar15 + 0x8c) = piVar18;
      *(int **)(iVar15 + 0x90) = piVar18;
      *(int **)(iVar15 + 0x94) = piVar18;
      piVar18 = (int *)*(int *)(iVar15 + 0x78);
      piVar7 = (int *)(iVar15 + 0x78);
      while (piVar3 = piVar18, piVar3 != (int *)0x0) {
        if ((*(byte *)((int)piVar3 + 5) & 0x18) == 0) {
          *(byte *)((int)piVar3 + 5) = *(byte *)((int)piVar3 + 5) & 0xf8 | 4;
          piVar18 = (int *)*piVar3;
          piVar7 = piVar3;
        }
        else {
          *piVar7 = *piVar3;
          FUN_0c1a8c0c();
          piVar18 = (int *)*piVar7;
        }
      }
      *(int *)(iVar15 + 0x10) = *(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc);
      *(undefined4 *)(iVar15 + 0x14) = 0;
      *(undefined1 *)(iVar15 + 0x4e) = 1;
      FUN_0c1a9f88();
      uVar17 = -((uint)*(byte *)(iVar15 + 0x4f) *
                ((uint)(*(int *)(iVar15 + 0xc) + *(int *)(iVar15 + 8)) / 100));
LAB_0c1aa9ee:
      unaff_r7[3] = unaff_r7[-1];
      iVar11 = *(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc);
      uVar4 = iVar11 + 0x80000001;
      if ((int)uVar4 < (int)uVar17) {
        uVar4 = uVar17;
      }
      *(uint *)(iVar15 + 8) = iVar11 - uVar4;
      *(uint *)(iVar15 + 0xc) = uVar4;
      return;
    }
    *(int *)(iVar15 + 0x10) = *(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc);
    iVar11 = *(int *)(unaff_r4 + 0x10);
    *(undefined1 *)(iVar11 + 0x4d) = 3;
    puVar8 = *(undefined4 **)(iVar11 + 0x58);
    bVar12 = *(byte *)(*(int *)(unaff_r4 + 0x10) + 0x4c);
    if (puVar8 != (undefined4 *)0x0) {
      bVar10 = *(byte *)((int)puVar8 + 5);
      puVar2 = (undefined4 *)*puVar8;
      puVar21 = (undefined4 *)(iVar11 + 0x58);
      if ((bVar10 & (bVar12 ^ 0x18)) != 0) goto LAB_0c1aaab8;
      do {
        puVar6 = puVar2;
        *(byte *)((int)puVar8 + 5) = bVar12 & 0x18 | bVar10 & 0xc0;
        puVar21 = puVar8;
        while( true ) {
          if (puVar6 == (undefined4 *)0x0) goto LAB_0c1aab60;
          if ((undefined4 *)(iVar11 + 0x58) != puVar21) goto LAB_0c1aab64;
          bVar10 = *(byte *)((int)puVar6 + 5);
          bVar12 = *(byte *)(*(int *)(unaff_r4 + 0x10) + 0x4c);
          puVar2 = (undefined4 *)*puVar6;
          puVar8 = puVar6;
          if ((bVar10 & (bVar12 ^ 0x18)) == 0) break;
LAB_0c1aaab8:
          puVar6 = puVar2;
          *puVar21 = puVar6;
          switch(*(undefined1 *)(puVar8 + 1)) {
          case 4:
            unaff_r7[-5] = puVar8;
            FUN_0c1b1828();
            FUN_0c1aca54();
            puVar6 = (undefined4 *)*puVar21;
            break;
          case 5:
            FUN_0c1b1de4();
            puVar6 = (undefined4 *)*puVar21;
            break;
          case 6:
            FUN_0c1aca54();
            puVar6 = (undefined4 *)*puVar21;
            break;
          case 7:
            FUN_0c1aca54();
            puVar6 = (undefined4 *)*puVar21;
            break;
          case 8:
            FUN_0c1b1260();
            puVar6 = (undefined4 *)*puVar21;
            break;
          case 9:
            if ((undefined4 *)puVar8[2] != puVar8 + 4) {
              unaff_r7[-5] = puVar8;
              FUN_0c1a879c(puVar8);
            }
            FUN_0c1aca54();
            puVar6 = (undefined4 *)*puVar21;
            break;
          case 10:
            FUN_0c1a8998();
            puVar6 = (undefined4 *)*puVar21;
            break;
          case 0x14:
            FUN_0c1aca54();
            puVar6 = (undefined4 *)*puVar21;
            break;
          case 0x26:
            FUN_0c1aca54();
            puVar6 = (undefined4 *)*puVar21;
          }
        }
      } while( true );
    }
LAB_0c1aab60:
    puVar21 = (undefined4 *)0x0;
LAB_0c1aab64:
    *(undefined4 **)(iVar11 + 0x5c) = puVar21;
    iVar11 = *(int *)(unaff_r4 + 0x10);
    cVar1 = *(char *)(iVar11 + 0x4d);
    while (cVar1 != '\b') {
      FUN_0c1a9b98();
      cVar1 = *(char *)(iVar11 + 0x4d);
    }
    iVar11 = 0x7fffffff;
    uVar9 = (uint)*(byte *)(iVar15 + 0x53);
    uVar13 = *(uint *)(iVar15 + 0x10) / 100;
    uVar17 = 0x7fffffff / uVar13;
    if (uVar17 != uVar9 * 4 && (int)(uVar17 + uVar9 * -4) < 0 == SBORROW4(uVar17,uVar9 * 4)) {
      iVar11 = uVar13 * uVar9 * 4;
    }
    uVar17 = (*(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc)) - iVar11;
    FUN_0c1b0f5c(iVar15,uVar17 & (int)uVar17 >> 0x1f);
    *(uint *)(iVar15 + 0x14) = uVar4;
  }
  return;
}


