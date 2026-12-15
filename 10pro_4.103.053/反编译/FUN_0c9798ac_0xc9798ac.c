// FUN_0c9798ac @ 0xc9798ac  (thumb)

undefined4 FUN_0c9798ac(int param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  float fVar17;
  
  iVar8 = iRam2011c1d0;
  uVar9 = (uint)*(byte *)(param_1 + 0x16);
  switch(uVar9) {
  case 1:
    uVar13 = 0;
    uVar14 = 0xff;
    uVar9 = 0;
    break;
  case 2:
    uVar13 = 1;
    uVar14 = 0;
    uVar9 = 1;
    break;
  case 3:
    uVar9 = 2;
    uVar14 = 1;
    uVar13 = uVar9;
    break;
  default:
    goto LAB_0c979af2;
  case 5:
    uVar14 = 4;
    uVar13 = 5;
  }
  if (*(char *)(iRam2011c1d0 + uVar13 * 0x38 + 0x35) != '\0') {
    iVar16 = iRam2011c1d0 + uVar13;
    bVar6 = *(byte *)(iVar16 + 0x2728);
    uVar15 = (uint)bVar6;
    if (uVar15 < 0x28) {
      cVar2 = *(char *)(param_1 + 0x20);
      if (cVar2 == '\0') {
        iVar12 = 0x800000;
      }
      else if (uVar14 < 2) {
        iVar10 = *(int *)(param_1 + 0x1c);
        uVar14 = *(byte *)(iVar10 + 9) & 0xf;
        if (5 < uVar14) {
          uVar14 = 6;
        }
        uVar7 = *(undefined2 *)(uVar14 * 2 + 0x2ce0f164);
        iVar11 = uVar13 * 0x640 + uVar15 * 0x28 + iRam2011c1d0;
        iVar12 = (*(uint *)(iVar10 + 4) & ~((int)*(uint *)(iVar10 + 4) >> 0x1f)) + 0x800000;
        *(uint *)(iVar11 + 0x1b0) =
             (uint)*(byte *)(iVar10 + 0x2a) << 0x10 | (uint)*(byte *)(iVar10 + 0x38) << 0x18 |
             (uint)*(byte *)(iVar10 + 0xb) | (uint)*(byte *)(iVar10 + 0x1b) << 8;
        *(undefined2 *)(iVar11 + 0x1b4) = uVar7;
        *(int *)(iVar11 + 0x1a0) = iVar12;
        if (cVar2 != '\x01') {
          iVar12 = *(int *)(param_1 + 0x1c);
          uVar13 = *(byte *)(iVar12 + 0x18) & 0xf;
          if (5 < uVar13) {
            uVar13 = 6;
          }
          uVar14 = *(uint *)(iVar12 + 0x13);
          *(uint *)(iVar11 + 0x1b0) =
               (uint)*(byte *)(iVar12 + 0x2a) << 0x10 | (uint)*(byte *)(iVar12 + 0x38) << 0x18 |
               (uint)*(byte *)(iVar12 + 0xb) | (uint)*(byte *)(iVar12 + 0x1b) << 8;
          uVar7 = *(undefined2 *)(uVar13 * 2 + 0x2ce0f164);
          iVar12 = (uVar14 & ~((int)uVar14 >> 0x1f)) + 0x800000;
          *(int *)(iVar11 + 0x1a4) = iVar12;
          *(undefined2 *)(iVar11 + 0x1b6) = uVar7;
          if (cVar2 != '\x02') {
            iVar12 = *(int *)(param_1 + 0x1c);
            uVar13 = *(byte *)(iVar12 + 0x27) & 0xf;
            if (5 < uVar13) {
              uVar13 = 6;
            }
            uVar14 = *(uint *)(iVar12 + 0x22);
            *(uint *)(iVar11 + 0x1b0) =
                 (uint)*(byte *)(iVar12 + 0x2a) << 0x10 | (uint)*(byte *)(iVar12 + 0x38) << 0x18 |
                 (uint)*(byte *)(iVar12 + 0xb) | (uint)*(byte *)(iVar12 + 0x1b) << 8;
            uVar7 = *(undefined2 *)(uVar13 * 2 + 0x2ce0f164);
            iVar12 = (uVar14 & ~((int)uVar14 >> 0x1f)) + 0x800000;
            *(int *)(iVar11 + 0x1a8) = iVar12;
            *(undefined2 *)(iVar11 + 0x1b8) = uVar7;
            if (cVar2 != '\x03') {
              iVar12 = *(int *)(param_1 + 0x1c);
              bVar3 = *(byte *)(iVar12 + 0x2a);
              uVar13 = *(byte *)(iVar12 + 0x36) & 0xf;
              if (5 < uVar13) {
                uVar13 = 6;
              }
              uVar7 = *(undefined2 *)(uVar13 * 2 + 0x2ce0f164);
              bVar4 = *(byte *)(iVar12 + 0x38);
              bVar5 = *(byte *)(iVar12 + 0xb);
              bVar1 = *(byte *)(iVar12 + 0x1b);
              iVar12 = (*(uint *)(iVar12 + 0x31) & ~((int)*(uint *)(iVar12 + 0x31) >> 0x1f)) +
                       0x800000;
              *(int *)(iVar11 + 0x1ac) = iVar12;
              *(uint *)(iVar11 + 0x1b0) =
                   (uint)bVar3 << 0x10 | (uint)bVar4 << 0x18 | (uint)bVar5 | (uint)bVar1 << 8;
              *(undefined2 *)(iVar11 + 0x1ba) = uVar7;
            }
          }
        }
      }
      else {
        iVar12 = *(int *)(param_1 + 0x1c);
        fVar17 = ((float)*(byte *)(iVar12 + 0xc) / 255.0) * 160.0;
        fVar17 = (float)((uint)(0.0 < fVar17) * (int)fVar17) +
                 ((float)*(byte *)(iVar12 + 0xb) / 255.0) * 160.0;
        uVar14 = *(byte *)(iVar12 + 9) & 0xf;
        if (5 < uVar14) {
          uVar14 = 6;
        }
        iVar10 = uVar13 * 0x640 + uVar15 * 0x28 + iRam2011c1d0;
        uVar13 = *(uint *)(iVar12 + 4);
        *(undefined2 *)(iVar10 + 0x1b4) = *(undefined2 *)(uVar14 * 2 + 0x2ce0f164);
        iVar12 = (uVar13 & ~((int)uVar13 >> 0x1f)) + 0x800000;
        *(int *)(iVar10 + 0x1a0) = iVar12;
        *(uint *)(iVar10 + 0x1b0) = (uint)(0.0 < fVar17) * (int)fVar17 * 1000;
        if (cVar2 != '\x01') {
          iVar12 = *(int *)(param_1 + 0x1c);
          fVar17 = ((float)*(byte *)(iVar12 + 0x1b) / 255.0) * 160.0;
          fVar17 = (float)((uint)(0.0 < fVar17) * (int)fVar17) +
                   ((float)*(byte *)(iVar12 + 0x1a) / 255.0) * 160.0;
          uVar13 = *(byte *)(iVar12 + 0x18) & 0xf;
          if (5 < uVar13) {
            uVar13 = 6;
          }
          uVar14 = *(uint *)(iVar12 + 0x13);
          *(undefined2 *)(iVar10 + 0x1b6) = *(undefined2 *)(uVar13 * 2 + 0x2ce0f164);
          iVar12 = (uVar14 & ~((int)uVar14 >> 0x1f)) + 0x800000;
          *(int *)(iVar10 + 0x1a4) = iVar12;
          *(uint *)(iVar10 + 0x1b0) = (uint)(0.0 < fVar17) * (int)fVar17 * 1000;
          if (cVar2 != '\x02') {
            iVar12 = *(int *)(param_1 + 0x1c);
            fVar17 = ((float)*(byte *)(iVar12 + 0x2a) / 255.0) * 160.0;
            fVar17 = (float)((uint)(0.0 < fVar17) * (int)fVar17) +
                     ((float)*(byte *)(iVar12 + 0x29) / 255.0) * 160.0;
            uVar13 = *(byte *)(iVar12 + 0x27) & 0xf;
            if (5 < uVar13) {
              uVar13 = 6;
            }
            uVar14 = *(uint *)(iVar12 + 0x22);
            *(undefined2 *)(iVar10 + 0x1b8) = *(undefined2 *)(uVar13 * 2 + 0x2ce0f164);
            iVar12 = (uVar14 & ~((int)uVar14 >> 0x1f)) + 0x800000;
            *(int *)(iVar10 + 0x1a8) = iVar12;
            *(uint *)(iVar10 + 0x1b0) = (uint)(0.0 < fVar17) * (int)fVar17 * 1000;
            if (cVar2 != '\x03') {
              iVar12 = *(int *)(param_1 + 0x1c);
              fVar17 = ((float)*(byte *)(iVar12 + 0x39) / 255.0) * 160.0;
              fVar17 = (float)((uint)(0.0 < fVar17) * (int)fVar17) +
                       ((float)*(byte *)(iVar12 + 0x38) / 255.0) * 160.0;
              uVar13 = *(byte *)(iVar12 + 0x36) & 0xf;
              if (5 < uVar13) {
                uVar13 = 6;
              }
              uVar14 = *(uint *)(iVar12 + 0x31);
              *(undefined2 *)(iVar10 + 0x1ba) = *(undefined2 *)(uVar13 * 2 + 0x2ce0f164);
              iVar12 = (uVar14 & ~((int)uVar14 >> 0x1f)) + 0x800000;
              *(int *)(iVar10 + 0x1ac) = iVar12;
              *(uint *)(iVar10 + 0x1b0) = (uint)(0.0 < fVar17) * (int)fVar17 * 1000;
            }
          }
        }
      }
      if (uVar9 == 5) {
        *(int *)(iVar8 + (uint)*(byte *)(iVar8 + 0x272d) * 0x28 + 0x20e8) = iVar12;
      }
      *(byte *)(iVar16 + 0x2728) = bVar6 + 1;
    }
  }
LAB_0c979af2:
  return 0;
}


