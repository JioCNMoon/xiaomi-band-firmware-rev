// FUN_0c19e704 @ 0xc19e704  (thumb)

void FUN_0c19e704(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  byte bVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  undefined4 *puVar19;
  
  uVar4 = FUN_0c1b1dc0();
  puVar13 = *(undefined4 **)(param_1 + 0xc);
  *(undefined1 *)(puVar13 + 2) = 0x45;
  *puVar13 = uVar4;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  if ((0 < param_2) || (0 < param_3)) {
    FUN_0c1b23c0(param_1,uVar4,param_2,param_3,param_4);
  }
  if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) < 1) {
    return;
  }
  iVar15 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar15 + 0x51) != '\0') {
    uVar16 = *(uint *)(iVar15 + 0x14);
    if (*(char *)(iVar15 + 0x4e) == '\x01') {
      if (uVar16 == 0) {
        uVar16 = *(uint *)(iVar15 + 0x10);
        if ((*(int *)(iVar15 + 0xc) < 1) ||
           (iVar11 = (uint)*(byte *)(iVar15 + 0x50) * (uVar16 / 100),
           (uint)(*(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc)) <= uVar16 + iVar11 * 4)) {
          piVar17 = *(int **)(iVar15 + 0x88);
          for (piVar8 = *(int **)(iVar15 + 0x80); piVar8 != piVar17; piVar8 = (int *)*piVar8) {
            while( true ) {
              bVar12 = *(byte *)((int)piVar8 + 5);
              if (((bVar12 & 7) != 3) || (-1 < (int)((uint)bVar12 << 0x1a))) break;
              *(byte *)((int)piVar8 + 5) = bVar12 & 0xdf;
              FUN_0c1a8a44(iVar15,piVar8);
              piVar8 = (int *)*piVar8;
              if (piVar17 == piVar8) goto LAB_0c1aa8fa;
            }
          }
LAB_0c1aa8fa:
          iVar11 = *(int *)(iVar15 + 0x94);
          for (piVar8 = *(int **)(iVar15 + 0x60); piVar8 != (int *)iVar11; piVar8 = (int *)*piVar8)
          {
            bVar12 = *(byte *)((int)piVar8 + 5);
            if (((bVar12 & 7) == 3) && ((int)((uint)bVar12 << 0x1a) < 0)) {
              *(byte *)((int)piVar8 + 5) = bVar12 & 0xdf;
              FUN_0c1a8a44(iVar15,piVar8);
            }
          }
          FUN_0c1a97f0(param_1);
          puVar13 = (undefined4 *)
                    FUN_0c1aa248(param_1,*(undefined1 *)(iVar15 + 0x4c),iVar15 + 0x58,
                                 *(undefined4 *)(iVar15 + 0x80));
          FUN_0c1aa248(param_1,*(undefined1 *)(iVar15 + 0x4c),puVar13,*(undefined4 *)(iVar15 + 0x88)
                      );
          *(undefined4 *)(iVar15 + 0x88) = *(undefined4 *)(iVar15 + 0x84);
          uVar4 = *puVar13;
          *(undefined4 *)(iVar15 + 0x80) = *(undefined4 *)(iVar15 + 0x58);
          *(undefined4 *)(iVar15 + 0x84) = uVar4;
          puVar13 = (undefined4 *)
                    FUN_0c1aa248(param_1,*(undefined1 *)(iVar15 + 0x4c),iVar15 + 0x60,
                                 *(undefined4 *)(iVar15 + 0x8c));
          FUN_0c1aa248(param_1,*(undefined1 *)(iVar15 + 0x4c),puVar13,*(undefined4 *)(iVar15 + 0x94)
                      );
          *(undefined4 *)(iVar15 + 0x94) = *(undefined4 *)(iVar15 + 0x90);
          uVar4 = *puVar13;
          *(undefined4 *)(iVar15 + 0x8c) = *(undefined4 *)(iVar15 + 0x60);
          *(undefined4 *)(iVar15 + 0x90) = uVar4;
          FUN_0c1aa248(param_1,*(undefined1 *)(iVar15 + 0x4c),iVar15 + 0x78,0);
          FUN_0c1a9f88(param_1,iVar15);
          uVar5 = *(int *)(iVar15 + 0xc) + *(int *)(iVar15 + 8);
          FUN_0c1b0f5c(iVar15,-((uint)*(byte *)(iVar15 + 0x4f) * (uVar5 / 100)),uVar5 * 0x51eb851f);
          *(uint *)(iVar15 + 0x10) = uVar16;
          return;
        }
        FUN_0c1a8b90(iVar15);
        uVar4 = FUN_0c1aa12c(param_1,iVar15);
        uVar5 = *(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc);
        if (uVar5 < uVar16 + ((uint)(iVar11 * 4) >> 1)) {
          uVar16 = -((uint)*(byte *)(iVar15 + 0x4f) * (uVar5 / 100));
        }
        else {
          iVar11 = 0x7fffffff;
          *(undefined4 *)(iVar15 + 0x14) = uVar4;
          uVar9 = *(uint *)(iVar15 + 0x10) / 100;
          uVar16 = 0x7fffffff / uVar9;
          uVar14 = (uint)*(byte *)(iVar15 + 0x53);
          if (uVar16 != uVar14 * 4 && (int)(uVar16 + uVar14 * -4) < 0 == SBORROW4(uVar16,uVar14 * 4)
             ) {
            iVar11 = uVar9 * uVar14 * 4;
          }
          uVar16 = uVar5 - iVar11 & (int)(uVar5 - iVar11) >> 0x1f;
        }
        goto LAB_0c1aa9ee;
      }
      FUN_0c1a8b90(iVar15);
      iVar11 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar11 = iVar15;
      if (uVar16 == 0) {
        uVar16 = (uint)*(byte *)(iVar15 + 0x54) << 2 | 1;
        iVar11 = uVar16 * (*(uint *)(iVar15 + 0xc) >> 4);
        if (*(byte *)(iVar15 + 0x55) < 0x1f) {
          iVar18 = -(uVar16 * ((uint)(1 << (uint)*(byte *)(iVar15 + 0x55)) >> 4));
        }
        else {
          iVar18 = -0x7fffffff;
        }
        do {
          iVar6 = FUN_0c1a9b98(param_1);
          iVar11 = iVar11 - iVar6;
          if (iVar11 <= iVar18) {
            if (*(char *)(iVar15 + 0x4d) != '\b') {
              uVar16 = iVar11 / (int)uVar16 << 4;
              goto LAB_0c1aa9ee;
            }
            break;
          }
        } while (*(char *)(iVar15 + 0x4d) != '\b');
        iVar11 = 0x7fffffff;
        uVar5 = (uint)*(byte *)(iVar15 + 0x53);
        uVar9 = *(uint *)(iVar15 + 0x10) / 100;
        uVar16 = 0x7fffffff / uVar9;
        if (uVar16 != uVar5 * 4 && (int)(uVar16 + uVar5 * -4) < 0 == SBORROW4(uVar16,uVar5 * 4)) {
          iVar11 = uVar9 * uVar5 * 4;
        }
        uVar16 = (*(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc)) - iVar11;
        uVar16 = uVar16 & (int)uVar16 >> 0x1f;
        goto LAB_0c1aa9ee;
      }
    }
    while (*(char *)(iVar11 + 0x4d) != '\0') {
      FUN_0c1a9b98(param_1);
    }
    uVar5 = FUN_0c1a97f0(param_1);
    if (uVar5 < uVar16 + (uVar16 >> 3)) {
      piVar8 = *(int **)(iVar15 + 0x58);
      piVar17 = (int *)(iVar15 + 0x58);
      if (piVar8 != (int *)0x0) {
        do {
          if ((*(byte *)((int)piVar8 + 5) & 0x18) == 0) {
            *(byte *)((int)piVar8 + 5) = *(byte *)((int)piVar8 + 5) & 0xf8 | 4;
            piVar3 = (int *)*piVar8;
            piVar17 = piVar8;
          }
          else {
            *piVar17 = *piVar8;
            FUN_0c1a8c0c(param_1);
            piVar3 = (int *)*piVar17;
          }
          piVar8 = piVar3;
        } while (piVar8 != (int *)0x0);
        piVar8 = *(int **)(iVar15 + 0x58);
      }
      piVar17 = *(int **)(iVar15 + 0x60);
      *(int **)(iVar15 + 0x80) = piVar8;
      *(int **)(iVar15 + 0x84) = piVar8;
      *(int **)(iVar15 + 0x88) = piVar8;
      piVar8 = (int *)(iVar15 + 0x60);
      if (piVar17 != (int *)0x0) {
        do {
          if ((*(byte *)((int)piVar17 + 5) & 0x18) == 0) {
            *(byte *)((int)piVar17 + 5) = *(byte *)((int)piVar17 + 5) & 0xf8 | 4;
            piVar3 = (int *)*piVar17;
            piVar8 = piVar17;
          }
          else {
            *piVar8 = *piVar17;
            FUN_0c1a8c0c(param_1,piVar17);
            piVar3 = (int *)*piVar8;
          }
          piVar17 = piVar3;
        } while (piVar17 != (int *)0x0);
        piVar17 = *(int **)(iVar15 + 0x60);
      }
      *(int **)(iVar15 + 0x8c) = piVar17;
      *(int **)(iVar15 + 0x90) = piVar17;
      *(int **)(iVar15 + 0x94) = piVar17;
      piVar17 = (int *)*(int *)(iVar15 + 0x78);
      piVar8 = (int *)(iVar15 + 0x78);
      while (piVar3 = piVar17, piVar3 != (int *)0x0) {
        if ((*(byte *)((int)piVar3 + 5) & 0x18) == 0) {
          *(byte *)((int)piVar3 + 5) = *(byte *)((int)piVar3 + 5) & 0xf8 | 4;
          piVar17 = (int *)*piVar3;
          piVar8 = piVar3;
        }
        else {
          *piVar8 = *piVar3;
          FUN_0c1a8c0c(param_1);
          piVar17 = (int *)*piVar8;
        }
      }
      *(int *)(iVar15 + 0x10) = *(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc);
      *(undefined4 *)(iVar15 + 0x14) = 0;
      *(undefined1 *)(iVar15 + 0x4e) = 1;
      FUN_0c1a9f88(param_1,iVar15);
      uVar16 = -((uint)*(byte *)(iVar15 + 0x4f) *
                ((uint)(*(int *)(iVar15 + 0xc) + *(int *)(iVar15 + 8)) / 100));
LAB_0c1aa9ee:
      iVar11 = *(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc);
      uVar5 = iVar11 + 0x80000001;
      if ((int)uVar5 < (int)uVar16) {
        uVar5 = uVar16;
      }
      *(uint *)(iVar15 + 8) = iVar11 - uVar5;
      *(uint *)(iVar15 + 0xc) = uVar5;
      return;
    }
    *(int *)(iVar15 + 0x10) = *(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc);
    iVar11 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(iVar11 + 0x4d) = 3;
    puVar13 = *(undefined4 **)(iVar11 + 0x58);
    bVar12 = *(byte *)(*(int *)(param_1 + 0x10) + 0x4c);
    if (puVar13 != (undefined4 *)0x0) {
      bVar10 = *(byte *)((int)puVar13 + 5);
      puVar2 = (undefined4 *)*puVar13;
      puVar19 = (undefined4 *)(iVar11 + 0x58);
      if ((bVar10 & (bVar12 ^ 0x18)) != 0) goto LAB_0c1aaab8;
      do {
        puVar7 = puVar2;
        *(byte *)((int)puVar13 + 5) = bVar12 & 0x18 | bVar10 & 0xc0;
        puVar19 = puVar13;
        while( true ) {
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c1aab60;
          if ((undefined4 *)(iVar11 + 0x58) != puVar19) goto LAB_0c1aab64;
          bVar10 = *(byte *)((int)puVar7 + 5);
          bVar12 = *(byte *)(*(int *)(param_1 + 0x10) + 0x4c);
          puVar2 = (undefined4 *)*puVar7;
          puVar13 = puVar7;
          if ((bVar10 & (bVar12 ^ 0x18)) == 0) break;
LAB_0c1aaab8:
          puVar7 = puVar2;
          *puVar19 = puVar7;
          switch(*(undefined1 *)(puVar13 + 1)) {
          case 4:
            FUN_0c1b1828(param_1);
            FUN_0c1aca54(param_1,puVar13,*(byte *)((int)puVar13 + 7) + 0x11);
            puVar7 = (undefined4 *)*puVar19;
            break;
          case 5:
            FUN_0c1b1de4(param_1);
            puVar7 = (undefined4 *)*puVar19;
            break;
          case 6:
            FUN_0c1aca54(param_1,puVar13,(*(byte *)((int)puVar13 + 6) + 4) * 4);
            puVar7 = (undefined4 *)*puVar19;
            break;
          case 7:
            if (*(ushort *)((int)puVar13 + 6) == 0) {
              iVar18 = 0x10;
            }
            else {
              iVar18 = (uint)*(ushort *)((int)puVar13 + 6) * 0x10 + 0x18;
            }
            FUN_0c1aca54(param_1,puVar13,puVar13[2] + iVar18);
            puVar7 = (undefined4 *)*puVar19;
            break;
          case 8:
            FUN_0c1b1260(param_1);
            puVar7 = (undefined4 *)*puVar19;
            break;
          case 9:
            if ((undefined4 *)puVar13[2] != puVar13 + 4) {
              FUN_0c1a879c(puVar13);
            }
            FUN_0c1aca54(param_1,puVar13,0x20);
            puVar7 = (undefined4 *)*puVar19;
            break;
          case 10:
            FUN_0c1a8998(param_1);
            puVar7 = (undefined4 *)*puVar19;
            break;
          case 0x14:
            FUN_0c1aca54(param_1,puVar13,puVar13[3] + 0x11);
            puVar7 = (undefined4 *)*puVar19;
            break;
          case 0x26:
            FUN_0c1aca54(param_1,puVar13,(*(byte *)((int)puVar13 + 6) + 1) * 0x10);
            puVar7 = (undefined4 *)*puVar19;
          }
        }
      } while( true );
    }
LAB_0c1aab60:
    puVar19 = (undefined4 *)0x0;
LAB_0c1aab64:
    *(undefined4 **)(iVar11 + 0x5c) = puVar19;
    iVar11 = *(int *)(param_1 + 0x10);
    cVar1 = *(char *)(iVar11 + 0x4d);
    while (cVar1 != '\b') {
      FUN_0c1a9b98(param_1);
      cVar1 = *(char *)(iVar11 + 0x4d);
    }
    iVar11 = 0x7fffffff;
    uVar9 = (uint)*(byte *)(iVar15 + 0x53);
    uVar14 = *(uint *)(iVar15 + 0x10) / 100;
    uVar16 = 0x7fffffff / uVar14;
    if (uVar16 != uVar9 * 4 && (int)(uVar16 + uVar9 * -4) < 0 == SBORROW4(uVar16,uVar9 * 4)) {
      iVar11 = uVar14 * uVar9 * 4;
    }
    uVar16 = (*(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc)) - iVar11;
    FUN_0c1b0f5c(iVar15,uVar16 & (int)uVar16 >> 0x1f);
    *(uint *)(iVar15 + 0x14) = uVar5;
  }
  return;
}


