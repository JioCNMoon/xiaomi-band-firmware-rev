// FUN_0c1ae600 @ 0xc1ae600  (thumb)

void FUN_0c1ae600(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  byte bVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  undefined4 *puVar20;
  
  piVar14 = *(int **)(param_1 + 0x30);
  iVar18 = *(int *)(param_1 + 0x34);
  iVar15 = *piVar14;
  uVar16 = (uint)*(byte *)((int)piVar14 + 0x32);
  do {
    if (uVar16 == 0) {
      iVar10 = 0;
      goto LAB_0c1ae638;
    }
    iVar10 = **(int **)(piVar14[2] + 0x44) + (piVar14[10] + (uVar16 - 1)) * 0x18;
    uVar16 = uVar16 - 1;
  } while (*(char *)(iVar10 + 9) == '\x03');
  iVar10 = *(byte *)(iVar10 + 10) + 1;
LAB_0c1ae638:
  FUN_0c1a1ab4(piVar14,iVar10,0);
  FUN_0c1ae3fc(piVar14);
  FUN_0c1a54f8(piVar14);
  uVar7 = FUN_0c1ac9b4(iVar18,*(undefined4 *)(iVar15 + 0x34),iVar15 + 0x14,piVar14[4],4);
  *(undefined4 *)(iVar15 + 0x34) = uVar7;
  uVar7 = FUN_0c1ac9b4(iVar18,*(undefined4 *)(iVar15 + 0x40),iVar15 + 0x18,piVar14[4],1);
  *(undefined4 *)(iVar15 + 0x40) = uVar7;
  uVar7 = FUN_0c1ac9b4(iVar18,*(undefined4 *)(iVar15 + 0x44),iVar15 + 0x24,piVar14[9],8);
  *(undefined4 *)(iVar15 + 0x44) = uVar7;
  uVar7 = FUN_0c1ac9b4(iVar18,*(undefined4 *)(iVar15 + 0x30),iVar15 + 0x10,piVar14[7],0x10);
  *(undefined4 *)(iVar15 + 0x30) = uVar7;
  uVar7 = FUN_0c1ac9b4(iVar18,*(undefined4 *)(iVar15 + 0x38),iVar15 + 0x1c,piVar14[8],4);
  *(undefined4 *)(iVar15 + 0x38) = uVar7;
  uVar7 = FUN_0c1ac9b4(iVar18,*(undefined4 *)(iVar15 + 0x48),iVar15 + 0x20,(int)(short)piVar14[0xc],
                       0xc);
  *(undefined4 *)(iVar15 + 0x48) = uVar7;
  uVar7 = FUN_0c1ac9b4(iVar18,*(undefined4 *)(iVar15 + 0x3c),iVar15 + 0xc,
                       *(undefined1 *)((int)piVar14 + 0x33),8);
  *(undefined4 *)(iVar15 + 0x3c) = uVar7;
  *(int *)(param_1 + 0x30) = piVar14[1];
  if (*(int *)(*(int *)(iVar18 + 0x10) + 0xc) < 1) {
    return;
  }
  iVar15 = *(int *)(iVar18 + 0x10);
  if (*(char *)(iVar15 + 0x51) != '\0') {
    uVar16 = *(uint *)(iVar15 + 0x14);
    if (*(char *)(iVar15 + 0x4e) == '\x01') {
      if (uVar16 == 0) {
        uVar16 = *(uint *)(iVar15 + 0x10);
        if ((*(int *)(iVar15 + 0xc) < 1) ||
           (iVar10 = (uint)*(byte *)(iVar15 + 0x50) * (uVar16 / 100),
           (uint)(*(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc)) <= uVar16 + iVar10 * 4)) {
          piVar17 = *(int **)(iVar15 + 0x88);
          for (piVar14 = *(int **)(iVar15 + 0x80); piVar14 != piVar17; piVar14 = (int *)*piVar14) {
            while( true ) {
              bVar12 = *(byte *)((int)piVar14 + 5);
              if (((bVar12 & 7) != 3) || (-1 < (int)((uint)bVar12 << 0x1a))) break;
              *(byte *)((int)piVar14 + 5) = bVar12 & 0xdf;
              FUN_0c1a8a44(iVar15,piVar14);
              piVar14 = (int *)*piVar14;
              if (piVar17 == piVar14) goto LAB_0c1aa8fa;
            }
          }
LAB_0c1aa8fa:
          iVar10 = *(int *)(iVar15 + 0x94);
          for (piVar14 = *(int **)(iVar15 + 0x60); piVar14 != (int *)iVar10;
              piVar14 = (int *)*piVar14) {
            bVar12 = *(byte *)((int)piVar14 + 5);
            if (((bVar12 & 7) == 3) && ((int)((uint)bVar12 << 0x1a) < 0)) {
              *(byte *)((int)piVar14 + 5) = bVar12 & 0xdf;
              FUN_0c1a8a44(iVar15,piVar14);
            }
          }
          FUN_0c1a97f0(iVar18);
          puVar8 = (undefined4 *)
                   FUN_0c1aa248(iVar18,*(undefined1 *)(iVar15 + 0x4c),iVar15 + 0x58,
                                *(undefined4 *)(iVar15 + 0x80));
          FUN_0c1aa248(iVar18,*(undefined1 *)(iVar15 + 0x4c),puVar8,*(undefined4 *)(iVar15 + 0x88));
          *(undefined4 *)(iVar15 + 0x88) = *(undefined4 *)(iVar15 + 0x84);
          uVar7 = *puVar8;
          *(undefined4 *)(iVar15 + 0x80) = *(undefined4 *)(iVar15 + 0x58);
          *(undefined4 *)(iVar15 + 0x84) = uVar7;
          puVar8 = (undefined4 *)
                   FUN_0c1aa248(iVar18,*(undefined1 *)(iVar15 + 0x4c),iVar15 + 0x60,
                                *(undefined4 *)(iVar15 + 0x8c));
          FUN_0c1aa248(iVar18,*(undefined1 *)(iVar15 + 0x4c),puVar8,*(undefined4 *)(iVar15 + 0x94));
          *(undefined4 *)(iVar15 + 0x94) = *(undefined4 *)(iVar15 + 0x90);
          uVar7 = *puVar8;
          *(undefined4 *)(iVar15 + 0x8c) = *(undefined4 *)(iVar15 + 0x60);
          *(undefined4 *)(iVar15 + 0x90) = uVar7;
          FUN_0c1aa248(iVar18,*(undefined1 *)(iVar15 + 0x4c),iVar15 + 0x78,0);
          FUN_0c1a9f88(iVar18,iVar15);
          uVar4 = *(int *)(iVar15 + 0xc) + *(int *)(iVar15 + 8);
          FUN_0c1b0f5c(iVar15,-((uint)*(byte *)(iVar15 + 0x4f) * (uVar4 / 100)),uVar4 * 0x51eb851f);
          *(uint *)(iVar15 + 0x10) = uVar16;
          return;
        }
        FUN_0c1a8b90(iVar15);
        uVar7 = FUN_0c1aa12c(iVar18,iVar15);
        uVar4 = *(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc);
        if (uVar4 < uVar16 + ((uint)(iVar10 * 4) >> 1)) {
          uVar16 = -((uint)*(byte *)(iVar15 + 0x4f) * (uVar4 / 100));
        }
        else {
          iVar18 = 0x7fffffff;
          *(undefined4 *)(iVar15 + 0x14) = uVar7;
          uVar9 = *(uint *)(iVar15 + 0x10) / 100;
          uVar16 = 0x7fffffff / uVar9;
          uVar13 = (uint)*(byte *)(iVar15 + 0x53);
          if (uVar16 != uVar13 * 4 && (int)(uVar16 + uVar13 * -4) < 0 == SBORROW4(uVar16,uVar13 * 4)
             ) {
            iVar18 = uVar9 * uVar13 * 4;
          }
          uVar16 = uVar4 - iVar18 & (int)(uVar4 - iVar18) >> 0x1f;
        }
        goto LAB_0c1aa9ee;
      }
      FUN_0c1a8b90(iVar15);
      iVar10 = *(int *)(iVar18 + 0x10);
    }
    else {
      iVar10 = iVar15;
      if (uVar16 == 0) {
        uVar16 = (uint)*(byte *)(iVar15 + 0x54) << 2 | 1;
        iVar10 = uVar16 * (*(uint *)(iVar15 + 0xc) >> 4);
        if (*(byte *)(iVar15 + 0x55) < 0x1f) {
          iVar19 = -(uVar16 * ((uint)(1 << (uint)*(byte *)(iVar15 + 0x55)) >> 4));
        }
        else {
          iVar19 = -0x7fffffff;
        }
        do {
          iVar5 = FUN_0c1a9b98(iVar18);
          iVar10 = iVar10 - iVar5;
          if (iVar10 <= iVar19) {
            if (*(char *)(iVar15 + 0x4d) != '\b') {
              uVar16 = iVar10 / (int)uVar16 << 4;
              goto LAB_0c1aa9ee;
            }
            break;
          }
        } while (*(char *)(iVar15 + 0x4d) != '\b');
        iVar18 = 0x7fffffff;
        uVar4 = (uint)*(byte *)(iVar15 + 0x53);
        uVar9 = *(uint *)(iVar15 + 0x10) / 100;
        uVar16 = 0x7fffffff / uVar9;
        if (uVar16 != uVar4 * 4 && (int)(uVar16 + uVar4 * -4) < 0 == SBORROW4(uVar16,uVar4 * 4)) {
          iVar18 = uVar9 * uVar4 * 4;
        }
        uVar16 = (*(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc)) - iVar18;
        uVar16 = uVar16 & (int)uVar16 >> 0x1f;
        goto LAB_0c1aa9ee;
      }
    }
    while (*(char *)(iVar10 + 0x4d) != '\0') {
      FUN_0c1a9b98(iVar18);
    }
    uVar4 = FUN_0c1a97f0(iVar18);
    if (uVar4 < uVar16 + (uVar16 >> 3)) {
      piVar14 = *(int **)(iVar15 + 0x58);
      piVar17 = (int *)(iVar15 + 0x58);
      if (piVar14 != (int *)0x0) {
        do {
          if ((*(byte *)((int)piVar14 + 5) & 0x18) == 0) {
            *(byte *)((int)piVar14 + 5) = *(byte *)((int)piVar14 + 5) & 0xf8 | 4;
            piVar3 = (int *)*piVar14;
            piVar17 = piVar14;
          }
          else {
            *piVar17 = *piVar14;
            FUN_0c1a8c0c(iVar18);
            piVar3 = (int *)*piVar17;
          }
          piVar14 = piVar3;
        } while (piVar14 != (int *)0x0);
        piVar14 = *(int **)(iVar15 + 0x58);
      }
      piVar17 = *(int **)(iVar15 + 0x60);
      *(int **)(iVar15 + 0x80) = piVar14;
      *(int **)(iVar15 + 0x84) = piVar14;
      *(int **)(iVar15 + 0x88) = piVar14;
      piVar14 = (int *)(iVar15 + 0x60);
      if (piVar17 != (int *)0x0) {
        do {
          if ((*(byte *)((int)piVar17 + 5) & 0x18) == 0) {
            *(byte *)((int)piVar17 + 5) = *(byte *)((int)piVar17 + 5) & 0xf8 | 4;
            piVar3 = (int *)*piVar17;
            piVar14 = piVar17;
          }
          else {
            *piVar14 = *piVar17;
            FUN_0c1a8c0c(iVar18,piVar17);
            piVar3 = (int *)*piVar14;
          }
          piVar17 = piVar3;
        } while (piVar17 != (int *)0x0);
        piVar17 = *(int **)(iVar15 + 0x60);
      }
      *(int **)(iVar15 + 0x8c) = piVar17;
      *(int **)(iVar15 + 0x90) = piVar17;
      *(int **)(iVar15 + 0x94) = piVar17;
      piVar17 = (int *)*(int *)(iVar15 + 0x78);
      piVar14 = (int *)(iVar15 + 0x78);
      while (piVar3 = piVar17, piVar3 != (int *)0x0) {
        if ((*(byte *)((int)piVar3 + 5) & 0x18) == 0) {
          *(byte *)((int)piVar3 + 5) = *(byte *)((int)piVar3 + 5) & 0xf8 | 4;
          piVar17 = (int *)*piVar3;
          piVar14 = piVar3;
        }
        else {
          *piVar14 = *piVar3;
          FUN_0c1a8c0c(iVar18);
          piVar17 = (int *)*piVar14;
        }
      }
      *(int *)(iVar15 + 0x10) = *(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc);
      *(undefined4 *)(iVar15 + 0x14) = 0;
      *(undefined1 *)(iVar15 + 0x4e) = 1;
      FUN_0c1a9f88(iVar18,iVar15);
      uVar16 = -((uint)*(byte *)(iVar15 + 0x4f) *
                ((uint)(*(int *)(iVar15 + 0xc) + *(int *)(iVar15 + 8)) / 100));
LAB_0c1aa9ee:
      iVar18 = *(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc);
      uVar4 = iVar18 + 0x80000001;
      if ((int)uVar4 < (int)uVar16) {
        uVar4 = uVar16;
      }
      *(uint *)(iVar15 + 8) = iVar18 - uVar4;
      *(uint *)(iVar15 + 0xc) = uVar4;
      return;
    }
    *(int *)(iVar15 + 0x10) = *(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc);
    iVar10 = *(int *)(iVar18 + 0x10);
    *(undefined1 *)(iVar10 + 0x4d) = 3;
    puVar8 = *(undefined4 **)(iVar10 + 0x58);
    bVar12 = *(byte *)(*(int *)(iVar18 + 0x10) + 0x4c);
    if (puVar8 != (undefined4 *)0x0) {
      bVar11 = *(byte *)((int)puVar8 + 5);
      puVar2 = (undefined4 *)*puVar8;
      puVar20 = (undefined4 *)(iVar10 + 0x58);
      if ((bVar11 & (bVar12 ^ 0x18)) != 0) goto LAB_0c1aaab8;
      do {
        puVar6 = puVar2;
        *(byte *)((int)puVar8 + 5) = bVar12 & 0x18 | bVar11 & 0xc0;
        puVar20 = puVar8;
        while( true ) {
          if (puVar6 == (undefined4 *)0x0) goto LAB_0c1aab60;
          if ((undefined4 *)(iVar10 + 0x58) != puVar20) goto LAB_0c1aab64;
          bVar11 = *(byte *)((int)puVar6 + 5);
          bVar12 = *(byte *)(*(int *)(iVar18 + 0x10) + 0x4c);
          puVar2 = (undefined4 *)*puVar6;
          puVar8 = puVar6;
          if ((bVar11 & (bVar12 ^ 0x18)) == 0) break;
LAB_0c1aaab8:
          puVar6 = puVar2;
          *puVar20 = puVar6;
          switch(*(undefined1 *)(puVar8 + 1)) {
          case 4:
            FUN_0c1b1828(iVar18);
            FUN_0c1aca54(iVar18,puVar8,*(byte *)((int)puVar8 + 7) + 0x11);
            puVar6 = (undefined4 *)*puVar20;
            break;
          case 5:
            FUN_0c1b1de4(iVar18);
            puVar6 = (undefined4 *)*puVar20;
            break;
          case 6:
            FUN_0c1aca54(iVar18,puVar8,(*(byte *)((int)puVar8 + 6) + 4) * 4);
            puVar6 = (undefined4 *)*puVar20;
            break;
          case 7:
            if (*(ushort *)((int)puVar8 + 6) == 0) {
              iVar19 = 0x10;
            }
            else {
              iVar19 = (uint)*(ushort *)((int)puVar8 + 6) * 0x10 + 0x18;
            }
            FUN_0c1aca54(iVar18,puVar8,puVar8[2] + iVar19);
            puVar6 = (undefined4 *)*puVar20;
            break;
          case 8:
            FUN_0c1b1260(iVar18);
            puVar6 = (undefined4 *)*puVar20;
            break;
          case 9:
            if ((undefined4 *)puVar8[2] != puVar8 + 4) {
              FUN_0c1a879c(puVar8);
            }
            FUN_0c1aca54(iVar18,puVar8,0x20);
            puVar6 = (undefined4 *)*puVar20;
            break;
          case 10:
            FUN_0c1a8998(iVar18);
            puVar6 = (undefined4 *)*puVar20;
            break;
          case 0x14:
            FUN_0c1aca54(iVar18,puVar8,puVar8[3] + 0x11);
            puVar6 = (undefined4 *)*puVar20;
            break;
          case 0x26:
            FUN_0c1aca54(iVar18,puVar8,(*(byte *)((int)puVar8 + 6) + 1) * 0x10);
            puVar6 = (undefined4 *)*puVar20;
          }
        }
      } while( true );
    }
LAB_0c1aab60:
    puVar20 = (undefined4 *)0x0;
LAB_0c1aab64:
    *(undefined4 **)(iVar10 + 0x5c) = puVar20;
    iVar10 = *(int *)(iVar18 + 0x10);
    cVar1 = *(char *)(iVar10 + 0x4d);
    while (cVar1 != '\b') {
      FUN_0c1a9b98(iVar18);
      cVar1 = *(char *)(iVar10 + 0x4d);
    }
    iVar18 = 0x7fffffff;
    uVar9 = (uint)*(byte *)(iVar15 + 0x53);
    uVar13 = *(uint *)(iVar15 + 0x10) / 100;
    uVar16 = 0x7fffffff / uVar13;
    if (uVar16 != uVar9 * 4 && (int)(uVar16 + uVar9 * -4) < 0 == SBORROW4(uVar16,uVar9 * 4)) {
      iVar18 = uVar13 * uVar9 * 4;
    }
    uVar16 = (*(int *)(iVar15 + 8) + *(int *)(iVar15 + 0xc)) - iVar18;
    FUN_0c1b0f5c(iVar15,uVar16 & (int)uVar16 >> 0x1f);
    *(uint *)(iVar15 + 0x14) = uVar4;
  }
  return;
}


