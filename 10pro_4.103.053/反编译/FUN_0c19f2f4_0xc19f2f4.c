// FUN_0c19f2f4 @ 0xc19f2f4  (thumb)

void FUN_0c19f2f4(int param_1,int param_2)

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
  undefined4 uVar11;
  int iVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  undefined4 *puVar19;
  
  if (param_2 < 2) {
    if (param_2 == 0) {
      piVar7 = *(int **)(param_1 + 0xc);
      iVar14 = FUN_0c1b1860(param_1,0x2ccef414,0);
      *piVar7 = iVar14;
      *(byte *)(piVar7 + 2) = *(byte *)(iVar14 + 4) | 0x40;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
    }
    iVar14 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  }
  else {
    FUN_0c1b49c0();
    iVar14 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  }
  if (iVar14 < 1) {
    return;
  }
  iVar14 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar14 + 0x51) != '\0') {
    uVar16 = *(uint *)(iVar14 + 0x14);
    if (*(char *)(iVar14 + 0x4e) == '\x01') {
      if (uVar16 == 0) {
        uVar16 = *(uint *)(iVar14 + 0x10);
        if ((*(int *)(iVar14 + 0xc) < 1) ||
           (iVar12 = (uint)*(byte *)(iVar14 + 0x50) * (uVar16 / 100),
           (uint)(*(int *)(iVar14 + 8) + *(int *)(iVar14 + 0xc)) <= uVar16 + iVar12 * 4)) {
          piVar17 = *(int **)(iVar14 + 0x88);
          for (piVar7 = *(int **)(iVar14 + 0x80); piVar7 != piVar17; piVar7 = (int *)*piVar7) {
            while( true ) {
              bVar13 = *(byte *)((int)piVar7 + 5);
              if (((bVar13 & 7) != 3) || (-1 < (int)((uint)bVar13 << 0x1a))) break;
              *(byte *)((int)piVar7 + 5) = bVar13 & 0xdf;
              FUN_0c1a8a44(iVar14,piVar7);
              piVar7 = (int *)*piVar7;
              if (piVar17 == piVar7) goto LAB_0c1aa8fa;
            }
          }
LAB_0c1aa8fa:
          iVar12 = *(int *)(iVar14 + 0x94);
          for (piVar7 = *(int **)(iVar14 + 0x60); piVar7 != (int *)iVar12; piVar7 = (int *)*piVar7)
          {
            bVar13 = *(byte *)((int)piVar7 + 5);
            if (((bVar13 & 7) == 3) && ((int)((uint)bVar13 << 0x1a) < 0)) {
              *(byte *)((int)piVar7 + 5) = bVar13 & 0xdf;
              FUN_0c1a8a44(iVar14,piVar7);
            }
          }
          FUN_0c1a97f0(param_1);
          puVar8 = (undefined4 *)
                   FUN_0c1aa248(param_1,*(undefined1 *)(iVar14 + 0x4c),iVar14 + 0x58,
                                *(undefined4 *)(iVar14 + 0x80));
          FUN_0c1aa248(param_1,*(undefined1 *)(iVar14 + 0x4c),puVar8,*(undefined4 *)(iVar14 + 0x88))
          ;
          *(undefined4 *)(iVar14 + 0x88) = *(undefined4 *)(iVar14 + 0x84);
          uVar11 = *puVar8;
          *(undefined4 *)(iVar14 + 0x80) = *(undefined4 *)(iVar14 + 0x58);
          *(undefined4 *)(iVar14 + 0x84) = uVar11;
          puVar8 = (undefined4 *)
                   FUN_0c1aa248(param_1,*(undefined1 *)(iVar14 + 0x4c),iVar14 + 0x60,
                                *(undefined4 *)(iVar14 + 0x8c));
          FUN_0c1aa248(param_1,*(undefined1 *)(iVar14 + 0x4c),puVar8,*(undefined4 *)(iVar14 + 0x94))
          ;
          *(undefined4 *)(iVar14 + 0x94) = *(undefined4 *)(iVar14 + 0x90);
          uVar11 = *puVar8;
          *(undefined4 *)(iVar14 + 0x8c) = *(undefined4 *)(iVar14 + 0x60);
          *(undefined4 *)(iVar14 + 0x90) = uVar11;
          FUN_0c1aa248(param_1,*(undefined1 *)(iVar14 + 0x4c),iVar14 + 0x78,0);
          FUN_0c1a9f88(param_1,iVar14);
          uVar4 = *(int *)(iVar14 + 0xc) + *(int *)(iVar14 + 8);
          FUN_0c1b0f5c(iVar14,-((uint)*(byte *)(iVar14 + 0x4f) * (uVar4 / 100)),uVar4 * 0x51eb851f);
          *(uint *)(iVar14 + 0x10) = uVar16;
          return;
        }
        FUN_0c1a8b90(iVar14);
        uVar11 = FUN_0c1aa12c(param_1,iVar14);
        uVar4 = *(int *)(iVar14 + 8) + *(int *)(iVar14 + 0xc);
        if (uVar4 < uVar16 + ((uint)(iVar12 * 4) >> 1)) {
          uVar16 = -((uint)*(byte *)(iVar14 + 0x4f) * (uVar4 / 100));
        }
        else {
          iVar12 = 0x7fffffff;
          *(undefined4 *)(iVar14 + 0x14) = uVar11;
          uVar9 = *(uint *)(iVar14 + 0x10) / 100;
          uVar16 = 0x7fffffff / uVar9;
          uVar15 = (uint)*(byte *)(iVar14 + 0x53);
          if (uVar16 != uVar15 * 4 && (int)(uVar16 + uVar15 * -4) < 0 == SBORROW4(uVar16,uVar15 * 4)
             ) {
            iVar12 = uVar9 * uVar15 * 4;
          }
          uVar16 = uVar4 - iVar12 & (int)(uVar4 - iVar12) >> 0x1f;
        }
        goto LAB_0c1aa9ee;
      }
      FUN_0c1a8b90(iVar14);
      iVar12 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar12 = iVar14;
      if (uVar16 == 0) {
        uVar16 = (uint)*(byte *)(iVar14 + 0x54) << 2 | 1;
        iVar12 = uVar16 * (*(uint *)(iVar14 + 0xc) >> 4);
        if (*(byte *)(iVar14 + 0x55) < 0x1f) {
          iVar18 = -(uVar16 * ((uint)(1 << (uint)*(byte *)(iVar14 + 0x55)) >> 4));
        }
        else {
          iVar18 = -0x7fffffff;
        }
        do {
          iVar5 = FUN_0c1a9b98(param_1);
          iVar12 = iVar12 - iVar5;
          if (iVar12 <= iVar18) {
            if (*(char *)(iVar14 + 0x4d) != '\b') {
              uVar16 = iVar12 / (int)uVar16 << 4;
              goto LAB_0c1aa9ee;
            }
            break;
          }
        } while (*(char *)(iVar14 + 0x4d) != '\b');
        iVar12 = 0x7fffffff;
        uVar4 = (uint)*(byte *)(iVar14 + 0x53);
        uVar9 = *(uint *)(iVar14 + 0x10) / 100;
        uVar16 = 0x7fffffff / uVar9;
        if (uVar16 != uVar4 * 4 && (int)(uVar16 + uVar4 * -4) < 0 == SBORROW4(uVar16,uVar4 * 4)) {
          iVar12 = uVar9 * uVar4 * 4;
        }
        uVar16 = (*(int *)(iVar14 + 8) + *(int *)(iVar14 + 0xc)) - iVar12;
        uVar16 = uVar16 & (int)uVar16 >> 0x1f;
        goto LAB_0c1aa9ee;
      }
    }
    while (*(char *)(iVar12 + 0x4d) != '\0') {
      FUN_0c1a9b98(param_1);
    }
    uVar4 = FUN_0c1a97f0(param_1);
    if (uVar4 < uVar16 + (uVar16 >> 3)) {
      piVar7 = *(int **)(iVar14 + 0x58);
      piVar17 = (int *)(iVar14 + 0x58);
      if (piVar7 != (int *)0x0) {
        do {
          if ((*(byte *)((int)piVar7 + 5) & 0x18) == 0) {
            *(byte *)((int)piVar7 + 5) = *(byte *)((int)piVar7 + 5) & 0xf8 | 4;
            piVar3 = (int *)*piVar7;
            piVar17 = piVar7;
          }
          else {
            *piVar17 = *piVar7;
            FUN_0c1a8c0c(param_1);
            piVar3 = (int *)*piVar17;
          }
          piVar7 = piVar3;
        } while (piVar7 != (int *)0x0);
        piVar7 = *(int **)(iVar14 + 0x58);
      }
      piVar17 = *(int **)(iVar14 + 0x60);
      *(int **)(iVar14 + 0x80) = piVar7;
      *(int **)(iVar14 + 0x84) = piVar7;
      *(int **)(iVar14 + 0x88) = piVar7;
      piVar7 = (int *)(iVar14 + 0x60);
      if (piVar17 != (int *)0x0) {
        do {
          if ((*(byte *)((int)piVar17 + 5) & 0x18) == 0) {
            *(byte *)((int)piVar17 + 5) = *(byte *)((int)piVar17 + 5) & 0xf8 | 4;
            piVar3 = (int *)*piVar17;
            piVar7 = piVar17;
          }
          else {
            *piVar7 = *piVar17;
            FUN_0c1a8c0c(param_1,piVar17);
            piVar3 = (int *)*piVar7;
          }
          piVar17 = piVar3;
        } while (piVar17 != (int *)0x0);
        piVar17 = *(int **)(iVar14 + 0x60);
      }
      *(int **)(iVar14 + 0x8c) = piVar17;
      *(int **)(iVar14 + 0x90) = piVar17;
      *(int **)(iVar14 + 0x94) = piVar17;
      piVar17 = (int *)*(int *)(iVar14 + 0x78);
      piVar7 = (int *)(iVar14 + 0x78);
      while (piVar3 = piVar17, piVar3 != (int *)0x0) {
        if ((*(byte *)((int)piVar3 + 5) & 0x18) == 0) {
          *(byte *)((int)piVar3 + 5) = *(byte *)((int)piVar3 + 5) & 0xf8 | 4;
          piVar17 = (int *)*piVar3;
          piVar7 = piVar3;
        }
        else {
          *piVar7 = *piVar3;
          FUN_0c1a8c0c(param_1);
          piVar17 = (int *)*piVar7;
        }
      }
      *(int *)(iVar14 + 0x10) = *(int *)(iVar14 + 8) + *(int *)(iVar14 + 0xc);
      *(undefined4 *)(iVar14 + 0x14) = 0;
      *(undefined1 *)(iVar14 + 0x4e) = 1;
      FUN_0c1a9f88(param_1,iVar14);
      uVar16 = -((uint)*(byte *)(iVar14 + 0x4f) *
                ((uint)(*(int *)(iVar14 + 0xc) + *(int *)(iVar14 + 8)) / 100));
LAB_0c1aa9ee:
      iVar12 = *(int *)(iVar14 + 8) + *(int *)(iVar14 + 0xc);
      uVar4 = iVar12 + 0x80000001;
      if ((int)uVar4 < (int)uVar16) {
        uVar4 = uVar16;
      }
      *(uint *)(iVar14 + 8) = iVar12 - uVar4;
      *(uint *)(iVar14 + 0xc) = uVar4;
      return;
    }
    *(int *)(iVar14 + 0x10) = *(int *)(iVar14 + 8) + *(int *)(iVar14 + 0xc);
    iVar12 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(iVar12 + 0x4d) = 3;
    puVar8 = *(undefined4 **)(iVar12 + 0x58);
    bVar13 = *(byte *)(*(int *)(param_1 + 0x10) + 0x4c);
    if (puVar8 != (undefined4 *)0x0) {
      bVar10 = *(byte *)((int)puVar8 + 5);
      puVar2 = (undefined4 *)*puVar8;
      puVar19 = (undefined4 *)(iVar12 + 0x58);
      if ((bVar10 & (bVar13 ^ 0x18)) != 0) goto LAB_0c1aaab8;
      do {
        puVar6 = puVar2;
        *(byte *)((int)puVar8 + 5) = bVar13 & 0x18 | bVar10 & 0xc0;
        puVar19 = puVar8;
        while( true ) {
          if (puVar6 == (undefined4 *)0x0) goto LAB_0c1aab60;
          if ((undefined4 *)(iVar12 + 0x58) != puVar19) goto LAB_0c1aab64;
          bVar10 = *(byte *)((int)puVar6 + 5);
          bVar13 = *(byte *)(*(int *)(param_1 + 0x10) + 0x4c);
          puVar2 = (undefined4 *)*puVar6;
          puVar8 = puVar6;
          if ((bVar10 & (bVar13 ^ 0x18)) == 0) break;
LAB_0c1aaab8:
          puVar6 = puVar2;
          *puVar19 = puVar6;
          switch(*(undefined1 *)(puVar8 + 1)) {
          case 4:
            FUN_0c1b1828(param_1);
            FUN_0c1aca54(param_1,puVar8,*(byte *)((int)puVar8 + 7) + 0x11);
            puVar6 = (undefined4 *)*puVar19;
            break;
          case 5:
            FUN_0c1b1de4(param_1);
            puVar6 = (undefined4 *)*puVar19;
            break;
          case 6:
            FUN_0c1aca54(param_1,puVar8,(*(byte *)((int)puVar8 + 6) + 4) * 4);
            puVar6 = (undefined4 *)*puVar19;
            break;
          case 7:
            if (*(ushort *)((int)puVar8 + 6) == 0) {
              iVar18 = 0x10;
            }
            else {
              iVar18 = (uint)*(ushort *)((int)puVar8 + 6) * 0x10 + 0x18;
            }
            FUN_0c1aca54(param_1,puVar8,puVar8[2] + iVar18);
            puVar6 = (undefined4 *)*puVar19;
            break;
          case 8:
            FUN_0c1b1260(param_1);
            puVar6 = (undefined4 *)*puVar19;
            break;
          case 9:
            if ((undefined4 *)puVar8[2] != puVar8 + 4) {
              FUN_0c1a879c(puVar8);
            }
            FUN_0c1aca54(param_1,puVar8,0x20);
            puVar6 = (undefined4 *)*puVar19;
            break;
          case 10:
            FUN_0c1a8998(param_1);
            puVar6 = (undefined4 *)*puVar19;
            break;
          case 0x14:
            FUN_0c1aca54(param_1,puVar8,puVar8[3] + 0x11);
            puVar6 = (undefined4 *)*puVar19;
            break;
          case 0x26:
            FUN_0c1aca54(param_1,puVar8,(*(byte *)((int)puVar8 + 6) + 1) * 0x10);
            puVar6 = (undefined4 *)*puVar19;
          }
        }
      } while( true );
    }
LAB_0c1aab60:
    puVar19 = (undefined4 *)0x0;
LAB_0c1aab64:
    *(undefined4 **)(iVar12 + 0x5c) = puVar19;
    iVar12 = *(int *)(param_1 + 0x10);
    cVar1 = *(char *)(iVar12 + 0x4d);
    while (cVar1 != '\b') {
      FUN_0c1a9b98(param_1);
      cVar1 = *(char *)(iVar12 + 0x4d);
    }
    iVar12 = 0x7fffffff;
    uVar9 = (uint)*(byte *)(iVar14 + 0x53);
    uVar15 = *(uint *)(iVar14 + 0x10) / 100;
    uVar16 = 0x7fffffff / uVar15;
    if (uVar16 != uVar9 * 4 && (int)(uVar16 + uVar9 * -4) < 0 == SBORROW4(uVar16,uVar9 * 4)) {
      iVar12 = uVar15 * uVar9 * 4;
    }
    uVar16 = (*(int *)(iVar14 + 8) + *(int *)(iVar14 + 0xc)) - iVar12;
    FUN_0c1b0f5c(iVar14,uVar16 & (int)uVar16 >> 0x1f);
    *(uint *)(iVar14 + 0x14) = uVar4;
  }
  return;
}


