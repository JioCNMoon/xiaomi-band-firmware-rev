// FUN_0c19e1e8 @ 0xc19e1e8  (thumb)

void FUN_0c19e1e8(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;
  undefined4 uVar11;
  byte bVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  undefined4 *puVar20;
  int iVar21;
  
  if (param_3 == 0) {
    puVar13 = *(undefined4 **)(param_1 + 0xc);
    *puVar13 = param_2;
    *(undefined1 *)(puVar13 + 2) = 0x16;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
    return;
  }
  iVar4 = FUN_0c1a8604(param_1,param_3,param_3,param_4,param_4);
  *(undefined4 *)(iVar4 + 0xc) = param_2;
  iVar10 = *(int *)(param_1 + 0xc);
  puVar14 = (undefined8 *)(iVar4 + param_3 * 0x10);
  iVar21 = param_3 + -2;
  *(int *)(param_1 + 0xc) = iVar10 + param_3 * -0x10;
  *puVar14 = *(undefined8 *)(iVar10 + -0x10);
  *(undefined1 *)(iVar4 + (param_3 + -1) * 0x10 + 0x18) = *(undefined1 *)(iVar10 + -8);
  if (param_3 + -1 != 0) {
    do {
      puVar15 = (undefined8 *)(*(int *)(param_1 + 0xc) + iVar21 * 0x10);
      puVar14[-2] = *puVar15;
      iVar21 = iVar21 + -1;
      *(undefined1 *)(puVar14 + -1) = *(undefined1 *)(puVar15 + 1);
      puVar14 = puVar14 + -2;
    } while (iVar21 != -1);
  }
  piVar16 = *(int **)(param_1 + 0xc);
  *piVar16 = iVar4;
  *(undefined1 *)(piVar16 + 2) = 0x66;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) < 1) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar4 + 0x51) != '\0') {
    uVar18 = *(uint *)(iVar4 + 0x14);
    if (*(char *)(iVar4 + 0x4e) == '\x01') {
      if (uVar18 == 0) {
        uVar18 = *(uint *)(iVar4 + 0x10);
        if ((*(int *)(iVar4 + 0xc) < 1) ||
           (iVar10 = (uint)*(byte *)(iVar4 + 0x50) * (uVar18 / 100),
           (uint)(*(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc)) <= uVar18 + iVar10 * 4)) {
          piVar19 = *(int **)(iVar4 + 0x88);
          for (piVar16 = *(int **)(iVar4 + 0x80); piVar16 != piVar19; piVar16 = (int *)*piVar16) {
            while( true ) {
              bVar12 = *(byte *)((int)piVar16 + 5);
              if (((bVar12 & 7) != 3) || (-1 < (int)((uint)bVar12 << 0x1a))) break;
              *(byte *)((int)piVar16 + 5) = bVar12 & 0xdf;
              FUN_0c1a8a44(iVar4,piVar16);
              piVar16 = (int *)*piVar16;
              if (piVar19 == piVar16) goto LAB_0c1aa8fa;
            }
          }
LAB_0c1aa8fa:
          iVar10 = *(int *)(iVar4 + 0x94);
          for (piVar16 = *(int **)(iVar4 + 0x60); piVar16 != (int *)iVar10;
              piVar16 = (int *)*piVar16) {
            bVar12 = *(byte *)((int)piVar16 + 5);
            if (((bVar12 & 7) == 3) && ((int)((uint)bVar12 << 0x1a) < 0)) {
              *(byte *)((int)piVar16 + 5) = bVar12 & 0xdf;
              FUN_0c1a8a44(iVar4,piVar16);
            }
          }
          FUN_0c1a97f0(param_1);
          puVar13 = (undefined4 *)
                    FUN_0c1aa248(param_1,*(undefined1 *)(iVar4 + 0x4c),iVar4 + 0x58,
                                 *(undefined4 *)(iVar4 + 0x80));
          FUN_0c1aa248(param_1,*(undefined1 *)(iVar4 + 0x4c),puVar13,*(undefined4 *)(iVar4 + 0x88));
          *(undefined4 *)(iVar4 + 0x88) = *(undefined4 *)(iVar4 + 0x84);
          uVar11 = *puVar13;
          *(undefined4 *)(iVar4 + 0x80) = *(undefined4 *)(iVar4 + 0x58);
          *(undefined4 *)(iVar4 + 0x84) = uVar11;
          puVar13 = (undefined4 *)
                    FUN_0c1aa248(param_1,*(undefined1 *)(iVar4 + 0x4c),iVar4 + 0x60,
                                 *(undefined4 *)(iVar4 + 0x8c));
          FUN_0c1aa248(param_1,*(undefined1 *)(iVar4 + 0x4c),puVar13,*(undefined4 *)(iVar4 + 0x94));
          *(undefined4 *)(iVar4 + 0x94) = *(undefined4 *)(iVar4 + 0x90);
          uVar11 = *puVar13;
          *(undefined4 *)(iVar4 + 0x8c) = *(undefined4 *)(iVar4 + 0x60);
          *(undefined4 *)(iVar4 + 0x90) = uVar11;
          FUN_0c1aa248(param_1,*(undefined1 *)(iVar4 + 0x4c),iVar4 + 0x78,0);
          FUN_0c1a9f88(param_1,iVar4);
          uVar5 = *(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 8);
          FUN_0c1b0f5c(iVar4,-((uint)*(byte *)(iVar4 + 0x4f) * (uVar5 / 100)),uVar5 * 0x51eb851f);
          *(uint *)(iVar4 + 0x10) = uVar18;
          return;
        }
        FUN_0c1a8b90(iVar4);
        uVar11 = FUN_0c1aa12c(param_1,iVar4);
        uVar5 = *(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc);
        if (uVar5 < uVar18 + ((uint)(iVar10 * 4) >> 1)) {
          uVar18 = -((uint)*(byte *)(iVar4 + 0x4f) * (uVar5 / 100));
        }
        else {
          iVar10 = 0x7fffffff;
          *(undefined4 *)(iVar4 + 0x14) = uVar11;
          uVar8 = *(uint *)(iVar4 + 0x10) / 100;
          uVar18 = 0x7fffffff / uVar8;
          uVar17 = (uint)*(byte *)(iVar4 + 0x53);
          if (uVar18 != uVar17 * 4 && (int)(uVar18 + uVar17 * -4) < 0 == SBORROW4(uVar18,uVar17 * 4)
             ) {
            iVar10 = uVar8 * uVar17 * 4;
          }
          uVar18 = uVar5 - iVar10 & (int)(uVar5 - iVar10) >> 0x1f;
        }
        goto LAB_0c1aa9ee;
      }
      FUN_0c1a8b90(iVar4);
      iVar10 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar10 = iVar4;
      if (uVar18 == 0) {
        uVar18 = (uint)*(byte *)(iVar4 + 0x54) << 2 | 1;
        iVar10 = uVar18 * (*(uint *)(iVar4 + 0xc) >> 4);
        if (*(byte *)(iVar4 + 0x55) < 0x1f) {
          iVar21 = -(uVar18 * ((uint)(1 << (uint)*(byte *)(iVar4 + 0x55)) >> 4));
        }
        else {
          iVar21 = -0x7fffffff;
        }
        do {
          iVar6 = FUN_0c1a9b98(param_1);
          iVar10 = iVar10 - iVar6;
          if (iVar10 <= iVar21) {
            if (*(char *)(iVar4 + 0x4d) != '\b') {
              uVar18 = iVar10 / (int)uVar18 << 4;
              goto LAB_0c1aa9ee;
            }
            break;
          }
        } while (*(char *)(iVar4 + 0x4d) != '\b');
        iVar10 = 0x7fffffff;
        uVar5 = (uint)*(byte *)(iVar4 + 0x53);
        uVar8 = *(uint *)(iVar4 + 0x10) / 100;
        uVar18 = 0x7fffffff / uVar8;
        if (uVar18 != uVar5 * 4 && (int)(uVar18 + uVar5 * -4) < 0 == SBORROW4(uVar18,uVar5 * 4)) {
          iVar10 = uVar8 * uVar5 * 4;
        }
        uVar18 = (*(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc)) - iVar10;
        uVar18 = uVar18 & (int)uVar18 >> 0x1f;
        goto LAB_0c1aa9ee;
      }
    }
    while (*(char *)(iVar10 + 0x4d) != '\0') {
      FUN_0c1a9b98(param_1);
    }
    uVar5 = FUN_0c1a97f0(param_1);
    if (uVar5 < uVar18 + (uVar18 >> 3)) {
      piVar16 = *(int **)(iVar4 + 0x58);
      piVar19 = (int *)(iVar4 + 0x58);
      if (piVar16 != (int *)0x0) {
        do {
          if ((*(byte *)((int)piVar16 + 5) & 0x18) == 0) {
            *(byte *)((int)piVar16 + 5) = *(byte *)((int)piVar16 + 5) & 0xf8 | 4;
            piVar3 = (int *)*piVar16;
            piVar19 = piVar16;
          }
          else {
            *piVar19 = *piVar16;
            FUN_0c1a8c0c(param_1);
            piVar3 = (int *)*piVar19;
          }
          piVar16 = piVar3;
        } while (piVar16 != (int *)0x0);
        piVar16 = *(int **)(iVar4 + 0x58);
      }
      piVar19 = *(int **)(iVar4 + 0x60);
      *(int **)(iVar4 + 0x80) = piVar16;
      *(int **)(iVar4 + 0x84) = piVar16;
      *(int **)(iVar4 + 0x88) = piVar16;
      piVar16 = (int *)(iVar4 + 0x60);
      if (piVar19 != (int *)0x0) {
        do {
          if ((*(byte *)((int)piVar19 + 5) & 0x18) == 0) {
            *(byte *)((int)piVar19 + 5) = *(byte *)((int)piVar19 + 5) & 0xf8 | 4;
            piVar3 = (int *)*piVar19;
            piVar16 = piVar19;
          }
          else {
            *piVar16 = *piVar19;
            FUN_0c1a8c0c(param_1,piVar19);
            piVar3 = (int *)*piVar16;
          }
          piVar19 = piVar3;
        } while (piVar19 != (int *)0x0);
        piVar19 = *(int **)(iVar4 + 0x60);
      }
      *(int **)(iVar4 + 0x8c) = piVar19;
      *(int **)(iVar4 + 0x90) = piVar19;
      *(int **)(iVar4 + 0x94) = piVar19;
      piVar19 = (int *)*(int *)(iVar4 + 0x78);
      piVar16 = (int *)(iVar4 + 0x78);
      while (piVar3 = piVar19, piVar3 != (int *)0x0) {
        if ((*(byte *)((int)piVar3 + 5) & 0x18) == 0) {
          *(byte *)((int)piVar3 + 5) = *(byte *)((int)piVar3 + 5) & 0xf8 | 4;
          piVar19 = (int *)*piVar3;
          piVar16 = piVar3;
        }
        else {
          *piVar16 = *piVar3;
          FUN_0c1a8c0c(param_1);
          piVar19 = (int *)*piVar16;
        }
      }
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc);
      *(undefined4 *)(iVar4 + 0x14) = 0;
      *(undefined1 *)(iVar4 + 0x4e) = 1;
      FUN_0c1a9f88(param_1,iVar4);
      uVar18 = -((uint)*(byte *)(iVar4 + 0x4f) *
                ((uint)(*(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 8)) / 100));
LAB_0c1aa9ee:
      iVar10 = *(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc);
      uVar5 = iVar10 + 0x80000001;
      if ((int)uVar5 < (int)uVar18) {
        uVar5 = uVar18;
      }
      *(uint *)(iVar4 + 8) = iVar10 - uVar5;
      *(uint *)(iVar4 + 0xc) = uVar5;
      return;
    }
    *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc);
    iVar10 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(iVar10 + 0x4d) = 3;
    puVar13 = *(undefined4 **)(iVar10 + 0x58);
    bVar12 = *(byte *)(*(int *)(param_1 + 0x10) + 0x4c);
    if (puVar13 != (undefined4 *)0x0) {
      bVar9 = *(byte *)((int)puVar13 + 5);
      puVar2 = (undefined4 *)*puVar13;
      puVar20 = (undefined4 *)(iVar10 + 0x58);
      if ((bVar9 & (bVar12 ^ 0x18)) != 0) goto LAB_0c1aaab8;
      do {
        puVar7 = puVar2;
        *(byte *)((int)puVar13 + 5) = bVar12 & 0x18 | bVar9 & 0xc0;
        puVar20 = puVar13;
        while( true ) {
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c1aab60;
          if ((undefined4 *)(iVar10 + 0x58) != puVar20) goto LAB_0c1aab64;
          bVar9 = *(byte *)((int)puVar7 + 5);
          bVar12 = *(byte *)(*(int *)(param_1 + 0x10) + 0x4c);
          puVar2 = (undefined4 *)*puVar7;
          puVar13 = puVar7;
          if ((bVar9 & (bVar12 ^ 0x18)) == 0) break;
LAB_0c1aaab8:
          puVar7 = puVar2;
          *puVar20 = puVar7;
          switch(*(undefined1 *)(puVar13 + 1)) {
          case 4:
            FUN_0c1b1828(param_1);
            FUN_0c1aca54(param_1,puVar13,*(byte *)((int)puVar13 + 7) + 0x11);
            puVar7 = (undefined4 *)*puVar20;
            break;
          case 5:
            FUN_0c1b1de4(param_1);
            puVar7 = (undefined4 *)*puVar20;
            break;
          case 6:
            FUN_0c1aca54(param_1,puVar13,(*(byte *)((int)puVar13 + 6) + 4) * 4);
            puVar7 = (undefined4 *)*puVar20;
            break;
          case 7:
            if (*(ushort *)((int)puVar13 + 6) == 0) {
              iVar21 = 0x10;
            }
            else {
              iVar21 = (uint)*(ushort *)((int)puVar13 + 6) * 0x10 + 0x18;
            }
            FUN_0c1aca54(param_1,puVar13,puVar13[2] + iVar21);
            puVar7 = (undefined4 *)*puVar20;
            break;
          case 8:
            FUN_0c1b1260(param_1);
            puVar7 = (undefined4 *)*puVar20;
            break;
          case 9:
            if ((undefined4 *)puVar13[2] != puVar13 + 4) {
              FUN_0c1a879c(puVar13);
            }
            FUN_0c1aca54(param_1,puVar13,0x20);
            puVar7 = (undefined4 *)*puVar20;
            break;
          case 10:
            FUN_0c1a8998(param_1);
            puVar7 = (undefined4 *)*puVar20;
            break;
          case 0x14:
            FUN_0c1aca54(param_1,puVar13,puVar13[3] + 0x11);
            puVar7 = (undefined4 *)*puVar20;
            break;
          case 0x26:
            FUN_0c1aca54(param_1,puVar13,(*(byte *)((int)puVar13 + 6) + 1) * 0x10);
            puVar7 = (undefined4 *)*puVar20;
          }
        }
      } while( true );
    }
LAB_0c1aab60:
    puVar20 = (undefined4 *)0x0;
LAB_0c1aab64:
    *(undefined4 **)(iVar10 + 0x5c) = puVar20;
    iVar10 = *(int *)(param_1 + 0x10);
    cVar1 = *(char *)(iVar10 + 0x4d);
    while (cVar1 != '\b') {
      FUN_0c1a9b98(param_1);
      cVar1 = *(char *)(iVar10 + 0x4d);
    }
    iVar10 = 0x7fffffff;
    uVar8 = (uint)*(byte *)(iVar4 + 0x53);
    uVar17 = *(uint *)(iVar4 + 0x10) / 100;
    uVar18 = 0x7fffffff / uVar17;
    if (uVar18 != uVar8 * 4 && (int)(uVar18 + uVar8 * -4) < 0 == SBORROW4(uVar18,uVar8 * 4)) {
      iVar10 = uVar17 * uVar8 * 4;
    }
    uVar18 = (*(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc)) - iVar10;
    FUN_0c1b0f5c(iVar4,uVar18 & (int)uVar18 >> 0x1f);
    *(uint *)(iVar4 + 0x14) = uVar5;
  }
  return;
}


