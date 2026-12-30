// FUN_0c20f518 @ 0xc20f518  (thumb)

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_0c20f518(int param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  byte *unaff_r4;
  int iVar13;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  byte bVar14;
  int *unaff_r9;
  uint uVar15;
  int iVar16;
  int iVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  
code_r0x0c20f518:
  pbVar6 = (byte *)unaff_r7[5];
  if (param_1 - 0x2028U < 2) goto LAB_0c20f77a;
  if (param_1 != -1) goto LAB_0c20f4f4;
FUN_0c20f4f0:
  pbVar6 = pbVar6 + 1;
  unaff_r7[5] = (int)pbVar6;
LAB_0c20f4f4:
  if ((byte *)unaff_r7[0x15] <= pbVar6) goto LAB_0c20f77a;
LAB_0c20f4fc:
  bVar14 = *pbVar6;
  if ((bVar14 != 10) && (bVar14 != 0xd)) goto code_r0x0c20f50a;
LAB_0c20f77a:
  unaff_r7[0x14] = (int)pbVar6;
  while( true ) {
    uVar11 = unaff_r7[0x27];
    uVar15 = uVar11 & 3;
    if (uVar15 != 2) break;
    iVar8 = *(int *)(*(int *)(unaff_r6 + 0x10) + 0x8c);
    if (iVar8 == 0) {
      FUN_0c124180(0x2cb3a3ec,0x84c8,0);
LAB_0c20f8b0:
      iVar8 = FUN_0c124180(0x2cb3a3ec,0x84c9,0);
      goto LAB_0c20f8bc;
    }
    iVar9 = *(int *)(iVar8 + 8);
    if (*(int *)(iVar8 + 0xc) != -1) goto LAB_0c20f8b0;
    uVar2 = *(ushort *)(iVar9 + 6);
    if (uVar2 == 0x2d) {
LAB_0c20f5a2:
      iVar13 = *(int *)(iVar9 + 0x20);
      bVar14 = *(byte *)(iVar13 + 0x10);
      unaff_r7[1] = *(int *)(iVar9 + 0x24);
      goto LAB_0c20ef28;
    }
    if (uVar2 < 0x2e) {
      if ((uVar2 == 0xd) || (uVar2 == 0x10)) goto LAB_0c20f5a2;
    }
    else if (uVar2 == 0x31) goto LAB_0c20f5a2;
    FUN_0c124180(0x2cb3a3ec,0x84cb,0);
    if (*(char *)(unaff_r5 + 1) == '!') goto code_r0x0c20f4e6;
  }
  bVar1 = (byte)((uVar11 << 0x1c) >> 0x18);
  bVar14 = bVar1 >> 7;
  if ((int)(uVar11 << 0x1b) < 0) {
    bVar14 = bVar1 >> 7 | 2;
  }
  if (uVar15 == 1) {
    func_0x0c4c85b0(unaff_r7[0x26]);
    iVar8 = FUN_0c1d4dcc();
    if (iVar8 == 0) {
      return 0x600000000;
    }
    iVar13 = (*(code *)**(undefined4 **)(unaff_r6 + 0x10))
                       (*(undefined4 **)(unaff_r6 + 0x10) + 4,0x70);
    if (iVar13 == 0) {
      FUN_0c1cfe3c();
      if (iVar8 < 0xd4) {
        return 0x600000000;
      }
      FUN_0c1b64b4(*(undefined4 *)(unaff_r6 + 0x10),iVar8);
      return 0x600000000;
    }
    unaff_r9 = (int *)func_0x0c4c8980(iVar13,0,0x70);
    *unaff_r9 = 1;
    unaff_r9[1] = iVar8;
    unaff_r9[0x10] = 0;
    unaff_r9[0x11] = 3;
    unaff_r9[0x12] = 0;
    unaff_r9[0x13] = 3;
    unaff_r9[0x18] = 0;
    unaff_r9[0x19] = 3;
    unaff_r9[0x1a] = 0;
    unaff_r9[0x1b] = 3;
    iVar8 = *(int *)(unaff_r6 + 0xe0);
    *(int **)(iVar8 + 4) = unaff_r9 + 2;
    unaff_r9[2] = iVar8;
    unaff_r9[3] = unaff_r6 + 0xe0;
    *(int **)(unaff_r6 + 0xe0) = unaff_r9 + 2;
    unaff_r4 = (byte *)FUN_0c1da474();
    if (unaff_r4 == (byte *)0x0) goto LAB_0c20f074;
    bVar14 = bVar14 | 1;
    iVar13 = 0;
    iVar8 = unaff_r7[0x27];
    unaff_r7[0x16] = (int)unaff_r4;
    unaff_r4[0x4c] = 1;
    unaff_r4[0x4d] = 0;
    unaff_r4[0x4e] = 0;
    unaff_r4[0x4f] = 0;
    unaff_r4[0x24] = 1;
    unaff_r4[0x25] = 0;
    unaff_r4[0x26] = 0;
    unaff_r4[0x27] = 0;
    *(uint *)(unaff_r4 + 0x68) = (uint)(iVar8 << 0x19) >> 0x1f;
    unaff_r7[1] = 0;
LAB_0c20ef6c:
    unaff_r4[0x6e] = bVar14;
    unaff_r4[0x50] = 0;
    unaff_r4[0x51] = 0;
    unaff_r4[0x52] = 0;
    unaff_r4[0x53] = 0;
    unaff_r4[0x54] = 0;
    unaff_r4[0x55] = 0;
    unaff_r4[0x56] = 0;
    unaff_r4[0x57] = 0;
    unaff_r4[0x58] = 0;
    unaff_r4[0x59] = 0;
    unaff_r4[0x5a] = 0;
    unaff_r4[0x5b] = 0;
    unaff_r4[0x5c] = 1;
    unaff_r4[0x5d] = 0;
    unaff_r4[0x5e] = 0;
    unaff_r4[0x5f] = 0;
    unaff_r4[0x70] = 0x52;
    unaff_r4[0x71] = 0;
    unaff_r4[0x72] = 0;
    unaff_r4[0x73] = 0;
    if (iVar13 == 0) goto LAB_0c20ef86;
  }
  else {
    iVar13 = 0;
    unaff_r7[1] = 0;
LAB_0c20ef28:
    unaff_r4 = (byte *)FUN_0c1da474();
    if (unaff_r4 == (byte *)0x0) {
      return 0x600000000;
    }
    *(uint *)(unaff_r4 + 0x4c) = (uint)(uVar15 != 2);
    iVar8 = unaff_r7[0x27];
    unaff_r7[0x16] = (int)unaff_r4;
    *(uint *)(unaff_r4 + 0x24) = uVar15;
    *(uint *)(unaff_r4 + 0x68) = (uint)(iVar8 << 0x19) >> 0x1f;
    if (uVar15 != 2) {
      unaff_r9 = (int *)0x0;
      goto LAB_0c20ef6c;
    }
    unaff_r9 = (int *)0x0;
    *(uint *)(unaff_r4 + 0x50) = ((uint)*(byte *)(iVar13 + 0x11) << 0x19) >> 0x1f;
    *(uint *)(unaff_r4 + 0x54) = (uint)(*(byte *)(iVar13 + 0x11) >> 7);
    *(uint *)(unaff_r4 + 0x58) = *(byte *)(iVar13 + 0x12) & 1;
    bVar1 = *(byte *)(iVar13 + 0x12);
    unaff_r4[0x6e] = bVar14;
    unaff_r4[0x70] = 0x52;
    unaff_r4[0x71] = 0;
    unaff_r4[0x72] = 0;
    unaff_r4[0x73] = 0;
    *(uint *)(unaff_r4 + 0x5c) = ((uint)bVar1 << 0x1e) >> 0x1f;
  }
  uVar2 = *(ushort *)(iVar13 + 0x2a);
  uVar3 = *(ushort *)(iVar13 + 0x28);
  iVar8 = *(int *)(iVar13 + 0x3c);
  unaff_r4[0x140] = 0;
  unaff_r4[0x141] = 0;
  unaff_r4[0x142] = 0;
  unaff_r4[0x143] = 0;
  iVar8 = (uint)uVar3 + (uint)uVar2 + iVar8;
  *(int *)(unaff_r4 + 0x144) = iVar8;
  unaff_r4[0x148] = 0;
  unaff_r4[0x149] = 0;
  unaff_r4[0x14a] = 0;
  unaff_r4[0x14b] = 0;
  if (iVar8 == 0) goto LAB_0c20ef86;
  iVar8 = (*(code *)**(undefined4 **)(unaff_r6 + 0x10))
                    (*(undefined4 **)(unaff_r6 + 0x10) + 4,iVar8 * 8);
  if (iVar8 == 0) {
LAB_0c20f8bc:
    iVar13 = *(int *)(unaff_r6 + 0x10);
    if (*(char *)(iVar13 + 0x88) == '\0') {
      *(undefined1 *)(iVar13 + 0x88) = 1;
      FUN_0c1cfd50();
      *(undefined1 *)(iVar13 + 0x88) = 0;
      if (*(code **)(iVar13 + 0xdc) == (code *)0x0) {
        unaff_r4[0x148] = 0;
        unaff_r4[0x149] = 0;
        unaff_r4[0x14a] = 0;
        unaff_r4[0x14b] = 0;
      }
      else {
        (**(code **)(iVar13 + 0xdc))();
        unaff_r4[0x148] = 0;
        unaff_r4[0x149] = 0;
        unaff_r4[0x14a] = 0;
        unaff_r4[0x14b] = 0;
      }
    }
    else {
      *(int *)(unaff_r4 + 0x148) = iVar8;
    }
    goto FUN_0c20f05c;
  }
  *(int *)(unaff_r4 + 0x148) = iVar8;
  if (unaff_r8 == -3) {
    uVar11 = (uint)*(ushort *)(iVar13 + 0x2a);
    if (uVar11 == 0) goto LAB_0c20f192;
    iVar8 = 0;
    uVar15 = (uint)*(ushort *)(iVar13 + 0x28);
    *unaff_r7 = unaff_r6;
    do {
      iVar9 = *(int *)(iVar13 + 0x20);
      iVar16 = iVar9 + (uVar15 + iVar8) * 0x10;
      if (0 < *(int *)(iVar16 + 4)) {
        iVar7 = *(int *)(unaff_r4 + 0x140);
        iVar10 = *(int *)(unaff_r4 + 0x148);
        *(int *)(unaff_r4 + 0x140) = iVar7 + 1;
        bVar14 = *(byte *)(iVar10 + iVar7 * 8);
        *(byte *)(iVar10 + iVar7 * 8) = bVar14 & 0xfc | 1;
        *(byte *)(iVar10 + iVar7 * 8) =
             bVar14 & 0xf8 | 1 | (byte)((*(byte *)(iVar16 + 0xc) & 1) << 2);
        bVar14 = *(byte *)(iVar10 + iVar7 * 8);
        bVar1 = (byte)((((uint)*(byte *)(iVar16 + 0xc) << 0x1e) >> 0x1f) << 3);
        *(byte *)(iVar10 + iVar7 * 8) = bVar14 & 0xf7 | bVar1;
        *(byte *)(iVar10 + iVar7 * 8) =
             bVar14 & 7 | bVar1 | (byte)((((uint)*(byte *)(iVar16 + 0xc) << 0x19) >> 0x1c) << 4);
        iVar10 = iVar10 + iVar7 * 8;
        *(short *)(iVar10 + 2) = (short)iVar8;
        iVar9 = *(int *)(iVar9 + (uVar15 + iVar8) * 0x10);
        if (0xd3 < iVar9) {
          piVar12 = *(int **)(*(int *)(*(int *)(*unaff_r7 + 0x10) + 0x38) + iVar9 * 4);
          *piVar12 = *piVar12 + 1;
        }
        *(int *)(iVar10 + 4) = iVar9;
        uVar11 = (uint)*(ushort *)(iVar13 + 0x2a);
        uVar15 = (uint)*(ushort *)(iVar13 + 0x28);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar11);
    unaff_r6 = *unaff_r7;
LAB_0c20f194:
    if (uVar15 != 0) {
      iVar8 = 0;
      do {
        while( true ) {
          iVar16 = *(int *)(unaff_r4 + 0x140);
          iVar9 = *(int *)(unaff_r4 + 0x148);
          *(int *)(unaff_r4 + 0x140) = iVar16 + 1;
          iVar7 = *(int *)(iVar13 + 0x20);
          *(undefined1 *)(iVar9 + iVar16 * 8) = 3;
          iVar9 = iVar9 + iVar16 * 8;
          *(short *)(iVar9 + 2) = (short)iVar8;
          iVar16 = *(int *)(iVar7 + iVar8 * 0x10);
          if (iVar16 < 0xd4) break;
          iVar8 = iVar8 + 1;
          piVar12 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar16 * 4);
          *piVar12 = *piVar12 + 1;
          *(int *)(iVar9 + 4) = iVar16;
          uVar15 = (uint)*(ushort *)(iVar13 + 0x28);
          if ((int)uVar15 <= iVar8) goto LAB_0c20f1e6;
        }
        *(int *)(iVar9 + 4) = iVar16;
        uVar15 = (uint)*(ushort *)(iVar13 + 0x28);
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)uVar15);
    }
LAB_0c20f1e6:
    uVar11 = (uint)*(ushort *)(iVar13 + 0x2a);
    if (uVar11 != 0) {
      iVar8 = 0;
      *unaff_r7 = unaff_r6;
      while( true ) {
        iVar9 = *(int *)(iVar13 + 0x20);
        iVar7 = (uVar15 + iVar8) * 0x10;
        iVar16 = iVar9 + (uVar15 + iVar8) * 0x10;
        if ((*(int *)(iVar16 + 4) == 0) && (*(int *)(iVar9 + iVar7) != 0x53)) {
          iVar17 = *(int *)(unaff_r4 + 0x140);
          iVar10 = *(int *)(unaff_r4 + 0x148);
          *(int *)(unaff_r4 + 0x140) = iVar17 + 1;
          bVar14 = *(byte *)(iVar10 + iVar17 * 8);
          *(byte *)(iVar10 + iVar17 * 8) = bVar14 & 0xfc | 1;
          *(byte *)(iVar10 + iVar17 * 8) =
               bVar14 & 0xf8 | 1 | (byte)((*(byte *)(iVar16 + 0xc) & 1) << 2);
          bVar14 = *(byte *)(iVar10 + iVar17 * 8);
          bVar1 = (byte)((((uint)*(byte *)(iVar16 + 0xc) << 0x1e) >> 0x1f) << 3);
          *(byte *)(iVar10 + iVar17 * 8) = bVar14 & 0xf7 | bVar1;
          *(byte *)(iVar10 + iVar17 * 8) =
               bVar14 & 7 | bVar1 | (byte)((((uint)*(byte *)(iVar16 + 0xc) << 0x19) >> 0x1c) << 4);
          iVar10 = iVar10 + iVar17 * 8;
          *(short *)(iVar10 + 2) = (short)iVar8;
          iVar9 = *(int *)(iVar9 + iVar7);
          if (0xd3 < iVar9) {
            piVar12 = *(int **)(*(int *)(*(int *)(*unaff_r7 + 0x10) + 0x38) + iVar9 * 4);
            *piVar12 = *piVar12 + 1;
          }
          *(int *)(iVar10 + 4) = iVar9;
          uVar11 = (uint)*(ushort *)(iVar13 + 0x2a);
        }
        iVar8 = iVar8 + 1;
        if ((int)uVar11 <= iVar8) break;
        uVar15 = (uint)*(ushort *)(iVar13 + 0x28);
      }
      unaff_r6 = *unaff_r7;
    }
  }
  else {
    if (-1 < unaff_r8) {
      do {
        iVar16 = *(int *)(iVar13 + 0x20);
        iVar8 = (uint)*(ushort *)(iVar13 + 0x28) + unaff_r8;
        iVar9 = iVar16 + iVar8 * 0x10;
        if (0 < *(int *)(iVar9 + 4)) {
          iVar7 = *(int *)(unaff_r4 + 0x140);
          iVar10 = *(int *)(unaff_r4 + 0x148);
          *(int *)(unaff_r4 + 0x140) = iVar7 + 1;
          bVar14 = *(byte *)(iVar10 + iVar7 * 8);
          *(byte *)(iVar10 + iVar7 * 8) = bVar14 & 0xfc | 1;
          *(byte *)(iVar10 + iVar7 * 8) =
               bVar14 & 0xf8 | 1 | (byte)((*(byte *)(iVar9 + 0xc) & 1) << 2);
          bVar14 = *(byte *)(iVar10 + iVar7 * 8);
          bVar1 = (byte)((((uint)*(byte *)(iVar9 + 0xc) << 0x1e) >> 0x1f) << 3);
          *(byte *)(iVar10 + iVar7 * 8) = bVar14 & 0xf7 | bVar1;
          *(byte *)(iVar10 + iVar7 * 8) =
               bVar14 & 7 | bVar1 | (byte)((((uint)*(byte *)(iVar9 + 0xc) << 0x19) >> 0x1c) << 4);
          iVar10 = iVar10 + iVar7 * 8;
          *(short *)(iVar10 + 2) = (short)unaff_r8;
          iVar8 = *(int *)(iVar16 + iVar8 * 0x10);
          if (0xd3 < iVar8) {
            piVar12 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar8 * 4);
            *piVar12 = *piVar12 + 1;
          }
          *(int *)(iVar10 + 4) = iVar8;
        }
        unaff_r8 = *(int *)(iVar9 + 8);
      } while (-1 < unaff_r8);
    }
    if (unaff_r8 != -2) {
LAB_0c20f192:
      uVar15 = (uint)*(ushort *)(iVar13 + 0x28);
      goto LAB_0c20f194;
    }
    uVar11 = (uint)*(ushort *)(iVar13 + 0x2a);
    if (uVar11 != 0) {
      iVar8 = 0;
      do {
        iVar16 = *(int *)(iVar13 + 0x20);
        iVar9 = (uint)*(ushort *)(iVar13 + 0x28) + iVar8;
        iVar7 = iVar9 * 0x10;
        iVar9 = iVar16 + iVar9 * 0x10;
        if ((*(int *)(iVar9 + 4) == 0) &&
           ((((iVar10 = *(int *)(iVar16 + iVar7), iVar10 - 0x73U < 3 || (iVar10 == 8)) ||
             (iVar10 == 0x55)) || ((*(byte *)(iVar9 + 0xc) & 0x78) == 0x20)))) {
          iVar10 = *(int *)(unaff_r4 + 0x140);
          iVar17 = *(int *)(unaff_r4 + 0x148);
          *(int *)(unaff_r4 + 0x140) = iVar10 + 1;
          bVar14 = *(byte *)(iVar17 + iVar10 * 8);
          *(byte *)(iVar17 + iVar10 * 8) = bVar14 & 0xfc | 1;
          *(byte *)(iVar17 + iVar10 * 8) =
               bVar14 & 0xf8 | 1 | (byte)((*(byte *)(iVar9 + 0xc) & 1) << 2);
          bVar14 = *(byte *)(iVar17 + iVar10 * 8);
          bVar1 = (byte)((((uint)*(byte *)(iVar9 + 0xc) << 0x1e) >> 0x1f) << 3);
          *(byte *)(iVar17 + iVar10 * 8) = bVar14 & 0xf7 | bVar1;
          *(byte *)(iVar17 + iVar10 * 8) =
               bVar14 & 7 | bVar1 | (byte)((((uint)*(byte *)(iVar9 + 0xc) << 0x19) >> 0x1c) << 4);
          iVar17 = iVar17 + iVar10 * 8;
          *(short *)(iVar17 + 2) = (short)iVar8;
          iVar9 = *(int *)(iVar16 + iVar7);
          if (0xd3 < iVar9) {
            piVar12 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar9 * 4);
            *piVar12 = *piVar12 + 1;
          }
          *(int *)(iVar17 + 4) = iVar9;
          uVar11 = (uint)*(ushort *)(iVar13 + 0x2a);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)uVar11);
    }
  }
  if (0 < *(int *)(iVar13 + 0x3c)) {
    iVar8 = 0;
    do {
      while( true ) {
        iVar16 = *(int *)(unaff_r4 + 0x140);
        iVar7 = *(int *)(unaff_r4 + 0x148);
        iVar9 = *(int *)(iVar13 + 0x24);
        *(int *)(unaff_r4 + 0x140) = iVar16 + 1;
        *(byte *)(iVar7 + iVar16 * 8) = *(byte *)(iVar7 + iVar16 * 8) & 0xfe;
        bVar14 = *(byte *)(iVar7 + iVar16 * 8);
        bVar1 = (byte)((((uint)*(byte *)(iVar9 + iVar8 * 8) << 0x1e) >> 0x1f) << 1);
        *(byte *)(iVar7 + iVar16 * 8) = bVar14 & 0xfd | bVar1;
        bVar4 = (byte)((((uint)*(byte *)(iVar9 + iVar8 * 8) << 0x1d) >> 0x1f) << 2);
        *(byte *)(iVar7 + iVar16 * 8) = bVar14 & 0xf9 | bVar1 | bVar4;
        bVar5 = (byte)((((uint)*(byte *)(iVar9 + iVar8 * 8) << 0x1c) >> 0x1f) << 3);
        *(byte *)(iVar7 + iVar16 * 8) = bVar14 & 0xf1 | bVar1 | bVar4 | bVar5;
        *(byte *)(iVar7 + iVar16 * 8) =
             bVar14 & 1 | bVar1 | bVar4 | bVar5 | *(byte *)(iVar9 + iVar8 * 8) & 0xf0;
        iVar7 = iVar7 + iVar16 * 8;
        *(short *)(iVar7 + 2) = (short)iVar8;
        iVar9 = *(int *)(iVar9 + iVar8 * 8 + 4);
        if (iVar9 < 0xd4) break;
        iVar8 = iVar8 + 1;
        piVar12 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar9 * 4);
        *piVar12 = *piVar12 + 1;
        *(int *)(iVar7 + 4) = iVar9;
        if (*(int *)(iVar13 + 0x3c) <= iVar8) goto LAB_0c20ef86;
      }
      *(int *)(iVar7 + 4) = iVar9;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(iVar13 + 0x3c));
  }
LAB_0c20ef86:
  unaff_r7[0x17] = (uint)(unaff_r9 != (int *)0x0);
  piVar12 = unaff_r7 + 6;
  *(int **)(unaff_r4 + 0x194) = unaff_r9;
  unaff_r7[0x18] = (uint)(unaff_r9 == (int *)0x0);
  FUN_0c1d1f64(piVar12);
  *(undefined4 *)(unaff_r4 + 0xf0) = *(undefined4 *)(unaff_r4 + 0xbc);
  iVar13 = unaff_r7[0x16];
  iVar8 = FUN_0c20305c(piVar12);
  if ((iVar8 != 0) || ((unaff_r7[10] == -0x7f && (iVar8 = FUN_0c20386c(piVar12), iVar8 != 0))))
  goto FUN_0c20f05c;
  if (*(uint *)(iVar13 + 0x24) < 2) {
    *(undefined4 *)(iVar13 + 0x28) = 1;
    if (unaff_r7[0x17] == 0) goto LAB_0c20f53c;
LAB_0c20efee:
    iVar8 = unaff_r7[10];
    if (iVar8 == -0x56) {
      iVar9 = unaff_r7[0x16];
      iVar8 = unaff_r7[7];
LAB_0c20f5b8:
      iVar13 = iVar9 + 0x100;
      if (*(int *)(iVar9 + 0x11c) != iVar8) {
        FUN_0c21a21c(iVar13,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c21a158(iVar13,unaff_r7 + 5,4);
        *(int *)(iVar9 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
      FUN_0c21a21c(iVar13,0x29);
    }
    else {
      do {
        iVar9 = unaff_r7[0x16];
        if (iVar8 == -0x3b) {
LAB_0c20f48e:
          iVar8 = FUN_0c2076d4(piVar12,0,0,unaff_r7[0xc]);
joined_r0x0c20f4a4:
          if (iVar8 != 0) goto FUN_0c20f05c;
          iVar8 = unaff_r7[10];
        }
        else {
          if (iVar8 == -0x7d) {
            if ((unaff_r7[0xe] == 0x87) && (*unaff_r7 = iVar9, unaff_r7[0xf] == 0)) {
              unaff_r7[5] = unaff_r7[0x14];
              iVar8 = FUN_0c1b6560(unaff_r7 + 5,1);
              if (iVar8 == -0x3b) goto LAB_0c20f48e;
              iVar8 = unaff_r7[10];
              iVar9 = *unaff_r7;
              goto LAB_0c20effe;
            }
LAB_0c20f050:
            iVar8 = FUN_0c205a08(piVar12,7);
            goto joined_r0x0c20f4a4;
          }
LAB_0c20effe:
          if (iVar8 != -0x33) {
            if ((iVar8 == -0x31) && (*(int *)(iVar9 + 0x194) != 0)) {
              unaff_r7[5] = unaff_r7[0x14];
              iVar8 = FUN_0c1b6560(unaff_r7 + 5,0);
              if ((iVar8 != 0x28) && (iVar8 != 0x2e)) {
                iVar8 = FUN_0c2055e0(piVar12);
                goto joined_r0x0c20f4a4;
              }
            }
            goto LAB_0c20f050;
          }
          if (*(int *)(iVar9 + 0x194) == 0) goto LAB_0c20f050;
          iVar8 = FUN_0c20e904(piVar12);
          if (iVar8 != 0) goto FUN_0c20f05c;
          iVar8 = unaff_r7[10];
        }
joined_r0x0c20f598:
      } while (iVar8 != -0x56);
      iVar9 = unaff_r7[0x16];
      iVar8 = unaff_r7[7];
      if (unaff_r7[0x17] != 0) goto LAB_0c20f5b8;
      iVar16 = iVar9 + 0x100;
      if (*(int *)(iVar9 + 0x11c) == iVar8) {
        *unaff_r7 = (int)(unaff_r7 + 5);
      }
      else {
        FUN_0c21a21c(iVar16,0xc0);
        unaff_r7[5] = unaff_r7[7];
        *unaff_r7 = (int)(unaff_r7 + 5);
        FUN_0c21a158(iVar16,unaff_r7 + 5,4);
        *(int *)(iVar9 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
      FUN_0c21a21c(iVar16,0x58);
      *(short *)(unaff_r7 + 5) = (short)*(undefined4 *)(iVar13 + 0xa4);
      FUN_0c21a158(unaff_r7[0x16] + 0x100,*unaff_r7,2);
      iVar8 = unaff_r7[0x16];
      iVar13 = iVar8 + 0x100;
      if (*(int *)(iVar8 + 0x11c) != unaff_r7[7]) {
        FUN_0c21a21c(iVar13,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c21a158(iVar13,*unaff_r7,4);
        *(int *)(iVar8 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
      FUN_0c21a21c(iVar13,0x28);
    }
    uVar18 = FUN_0c1eddc8(unaff_r6,unaff_r4);
    iVar8 = (int)(uVar18 >> 0x20);
    piVar12 = (int *)uVar18;
    if (iVar8 != 6) {
      if (unaff_r9 == (int *)0x0) {
        if (unaff_r7[0x27] << 0x1a < 0) {
          return uVar18;
        }
        iVar13 = iVar8 + 2;
        if (iVar13 == 0) {
          uVar19 = FUN_0c1f7d38(unaff_r6,0,piVar12);
          uVar18 = FUN_0c1c48b8(unaff_r6,unaff_r7[2],(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
          return uVar18;
        }
        if (iVar8 != -3) {
          if ((0xfffffff4ffffffff < uVar18) &&
             (iVar8 = *piVar12, *piVar12 = iVar8 + -1, iVar8 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar13,piVar12);
          }
          uVar18 = ActResBP(unaff_r6,0x2cb3cc34);
          return uVar18;
        }
LAB_0c20f408:
        FUN_0c1b8294(unaff_r6,iVar13,piVar12,0xfffffffd);
        iVar8 = FUN_0c1e4218(unaff_r6,piVar12);
        if (((-1 < iVar8) && (iVar8 = FUN_0c1e8d40(unaff_r6,piVar12), -1 < iVar8)) &&
           (uVar18 = FUN_0c1c4928(unaff_r6,piVar12), (int)(uVar18 >> 0x20) != 6)) {
          return uVar18;
        }
        iVar13 = *(int *)(*(int *)(unaff_r6 + 0xe4) + 4);
        iVar8 = *(int *)(unaff_r6 + 0xe4);
        while (iVar9 = iVar13, unaff_r6 + 0xe0 != iVar8) {
          if (*(char *)(iVar8 + 0x4f) == '\0') {
            FUN_0c1ba660(unaff_r6,iVar8 + -8);
            iVar13 = *(int *)(iVar9 + 4);
            iVar8 = iVar9;
          }
          else {
            iVar13 = *(int *)(iVar9 + 4);
            iVar8 = iVar9;
          }
        }
        return 0x600000000;
      }
      *(ulonglong *)(unaff_r9 + 0x12) = uVar18;
      uVar19 = FUN_0c1d7cd4(unaff_r6,unaff_r9);
      iVar13 = (int)((ulonglong)uVar19 >> 0x20);
      if (-1 < (int)uVar19) {
        *unaff_r9 = *unaff_r9 + 1;
        piVar12 = unaff_r9;
        if (unaff_r7[0x27] << 0x1a < 0) {
          return CONCAT44(0xfffffffd,unaff_r9);
        }
        goto LAB_0c20f408;
      }
      goto LAB_0c20f074;
    }
  }
  else {
    *(uint *)(iVar13 + 0x28) = ~(uint)*(byte *)(iVar13 + 0x6e) & 1;
    if (unaff_r7[0x17] != 0) goto LAB_0c20efee;
LAB_0c20f53c:
    iVar8 = *(int *)(iVar13 + 0x7c);
    if (iVar8 < 0x10000) {
      iVar9 = iVar8 + 1;
      if (*(int *)(iVar13 + 0x78) < iVar9) {
        iVar8 = FUN_0c1d05bc(unaff_r7[6],iVar13 + 0x74,0x10,iVar13 + 0x78);
        if (iVar8 != 0) {
          *(undefined4 *)(iVar13 + 0xa4) = 0xffffffff;
          goto FUN_0c20f05c;
        }
        iVar8 = *(int *)(iVar13 + 0x7c);
        iVar9 = iVar8 + 1;
      }
      *(int *)(iVar13 + 0x7c) = iVar9;
      iVar9 = *(int *)(iVar13 + 0x74);
      iVar16 = iVar9 + iVar8 * 0x10;
      *(undefined4 *)(iVar16 + 0xc) = 0;
      *(undefined4 *)(iVar16 + 4) = 0;
      *(undefined4 *)(iVar16 + 8) = 0;
      *(undefined4 *)(iVar9 + iVar8 * 0x10) = 0x53;
      *(uint *)(iVar16 + 0xc) = *(uint *)(iVar16 + 0xc) & 0x8000007f | 0x7fffff80;
      iVar8 = *(int *)(iVar13 + 0x7c) + -1;
      *(int *)(iVar13 + 0xa4) = iVar8;
      if (-1 < iVar8) {
        iVar8 = unaff_r7[10];
        goto joined_r0x0c20f598;
      }
    }
    else {
      FUN_0c1cfd50(unaff_r7[6],0x2cb3b1b4);
      *(undefined4 *)(iVar13 + 0xa4) = 0xffffffff;
    }
FUN_0c20f05c:
    FUN_0c1b952c(unaff_r7 + 6,unaff_r7 + 10);
    FUN_0c1b8534(unaff_r6,unaff_r4);
  }
  if (unaff_r9 == (int *)0x0) {
    return 0x600000000;
  }
LAB_0c20f074:
  FUN_0c1ba660(unaff_r6,unaff_r9);
  return 0x600000000;
code_r0x0c20f50a:
  if ((int)((uint)bVar14 << 0x18) < 0) goto code_r0x0c20f50e;
  goto FUN_0c20f4f0;
code_r0x0c20f50e:
  param_1 = FUN_0c21a42c(pbVar6,6,unaff_r7 + 5);
  goto code_r0x0c20f518;
code_r0x0c20f4e6:
  pbVar6 = (byte *)(unaff_r5 + 2);
  unaff_r7[5] = (int)pbVar6;
  if (pbVar6 < unaff_r4) goto LAB_0c20f4fc;
  goto LAB_0c20f77a;
}


