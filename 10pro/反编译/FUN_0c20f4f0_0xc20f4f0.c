// FUN_0c20f4f0 @ 0xc20f4f0  (thumb)

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_0c20f4f0(byte *param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  byte *unaff_r4;
  int iVar12;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  byte bVar13;
  int *unaff_r9;
  uint uVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  
code_r0x0c20f4f0:
  param_1 = param_1 + 1;
  unaff_r7[5] = (int)param_1;
LAB_0c20f4f4:
  if ((byte *)unaff_r7[0x15] <= param_1) goto LAB_0c20f77a;
LAB_0c20f4fc:
  bVar13 = *param_1;
  if ((bVar13 != 10) && (bVar13 != 0xd)) {
    if (-1 < (int)((uint)bVar13 << 0x18)) goto code_r0x0c20f4f0;
    iVar6 = FUN_0c21a42c(param_1,6,unaff_r7 + 5);
    param_1 = (byte *)unaff_r7[5];
    if (1 < iVar6 - 0x2028U) goto code_r0x0c20f528;
  }
LAB_0c20f77a:
  unaff_r7[0x14] = (int)param_1;
  while( true ) {
    uVar10 = unaff_r7[0x27];
    uVar14 = uVar10 & 3;
    if (uVar14 != 2) break;
    iVar6 = *(int *)(*(int *)(unaff_r6 + 0x10) + 0x8c);
    if (iVar6 == 0) {
      FUN_0c124180(0x2cb3a3ec,0x84c8,0);
LAB_0c20f8b0:
      iVar6 = FUN_0c124180(0x2cb3a3ec,0x84c9,0);
      goto LAB_0c20f8bc;
    }
    iVar8 = *(int *)(iVar6 + 8);
    if (*(int *)(iVar6 + 0xc) != -1) goto LAB_0c20f8b0;
    uVar2 = *(ushort *)(iVar8 + 6);
    if (uVar2 == 0x2d) {
LAB_0c20f5a2:
      iVar12 = *(int *)(iVar8 + 0x20);
      bVar13 = *(byte *)(iVar12 + 0x10);
      unaff_r7[1] = *(int *)(iVar8 + 0x24);
      goto LAB_0c20ef28;
    }
    if (uVar2 < 0x2e) {
      if ((uVar2 == 0xd) || (uVar2 == 0x10)) goto LAB_0c20f5a2;
    }
    else if (uVar2 == 0x31) goto LAB_0c20f5a2;
    FUN_0c124180(0x2cb3a3ec,0x84cb,0);
    if (*(char *)(unaff_r5 + 1) == '!') goto code_r0x0c20f4e6;
  }
  bVar1 = (byte)((uVar10 << 0x1c) >> 0x18);
  bVar13 = bVar1 >> 7;
  if ((int)(uVar10 << 0x1b) < 0) {
    bVar13 = bVar1 >> 7 | 2;
  }
  if (uVar14 == 1) {
    func_0x0c4c85b0(unaff_r7[0x26]);
    iVar6 = FUN_0c1d4dcc();
    if (iVar6 == 0) {
      return 0x600000000;
    }
    iVar12 = (*(code *)**(undefined4 **)(unaff_r6 + 0x10))
                       (*(undefined4 **)(unaff_r6 + 0x10) + 4,0x70);
    if (iVar12 == 0) {
      FUN_0c1cfe3c();
      if (iVar6 < 0xd4) {
        return 0x600000000;
      }
      FUN_0c1b64b4(*(undefined4 *)(unaff_r6 + 0x10),iVar6);
      return 0x600000000;
    }
    unaff_r9 = (int *)func_0x0c4c8980(iVar12,0,0x70);
    *unaff_r9 = 1;
    unaff_r9[1] = iVar6;
    unaff_r9[0x10] = 0;
    unaff_r9[0x11] = 3;
    unaff_r9[0x12] = 0;
    unaff_r9[0x13] = 3;
    unaff_r9[0x18] = 0;
    unaff_r9[0x19] = 3;
    unaff_r9[0x1a] = 0;
    unaff_r9[0x1b] = 3;
    iVar6 = *(int *)(unaff_r6 + 0xe0);
    *(int **)(iVar6 + 4) = unaff_r9 + 2;
    unaff_r9[2] = iVar6;
    unaff_r9[3] = unaff_r6 + 0xe0;
    *(int **)(unaff_r6 + 0xe0) = unaff_r9 + 2;
    unaff_r4 = (byte *)FUN_0c1da474();
    if (unaff_r4 == (byte *)0x0) goto LAB_0c20f074;
    bVar13 = bVar13 | 1;
    iVar12 = 0;
    iVar6 = unaff_r7[0x27];
    unaff_r7[0x16] = (int)unaff_r4;
    unaff_r4[0x4c] = 1;
    unaff_r4[0x4d] = 0;
    unaff_r4[0x4e] = 0;
    unaff_r4[0x4f] = 0;
    unaff_r4[0x24] = 1;
    unaff_r4[0x25] = 0;
    unaff_r4[0x26] = 0;
    unaff_r4[0x27] = 0;
    *(uint *)(unaff_r4 + 0x68) = (uint)(iVar6 << 0x19) >> 0x1f;
    unaff_r7[1] = 0;
LAB_0c20ef6c:
    unaff_r4[0x6e] = bVar13;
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
    if (iVar12 == 0) goto LAB_0c20ef86;
  }
  else {
    iVar12 = 0;
    unaff_r7[1] = 0;
LAB_0c20ef28:
    unaff_r4 = (byte *)FUN_0c1da474();
    if (unaff_r4 == (byte *)0x0) {
      return 0x600000000;
    }
    *(uint *)(unaff_r4 + 0x4c) = (uint)(uVar14 != 2);
    iVar6 = unaff_r7[0x27];
    unaff_r7[0x16] = (int)unaff_r4;
    *(uint *)(unaff_r4 + 0x24) = uVar14;
    *(uint *)(unaff_r4 + 0x68) = (uint)(iVar6 << 0x19) >> 0x1f;
    if (uVar14 != 2) {
      unaff_r9 = (int *)0x0;
      goto LAB_0c20ef6c;
    }
    unaff_r9 = (int *)0x0;
    *(uint *)(unaff_r4 + 0x50) = ((uint)*(byte *)(iVar12 + 0x11) << 0x19) >> 0x1f;
    *(uint *)(unaff_r4 + 0x54) = (uint)(*(byte *)(iVar12 + 0x11) >> 7);
    *(uint *)(unaff_r4 + 0x58) = *(byte *)(iVar12 + 0x12) & 1;
    bVar1 = *(byte *)(iVar12 + 0x12);
    unaff_r4[0x6e] = bVar13;
    unaff_r4[0x70] = 0x52;
    unaff_r4[0x71] = 0;
    unaff_r4[0x72] = 0;
    unaff_r4[0x73] = 0;
    *(uint *)(unaff_r4 + 0x5c) = ((uint)bVar1 << 0x1e) >> 0x1f;
  }
  uVar2 = *(ushort *)(iVar12 + 0x2a);
  uVar3 = *(ushort *)(iVar12 + 0x28);
  iVar6 = *(int *)(iVar12 + 0x3c);
  unaff_r4[0x140] = 0;
  unaff_r4[0x141] = 0;
  unaff_r4[0x142] = 0;
  unaff_r4[0x143] = 0;
  iVar6 = (uint)uVar3 + (uint)uVar2 + iVar6;
  *(int *)(unaff_r4 + 0x144) = iVar6;
  unaff_r4[0x148] = 0;
  unaff_r4[0x149] = 0;
  unaff_r4[0x14a] = 0;
  unaff_r4[0x14b] = 0;
  if (iVar6 == 0) goto LAB_0c20ef86;
  iVar6 = (*(code *)**(undefined4 **)(unaff_r6 + 0x10))
                    (*(undefined4 **)(unaff_r6 + 0x10) + 4,iVar6 * 8);
  if (iVar6 == 0) {
LAB_0c20f8bc:
    iVar12 = *(int *)(unaff_r6 + 0x10);
    if (*(char *)(iVar12 + 0x88) == '\0') {
      *(undefined1 *)(iVar12 + 0x88) = 1;
      FUN_0c1cfd50();
      *(undefined1 *)(iVar12 + 0x88) = 0;
      if (*(code **)(iVar12 + 0xdc) == (code *)0x0) {
        unaff_r4[0x148] = 0;
        unaff_r4[0x149] = 0;
        unaff_r4[0x14a] = 0;
        unaff_r4[0x14b] = 0;
      }
      else {
        (**(code **)(iVar12 + 0xdc))();
        unaff_r4[0x148] = 0;
        unaff_r4[0x149] = 0;
        unaff_r4[0x14a] = 0;
        unaff_r4[0x14b] = 0;
      }
    }
    else {
      *(int *)(unaff_r4 + 0x148) = iVar6;
    }
    goto FUN_0c20f05c;
  }
  *(int *)(unaff_r4 + 0x148) = iVar6;
  if (unaff_r8 == -3) {
    uVar10 = (uint)*(ushort *)(iVar12 + 0x2a);
    if (uVar10 == 0) goto LAB_0c20f192;
    iVar6 = 0;
    uVar14 = (uint)*(ushort *)(iVar12 + 0x28);
    *unaff_r7 = unaff_r6;
    do {
      iVar8 = *(int *)(iVar12 + 0x20);
      iVar15 = iVar8 + (uVar14 + iVar6) * 0x10;
      if (0 < *(int *)(iVar15 + 4)) {
        iVar7 = *(int *)(unaff_r4 + 0x140);
        iVar9 = *(int *)(unaff_r4 + 0x148);
        *(int *)(unaff_r4 + 0x140) = iVar7 + 1;
        bVar13 = *(byte *)(iVar9 + iVar7 * 8);
        *(byte *)(iVar9 + iVar7 * 8) = bVar13 & 0xfc | 1;
        *(byte *)(iVar9 + iVar7 * 8) =
             bVar13 & 0xf8 | 1 | (byte)((*(byte *)(iVar15 + 0xc) & 1) << 2);
        bVar13 = *(byte *)(iVar9 + iVar7 * 8);
        bVar1 = (byte)((((uint)*(byte *)(iVar15 + 0xc) << 0x1e) >> 0x1f) << 3);
        *(byte *)(iVar9 + iVar7 * 8) = bVar13 & 0xf7 | bVar1;
        *(byte *)(iVar9 + iVar7 * 8) =
             bVar13 & 7 | bVar1 | (byte)((((uint)*(byte *)(iVar15 + 0xc) << 0x19) >> 0x1c) << 4);
        iVar9 = iVar9 + iVar7 * 8;
        *(short *)(iVar9 + 2) = (short)iVar6;
        iVar8 = *(int *)(iVar8 + (uVar14 + iVar6) * 0x10);
        if (0xd3 < iVar8) {
          piVar11 = *(int **)(*(int *)(*(int *)(*unaff_r7 + 0x10) + 0x38) + iVar8 * 4);
          *piVar11 = *piVar11 + 1;
        }
        *(int *)(iVar9 + 4) = iVar8;
        uVar10 = (uint)*(ushort *)(iVar12 + 0x2a);
        uVar14 = (uint)*(ushort *)(iVar12 + 0x28);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar10);
    unaff_r6 = *unaff_r7;
LAB_0c20f194:
    if (uVar14 != 0) {
      iVar6 = 0;
      do {
        while( true ) {
          iVar15 = *(int *)(unaff_r4 + 0x140);
          iVar8 = *(int *)(unaff_r4 + 0x148);
          *(int *)(unaff_r4 + 0x140) = iVar15 + 1;
          iVar7 = *(int *)(iVar12 + 0x20);
          *(undefined1 *)(iVar8 + iVar15 * 8) = 3;
          iVar8 = iVar8 + iVar15 * 8;
          *(short *)(iVar8 + 2) = (short)iVar6;
          iVar15 = *(int *)(iVar7 + iVar6 * 0x10);
          if (iVar15 < 0xd4) break;
          iVar6 = iVar6 + 1;
          piVar11 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar15 * 4);
          *piVar11 = *piVar11 + 1;
          *(int *)(iVar8 + 4) = iVar15;
          uVar14 = (uint)*(ushort *)(iVar12 + 0x28);
          if ((int)uVar14 <= iVar6) goto LAB_0c20f1e6;
        }
        *(int *)(iVar8 + 4) = iVar15;
        uVar14 = (uint)*(ushort *)(iVar12 + 0x28);
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uVar14);
    }
LAB_0c20f1e6:
    uVar10 = (uint)*(ushort *)(iVar12 + 0x2a);
    if (uVar10 != 0) {
      iVar6 = 0;
      *unaff_r7 = unaff_r6;
      while( true ) {
        iVar8 = *(int *)(iVar12 + 0x20);
        iVar7 = (uVar14 + iVar6) * 0x10;
        iVar15 = iVar8 + (uVar14 + iVar6) * 0x10;
        if ((*(int *)(iVar15 + 4) == 0) && (*(int *)(iVar8 + iVar7) != 0x53)) {
          iVar16 = *(int *)(unaff_r4 + 0x140);
          iVar9 = *(int *)(unaff_r4 + 0x148);
          *(int *)(unaff_r4 + 0x140) = iVar16 + 1;
          bVar13 = *(byte *)(iVar9 + iVar16 * 8);
          *(byte *)(iVar9 + iVar16 * 8) = bVar13 & 0xfc | 1;
          *(byte *)(iVar9 + iVar16 * 8) =
               bVar13 & 0xf8 | 1 | (byte)((*(byte *)(iVar15 + 0xc) & 1) << 2);
          bVar13 = *(byte *)(iVar9 + iVar16 * 8);
          bVar1 = (byte)((((uint)*(byte *)(iVar15 + 0xc) << 0x1e) >> 0x1f) << 3);
          *(byte *)(iVar9 + iVar16 * 8) = bVar13 & 0xf7 | bVar1;
          *(byte *)(iVar9 + iVar16 * 8) =
               bVar13 & 7 | bVar1 | (byte)((((uint)*(byte *)(iVar15 + 0xc) << 0x19) >> 0x1c) << 4);
          iVar9 = iVar9 + iVar16 * 8;
          *(short *)(iVar9 + 2) = (short)iVar6;
          iVar8 = *(int *)(iVar8 + iVar7);
          if (0xd3 < iVar8) {
            piVar11 = *(int **)(*(int *)(*(int *)(*unaff_r7 + 0x10) + 0x38) + iVar8 * 4);
            *piVar11 = *piVar11 + 1;
          }
          *(int *)(iVar9 + 4) = iVar8;
          uVar10 = (uint)*(ushort *)(iVar12 + 0x2a);
        }
        iVar6 = iVar6 + 1;
        if ((int)uVar10 <= iVar6) break;
        uVar14 = (uint)*(ushort *)(iVar12 + 0x28);
      }
      unaff_r6 = *unaff_r7;
    }
  }
  else {
    if (-1 < unaff_r8) {
      do {
        iVar15 = *(int *)(iVar12 + 0x20);
        iVar6 = (uint)*(ushort *)(iVar12 + 0x28) + unaff_r8;
        iVar8 = iVar15 + iVar6 * 0x10;
        if (0 < *(int *)(iVar8 + 4)) {
          iVar7 = *(int *)(unaff_r4 + 0x140);
          iVar9 = *(int *)(unaff_r4 + 0x148);
          *(int *)(unaff_r4 + 0x140) = iVar7 + 1;
          bVar13 = *(byte *)(iVar9 + iVar7 * 8);
          *(byte *)(iVar9 + iVar7 * 8) = bVar13 & 0xfc | 1;
          *(byte *)(iVar9 + iVar7 * 8) =
               bVar13 & 0xf8 | 1 | (byte)((*(byte *)(iVar8 + 0xc) & 1) << 2);
          bVar13 = *(byte *)(iVar9 + iVar7 * 8);
          bVar1 = (byte)((((uint)*(byte *)(iVar8 + 0xc) << 0x1e) >> 0x1f) << 3);
          *(byte *)(iVar9 + iVar7 * 8) = bVar13 & 0xf7 | bVar1;
          *(byte *)(iVar9 + iVar7 * 8) =
               bVar13 & 7 | bVar1 | (byte)((((uint)*(byte *)(iVar8 + 0xc) << 0x19) >> 0x1c) << 4);
          iVar9 = iVar9 + iVar7 * 8;
          *(short *)(iVar9 + 2) = (short)unaff_r8;
          iVar6 = *(int *)(iVar15 + iVar6 * 0x10);
          if (0xd3 < iVar6) {
            piVar11 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar6 * 4);
            *piVar11 = *piVar11 + 1;
          }
          *(int *)(iVar9 + 4) = iVar6;
        }
        unaff_r8 = *(int *)(iVar8 + 8);
      } while (-1 < unaff_r8);
    }
    if (unaff_r8 != -2) {
LAB_0c20f192:
      uVar14 = (uint)*(ushort *)(iVar12 + 0x28);
      goto LAB_0c20f194;
    }
    uVar10 = (uint)*(ushort *)(iVar12 + 0x2a);
    if (uVar10 != 0) {
      iVar6 = 0;
      do {
        iVar15 = *(int *)(iVar12 + 0x20);
        iVar8 = (uint)*(ushort *)(iVar12 + 0x28) + iVar6;
        iVar7 = iVar8 * 0x10;
        iVar8 = iVar15 + iVar8 * 0x10;
        if ((*(int *)(iVar8 + 4) == 0) &&
           ((((iVar9 = *(int *)(iVar15 + iVar7), iVar9 - 0x73U < 3 || (iVar9 == 8)) ||
             (iVar9 == 0x55)) || ((*(byte *)(iVar8 + 0xc) & 0x78) == 0x20)))) {
          iVar9 = *(int *)(unaff_r4 + 0x140);
          iVar16 = *(int *)(unaff_r4 + 0x148);
          *(int *)(unaff_r4 + 0x140) = iVar9 + 1;
          bVar13 = *(byte *)(iVar16 + iVar9 * 8);
          *(byte *)(iVar16 + iVar9 * 8) = bVar13 & 0xfc | 1;
          *(byte *)(iVar16 + iVar9 * 8) =
               bVar13 & 0xf8 | 1 | (byte)((*(byte *)(iVar8 + 0xc) & 1) << 2);
          bVar13 = *(byte *)(iVar16 + iVar9 * 8);
          bVar1 = (byte)((((uint)*(byte *)(iVar8 + 0xc) << 0x1e) >> 0x1f) << 3);
          *(byte *)(iVar16 + iVar9 * 8) = bVar13 & 0xf7 | bVar1;
          *(byte *)(iVar16 + iVar9 * 8) =
               bVar13 & 7 | bVar1 | (byte)((((uint)*(byte *)(iVar8 + 0xc) << 0x19) >> 0x1c) << 4);
          iVar16 = iVar16 + iVar9 * 8;
          *(short *)(iVar16 + 2) = (short)iVar6;
          iVar8 = *(int *)(iVar15 + iVar7);
          if (0xd3 < iVar8) {
            piVar11 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar8 * 4);
            *piVar11 = *piVar11 + 1;
          }
          *(int *)(iVar16 + 4) = iVar8;
          uVar10 = (uint)*(ushort *)(iVar12 + 0x2a);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uVar10);
    }
  }
  if (0 < *(int *)(iVar12 + 0x3c)) {
    iVar6 = 0;
    do {
      while( true ) {
        iVar15 = *(int *)(unaff_r4 + 0x140);
        iVar7 = *(int *)(unaff_r4 + 0x148);
        iVar8 = *(int *)(iVar12 + 0x24);
        *(int *)(unaff_r4 + 0x140) = iVar15 + 1;
        *(byte *)(iVar7 + iVar15 * 8) = *(byte *)(iVar7 + iVar15 * 8) & 0xfe;
        bVar13 = *(byte *)(iVar7 + iVar15 * 8);
        bVar1 = (byte)((((uint)*(byte *)(iVar8 + iVar6 * 8) << 0x1e) >> 0x1f) << 1);
        *(byte *)(iVar7 + iVar15 * 8) = bVar13 & 0xfd | bVar1;
        bVar4 = (byte)((((uint)*(byte *)(iVar8 + iVar6 * 8) << 0x1d) >> 0x1f) << 2);
        *(byte *)(iVar7 + iVar15 * 8) = bVar13 & 0xf9 | bVar1 | bVar4;
        bVar5 = (byte)((((uint)*(byte *)(iVar8 + iVar6 * 8) << 0x1c) >> 0x1f) << 3);
        *(byte *)(iVar7 + iVar15 * 8) = bVar13 & 0xf1 | bVar1 | bVar4 | bVar5;
        *(byte *)(iVar7 + iVar15 * 8) =
             bVar13 & 1 | bVar1 | bVar4 | bVar5 | *(byte *)(iVar8 + iVar6 * 8) & 0xf0;
        iVar7 = iVar7 + iVar15 * 8;
        *(short *)(iVar7 + 2) = (short)iVar6;
        iVar8 = *(int *)(iVar8 + iVar6 * 8 + 4);
        if (iVar8 < 0xd4) break;
        iVar6 = iVar6 + 1;
        piVar11 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar8 * 4);
        *piVar11 = *piVar11 + 1;
        *(int *)(iVar7 + 4) = iVar8;
        if (*(int *)(iVar12 + 0x3c) <= iVar6) goto LAB_0c20ef86;
      }
      *(int *)(iVar7 + 4) = iVar8;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar12 + 0x3c));
  }
LAB_0c20ef86:
  unaff_r7[0x17] = (uint)(unaff_r9 != (int *)0x0);
  piVar11 = unaff_r7 + 6;
  *(int **)(unaff_r4 + 0x194) = unaff_r9;
  unaff_r7[0x18] = (uint)(unaff_r9 == (int *)0x0);
  FUN_0c1d1f64(piVar11);
  *(undefined4 *)(unaff_r4 + 0xf0) = *(undefined4 *)(unaff_r4 + 0xbc);
  iVar12 = unaff_r7[0x16];
  iVar6 = FUN_0c20305c(piVar11);
  if ((iVar6 != 0) || ((unaff_r7[10] == -0x7f && (iVar6 = FUN_0c20386c(piVar11), iVar6 != 0))))
  goto FUN_0c20f05c;
  if (*(uint *)(iVar12 + 0x24) < 2) {
    *(undefined4 *)(iVar12 + 0x28) = 1;
    if (unaff_r7[0x17] == 0) goto LAB_0c20f53c;
LAB_0c20efee:
    iVar6 = unaff_r7[10];
    if (iVar6 == -0x56) {
      iVar8 = unaff_r7[0x16];
      iVar6 = unaff_r7[7];
LAB_0c20f5b8:
      iVar12 = iVar8 + 0x100;
      if (*(int *)(iVar8 + 0x11c) != iVar6) {
        FUN_0c21a21c(iVar12,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c21a158(iVar12,unaff_r7 + 5,4);
        *(int *)(iVar8 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
      FUN_0c21a21c(iVar12,0x29);
    }
    else {
      do {
        iVar8 = unaff_r7[0x16];
        if (iVar6 == -0x3b) {
LAB_0c20f48e:
          iVar6 = FUN_0c2076d4(piVar11,0,0,unaff_r7[0xc]);
joined_r0x0c20f4a4:
          if (iVar6 != 0) goto FUN_0c20f05c;
          iVar6 = unaff_r7[10];
        }
        else {
          if (iVar6 == -0x7d) {
            if ((unaff_r7[0xe] == 0x87) && (*unaff_r7 = iVar8, unaff_r7[0xf] == 0)) {
              unaff_r7[5] = unaff_r7[0x14];
              iVar6 = FUN_0c1b6560(unaff_r7 + 5,1);
              if (iVar6 == -0x3b) goto LAB_0c20f48e;
              iVar6 = unaff_r7[10];
              iVar8 = *unaff_r7;
              goto LAB_0c20effe;
            }
LAB_0c20f050:
            iVar6 = FUN_0c205a08(piVar11,7);
            goto joined_r0x0c20f4a4;
          }
LAB_0c20effe:
          if (iVar6 != -0x33) {
            if ((iVar6 == -0x31) && (*(int *)(iVar8 + 0x194) != 0)) {
              unaff_r7[5] = unaff_r7[0x14];
              iVar6 = FUN_0c1b6560(unaff_r7 + 5,0);
              if ((iVar6 != 0x28) && (iVar6 != 0x2e)) {
                iVar6 = FUN_0c2055e0(piVar11);
                goto joined_r0x0c20f4a4;
              }
            }
            goto LAB_0c20f050;
          }
          if (*(int *)(iVar8 + 0x194) == 0) goto LAB_0c20f050;
          iVar6 = FUN_0c20e904(piVar11);
          if (iVar6 != 0) goto FUN_0c20f05c;
          iVar6 = unaff_r7[10];
        }
joined_r0x0c20f598:
      } while (iVar6 != -0x56);
      iVar8 = unaff_r7[0x16];
      iVar6 = unaff_r7[7];
      if (unaff_r7[0x17] != 0) goto LAB_0c20f5b8;
      iVar15 = iVar8 + 0x100;
      if (*(int *)(iVar8 + 0x11c) == iVar6) {
        *unaff_r7 = (int)(unaff_r7 + 5);
      }
      else {
        FUN_0c21a21c(iVar15,0xc0);
        unaff_r7[5] = unaff_r7[7];
        *unaff_r7 = (int)(unaff_r7 + 5);
        FUN_0c21a158(iVar15,unaff_r7 + 5,4);
        *(int *)(iVar8 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
      FUN_0c21a21c(iVar15,0x58);
      *(short *)(unaff_r7 + 5) = (short)*(undefined4 *)(iVar12 + 0xa4);
      FUN_0c21a158(unaff_r7[0x16] + 0x100,*unaff_r7,2);
      iVar6 = unaff_r7[0x16];
      iVar12 = iVar6 + 0x100;
      if (*(int *)(iVar6 + 0x11c) != unaff_r7[7]) {
        FUN_0c21a21c(iVar12,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c21a158(iVar12,*unaff_r7,4);
        *(int *)(iVar6 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
      FUN_0c21a21c(iVar12,0x28);
    }
    uVar17 = FUN_0c1eddc8(unaff_r6,unaff_r4);
    iVar6 = (int)(uVar17 >> 0x20);
    piVar11 = (int *)uVar17;
    if (iVar6 != 6) {
      if (unaff_r9 == (int *)0x0) {
        if (unaff_r7[0x27] << 0x1a < 0) {
          return uVar17;
        }
        iVar12 = iVar6 + 2;
        if (iVar12 == 0) {
          uVar18 = FUN_0c1f7d38(unaff_r6,0,piVar11);
          uVar17 = FUN_0c1c48b8(unaff_r6,unaff_r7[2],(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
          return uVar17;
        }
        if (iVar6 != -3) {
          if ((0xfffffff4ffffffff < uVar17) &&
             (iVar6 = *piVar11, *piVar11 = iVar6 + -1, iVar6 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar12,piVar11);
          }
          uVar17 = ActResBP(unaff_r6,0x2cb3cc34);
          return uVar17;
        }
LAB_0c20f408:
        FUN_0c1b8294(unaff_r6,iVar12,piVar11,0xfffffffd);
        iVar6 = FUN_0c1e4218(unaff_r6,piVar11);
        if (((-1 < iVar6) && (iVar6 = FUN_0c1e8d40(unaff_r6,piVar11), -1 < iVar6)) &&
           (uVar17 = FUN_0c1c4928(unaff_r6,piVar11), (int)(uVar17 >> 0x20) != 6)) {
          return uVar17;
        }
        iVar12 = *(int *)(*(int *)(unaff_r6 + 0xe4) + 4);
        iVar6 = *(int *)(unaff_r6 + 0xe4);
        while (iVar8 = iVar12, unaff_r6 + 0xe0 != iVar6) {
          if (*(char *)(iVar6 + 0x4f) == '\0') {
            FUN_0c1ba660(unaff_r6,iVar6 + -8);
            iVar12 = *(int *)(iVar8 + 4);
            iVar6 = iVar8;
          }
          else {
            iVar12 = *(int *)(iVar8 + 4);
            iVar6 = iVar8;
          }
        }
        return 0x600000000;
      }
      *(ulonglong *)(unaff_r9 + 0x12) = uVar17;
      uVar18 = FUN_0c1d7cd4(unaff_r6,unaff_r9);
      iVar12 = (int)((ulonglong)uVar18 >> 0x20);
      if (-1 < (int)uVar18) {
        *unaff_r9 = *unaff_r9 + 1;
        piVar11 = unaff_r9;
        if (unaff_r7[0x27] << 0x1a < 0) {
          return CONCAT44(0xfffffffd,unaff_r9);
        }
        goto LAB_0c20f408;
      }
      goto LAB_0c20f074;
    }
  }
  else {
    *(uint *)(iVar12 + 0x28) = ~(uint)*(byte *)(iVar12 + 0x6e) & 1;
    if (unaff_r7[0x17] != 0) goto LAB_0c20efee;
LAB_0c20f53c:
    iVar6 = *(int *)(iVar12 + 0x7c);
    if (iVar6 < 0x10000) {
      iVar8 = iVar6 + 1;
      if (*(int *)(iVar12 + 0x78) < iVar8) {
        iVar6 = FUN_0c1d05bc(unaff_r7[6],iVar12 + 0x74,0x10,iVar12 + 0x78);
        if (iVar6 != 0) {
          *(undefined4 *)(iVar12 + 0xa4) = 0xffffffff;
          goto FUN_0c20f05c;
        }
        iVar6 = *(int *)(iVar12 + 0x7c);
        iVar8 = iVar6 + 1;
      }
      *(int *)(iVar12 + 0x7c) = iVar8;
      iVar8 = *(int *)(iVar12 + 0x74);
      iVar15 = iVar8 + iVar6 * 0x10;
      *(undefined4 *)(iVar15 + 0xc) = 0;
      *(undefined4 *)(iVar15 + 4) = 0;
      *(undefined4 *)(iVar15 + 8) = 0;
      *(undefined4 *)(iVar8 + iVar6 * 0x10) = 0x53;
      *(uint *)(iVar15 + 0xc) = *(uint *)(iVar15 + 0xc) & 0x8000007f | 0x7fffff80;
      iVar6 = *(int *)(iVar12 + 0x7c) + -1;
      *(int *)(iVar12 + 0xa4) = iVar6;
      if (-1 < iVar6) {
        iVar6 = unaff_r7[10];
        goto joined_r0x0c20f598;
      }
    }
    else {
      FUN_0c1cfd50(unaff_r7[6],0x2cb3b1b4);
      *(undefined4 *)(iVar12 + 0xa4) = 0xffffffff;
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
code_r0x0c20f528:
  if (iVar6 == -1) goto code_r0x0c20f4f0;
  goto LAB_0c20f4f4;
code_r0x0c20f4e6:
  param_1 = (byte *)(unaff_r5 + 2);
  unaff_r7[5] = (int)param_1;
  if (param_1 < unaff_r4) goto LAB_0c20f4fc;
  goto LAB_0c20f77a;
}


