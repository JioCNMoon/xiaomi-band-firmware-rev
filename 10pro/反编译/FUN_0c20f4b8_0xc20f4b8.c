// FUN_0c20f4b8 @ 0xc20f4b8  (thumb)

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_0c20f4b8(void)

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
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  byte *unaff_r4;
  int iVar14;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  byte bVar15;
  int *unaff_r9;
  int iVar16;
  uint unaff_r10;
  int unaff_r11;
  int iVar17;
  bool bVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  
code_r0x0c20f4b8:
  iVar12 = *(int *)(unaff_r11 + 8);
  if (*(int *)(unaff_r11 + 0xc) != -1) goto LAB_0c20f8b0;
  uVar3 = *(ushort *)(iVar12 + 6);
  if (uVar3 != 0x2d) {
    if (0x2d < uVar3) {
      if (uVar3 != 0x31) goto LAB_0c20f4d2;
      goto LAB_0c20f5a2;
    }
    if ((uVar3 == 0xd) || (uVar3 == 0x10)) goto LAB_0c20f5a2;
LAB_0c20f4d2:
    FUN_0c124180(0x2cb3a3ec,0x84cb,0);
    if (*(char *)(unaff_r5 + 1) == '!') {
      pbVar6 = (byte *)(unaff_r5 + 2);
      unaff_r7[5] = (int)pbVar6;
      if (pbVar6 < unaff_r4) {
        do {
          bVar15 = *pbVar6;
          if ((bVar15 == 10) || (bVar15 == 0xd)) break;
          if ((int)((uint)bVar15 << 0x18) < 0) {
            iVar12 = FUN_0c21a42c(pbVar6,6,unaff_r7 + 5);
            pbVar6 = (byte *)unaff_r7[5];
            if (iVar12 - 0x2028U < 2) break;
            if (iVar12 == -1) goto FUN_0c20f4f0;
          }
          else {
FUN_0c20f4f0:
            pbVar6 = pbVar6 + 1;
            unaff_r7[5] = (int)pbVar6;
          }
        } while (pbVar6 < (byte *)unaff_r7[0x15]);
      }
      unaff_r7[0x14] = (int)pbVar6;
    }
    uVar10 = unaff_r7[0x27];
    unaff_r10 = uVar10 & 3;
    if (unaff_r10 == 2) goto LAB_0c20f4aa;
    bVar1 = (byte)((uVar10 << 0x1c) >> 0x18);
    bVar15 = bVar1 >> 7;
    if ((int)(uVar10 << 0x1b) < 0) {
      bVar15 = bVar1 >> 7 | 2;
    }
    if (unaff_r10 != 1) {
      iVar14 = 0;
      unaff_r7[1] = 0;
      goto LAB_0c20ef28;
    }
    func_0x0c4c85b0(unaff_r7[0x26]);
    iVar12 = FUN_0c1d4dcc();
    if (iVar12 == 0) {
      return 0x600000000;
    }
    iVar14 = (*(code *)**(undefined4 **)(unaff_r6 + 0x10))
                       (*(undefined4 **)(unaff_r6 + 0x10) + 4,0x70);
    if (iVar14 == 0) {
      FUN_0c1cfe3c();
      if (iVar12 < 0xd4) {
        return 0x600000000;
      }
      FUN_0c1b64b4(*(undefined4 *)(unaff_r6 + 0x10),iVar12);
      return 0x600000000;
    }
    unaff_r9 = (int *)func_0x0c4c8980(iVar14,0,0x70);
    *unaff_r9 = 1;
    unaff_r9[1] = iVar12;
    unaff_r9[0x10] = 0;
    unaff_r9[0x11] = 3;
    unaff_r9[0x12] = 0;
    unaff_r9[0x13] = 3;
    unaff_r9[0x18] = 0;
    unaff_r9[0x19] = 3;
    unaff_r9[0x1a] = 0;
    unaff_r9[0x1b] = 3;
    iVar12 = *(int *)(unaff_r6 + 0xe0);
    *(int **)(iVar12 + 4) = unaff_r9 + 2;
    unaff_r9[2] = iVar12;
    unaff_r9[3] = unaff_r6 + 0xe0;
    *(int **)(unaff_r6 + 0xe0) = unaff_r9 + 2;
    unaff_r4 = (byte *)FUN_0c1da474();
    if (unaff_r4 != (byte *)0x0) {
      bVar15 = bVar15 | 1;
      iVar14 = 0;
      iVar12 = unaff_r7[0x27];
      unaff_r7[0x16] = (int)unaff_r4;
      unaff_r4[0x4c] = 1;
      unaff_r4[0x4d] = 0;
      unaff_r4[0x4e] = 0;
      unaff_r4[0x4f] = 0;
      unaff_r4[0x24] = 1;
      unaff_r4[0x25] = 0;
      unaff_r4[0x26] = 0;
      unaff_r4[0x27] = 0;
      *(uint *)(unaff_r4 + 0x68) = (uint)(iVar12 << 0x19) >> 0x1f;
      unaff_r7[1] = 0;
      goto LAB_0c20ef6c;
    }
    goto LAB_0c20f074;
  }
LAB_0c20f5a2:
  iVar14 = *(int *)(iVar12 + 0x20);
  bVar15 = *(byte *)(iVar14 + 0x10);
  unaff_r7[1] = *(int *)(iVar12 + 0x24);
LAB_0c20ef28:
  unaff_r4 = (byte *)FUN_0c1da474();
  if (unaff_r4 == (byte *)0x0) {
    return 0x600000000;
  }
  *(uint *)(unaff_r4 + 0x4c) = (uint)(unaff_r10 != 2);
  iVar12 = unaff_r7[0x27];
  unaff_r7[0x16] = (int)unaff_r4;
  *(uint *)(unaff_r4 + 0x24) = unaff_r10;
  *(uint *)(unaff_r4 + 0x68) = (uint)(iVar12 << 0x19) >> 0x1f;
  if (unaff_r10 == 2) {
    unaff_r9 = (int *)0x0;
    *(uint *)(unaff_r4 + 0x50) = ((uint)*(byte *)(iVar14 + 0x11) << 0x19) >> 0x1f;
    *(uint *)(unaff_r4 + 0x54) = (uint)(*(byte *)(iVar14 + 0x11) >> 7);
    *(uint *)(unaff_r4 + 0x58) = *(byte *)(iVar14 + 0x12) & 1;
    bVar1 = *(byte *)(iVar14 + 0x12);
    unaff_r4[0x6e] = bVar15;
    unaff_r4[0x70] = 0x52;
    unaff_r4[0x71] = 0;
    unaff_r4[0x72] = 0;
    unaff_r4[0x73] = 0;
    *(uint *)(unaff_r4 + 0x5c) = ((uint)bVar1 << 0x1e) >> 0x1f;
  }
  else {
    unaff_r9 = (int *)0x0;
LAB_0c20ef6c:
    unaff_r4[0x6e] = bVar15;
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
    if (iVar14 == 0) goto LAB_0c20ef86;
  }
  uVar3 = *(ushort *)(iVar14 + 0x2a);
  uVar2 = *(ushort *)(iVar14 + 0x28);
  iVar12 = *(int *)(iVar14 + 0x3c);
  unaff_r4[0x140] = 0;
  unaff_r4[0x141] = 0;
  unaff_r4[0x142] = 0;
  unaff_r4[0x143] = 0;
  iVar12 = (uint)uVar2 + (uint)uVar3 + iVar12;
  *(int *)(unaff_r4 + 0x144) = iVar12;
  unaff_r4[0x148] = 0;
  unaff_r4[0x149] = 0;
  unaff_r4[0x14a] = 0;
  unaff_r4[0x14b] = 0;
  if (iVar12 == 0) goto LAB_0c20ef86;
  iVar12 = (*(code *)**(undefined4 **)(unaff_r6 + 0x10))
                     (*(undefined4 **)(unaff_r6 + 0x10) + 4,iVar12 * 8);
  if (iVar12 == 0) goto LAB_0c20f8bc;
  *(int *)(unaff_r4 + 0x148) = iVar12;
  if (unaff_r8 == -3) {
    uVar10 = (uint)*(ushort *)(iVar14 + 0x2a);
    if (uVar10 == 0) goto LAB_0c20f192;
    iVar12 = 0;
    uVar11 = (uint)*(ushort *)(iVar14 + 0x28);
    *unaff_r7 = unaff_r6;
    do {
      iVar8 = *(int *)(iVar14 + 0x20);
      iVar16 = iVar8 + (uVar11 + iVar12) * 0x10;
      if (0 < *(int *)(iVar16 + 4)) {
        iVar7 = *(int *)(unaff_r4 + 0x140);
        iVar9 = *(int *)(unaff_r4 + 0x148);
        *(int *)(unaff_r4 + 0x140) = iVar7 + 1;
        bVar15 = *(byte *)(iVar9 + iVar7 * 8);
        *(byte *)(iVar9 + iVar7 * 8) = bVar15 & 0xfc | 1;
        *(byte *)(iVar9 + iVar7 * 8) =
             bVar15 & 0xf8 | 1 | (byte)((*(byte *)(iVar16 + 0xc) & 1) << 2);
        bVar15 = *(byte *)(iVar9 + iVar7 * 8);
        bVar1 = (byte)((((uint)*(byte *)(iVar16 + 0xc) << 0x1e) >> 0x1f) << 3);
        *(byte *)(iVar9 + iVar7 * 8) = bVar15 & 0xf7 | bVar1;
        *(byte *)(iVar9 + iVar7 * 8) =
             bVar15 & 7 | bVar1 | (byte)((((uint)*(byte *)(iVar16 + 0xc) << 0x19) >> 0x1c) << 4);
        iVar9 = iVar9 + iVar7 * 8;
        *(short *)(iVar9 + 2) = (short)iVar12;
        iVar8 = *(int *)(iVar8 + (uVar11 + iVar12) * 0x10);
        if (0xd3 < iVar8) {
          piVar13 = *(int **)(*(int *)(*(int *)(*unaff_r7 + 0x10) + 0x38) + iVar8 * 4);
          *piVar13 = *piVar13 + 1;
        }
        *(int *)(iVar9 + 4) = iVar8;
        uVar10 = (uint)*(ushort *)(iVar14 + 0x2a);
        uVar11 = (uint)*(ushort *)(iVar14 + 0x28);
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)uVar10);
    unaff_r6 = *unaff_r7;
LAB_0c20f194:
    if (uVar11 != 0) {
      iVar12 = 0;
      do {
        while( true ) {
          iVar16 = *(int *)(unaff_r4 + 0x140);
          iVar8 = *(int *)(unaff_r4 + 0x148);
          *(int *)(unaff_r4 + 0x140) = iVar16 + 1;
          iVar7 = *(int *)(iVar14 + 0x20);
          *(undefined1 *)(iVar8 + iVar16 * 8) = 3;
          iVar8 = iVar8 + iVar16 * 8;
          *(short *)(iVar8 + 2) = (short)iVar12;
          iVar16 = *(int *)(iVar7 + iVar12 * 0x10);
          if (iVar16 < 0xd4) break;
          iVar12 = iVar12 + 1;
          piVar13 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar16 * 4);
          *piVar13 = *piVar13 + 1;
          *(int *)(iVar8 + 4) = iVar16;
          uVar11 = (uint)*(ushort *)(iVar14 + 0x28);
          if ((int)uVar11 <= iVar12) goto LAB_0c20f1e6;
        }
        *(int *)(iVar8 + 4) = iVar16;
        uVar11 = (uint)*(ushort *)(iVar14 + 0x28);
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)uVar11);
    }
LAB_0c20f1e6:
    uVar10 = (uint)*(ushort *)(iVar14 + 0x2a);
    if (uVar10 != 0) {
      iVar12 = 0;
      *unaff_r7 = unaff_r6;
      while( true ) {
        iVar8 = *(int *)(iVar14 + 0x20);
        iVar7 = (uVar11 + iVar12) * 0x10;
        iVar16 = iVar8 + (uVar11 + iVar12) * 0x10;
        if ((*(int *)(iVar16 + 4) == 0) && (*(int *)(iVar8 + iVar7) != 0x53)) {
          iVar17 = *(int *)(unaff_r4 + 0x140);
          iVar9 = *(int *)(unaff_r4 + 0x148);
          *(int *)(unaff_r4 + 0x140) = iVar17 + 1;
          bVar15 = *(byte *)(iVar9 + iVar17 * 8);
          *(byte *)(iVar9 + iVar17 * 8) = bVar15 & 0xfc | 1;
          *(byte *)(iVar9 + iVar17 * 8) =
               bVar15 & 0xf8 | 1 | (byte)((*(byte *)(iVar16 + 0xc) & 1) << 2);
          bVar15 = *(byte *)(iVar9 + iVar17 * 8);
          bVar1 = (byte)((((uint)*(byte *)(iVar16 + 0xc) << 0x1e) >> 0x1f) << 3);
          *(byte *)(iVar9 + iVar17 * 8) = bVar15 & 0xf7 | bVar1;
          *(byte *)(iVar9 + iVar17 * 8) =
               bVar15 & 7 | bVar1 | (byte)((((uint)*(byte *)(iVar16 + 0xc) << 0x19) >> 0x1c) << 4);
          iVar9 = iVar9 + iVar17 * 8;
          *(short *)(iVar9 + 2) = (short)iVar12;
          iVar8 = *(int *)(iVar8 + iVar7);
          if (0xd3 < iVar8) {
            piVar13 = *(int **)(*(int *)(*(int *)(*unaff_r7 + 0x10) + 0x38) + iVar8 * 4);
            *piVar13 = *piVar13 + 1;
          }
          *(int *)(iVar9 + 4) = iVar8;
          uVar10 = (uint)*(ushort *)(iVar14 + 0x2a);
        }
        iVar12 = iVar12 + 1;
        if ((int)uVar10 <= iVar12) break;
        uVar11 = (uint)*(ushort *)(iVar14 + 0x28);
      }
      unaff_r6 = *unaff_r7;
    }
  }
  else {
    if (-1 < unaff_r8) {
      do {
        iVar16 = *(int *)(iVar14 + 0x20);
        iVar12 = (uint)*(ushort *)(iVar14 + 0x28) + unaff_r8;
        iVar8 = iVar16 + iVar12 * 0x10;
        if (0 < *(int *)(iVar8 + 4)) {
          iVar7 = *(int *)(unaff_r4 + 0x140);
          iVar9 = *(int *)(unaff_r4 + 0x148);
          *(int *)(unaff_r4 + 0x140) = iVar7 + 1;
          bVar15 = *(byte *)(iVar9 + iVar7 * 8);
          *(byte *)(iVar9 + iVar7 * 8) = bVar15 & 0xfc | 1;
          *(byte *)(iVar9 + iVar7 * 8) =
               bVar15 & 0xf8 | 1 | (byte)((*(byte *)(iVar8 + 0xc) & 1) << 2);
          bVar15 = *(byte *)(iVar9 + iVar7 * 8);
          bVar1 = (byte)((((uint)*(byte *)(iVar8 + 0xc) << 0x1e) >> 0x1f) << 3);
          *(byte *)(iVar9 + iVar7 * 8) = bVar15 & 0xf7 | bVar1;
          *(byte *)(iVar9 + iVar7 * 8) =
               bVar15 & 7 | bVar1 | (byte)((((uint)*(byte *)(iVar8 + 0xc) << 0x19) >> 0x1c) << 4);
          iVar9 = iVar9 + iVar7 * 8;
          *(short *)(iVar9 + 2) = (short)unaff_r8;
          iVar12 = *(int *)(iVar16 + iVar12 * 0x10);
          if (0xd3 < iVar12) {
            piVar13 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar12 * 4);
            *piVar13 = *piVar13 + 1;
          }
          *(int *)(iVar9 + 4) = iVar12;
        }
        unaff_r8 = *(int *)(iVar8 + 8);
      } while (-1 < unaff_r8);
    }
    if (unaff_r8 != -2) {
LAB_0c20f192:
      uVar11 = (uint)*(ushort *)(iVar14 + 0x28);
      goto LAB_0c20f194;
    }
    uVar10 = (uint)*(ushort *)(iVar14 + 0x2a);
    if (uVar10 != 0) {
      iVar12 = 0;
      do {
        iVar16 = *(int *)(iVar14 + 0x20);
        iVar8 = (uint)*(ushort *)(iVar14 + 0x28) + iVar12;
        iVar7 = iVar8 * 0x10;
        iVar8 = iVar16 + iVar8 * 0x10;
        if ((*(int *)(iVar8 + 4) == 0) &&
           ((((iVar9 = *(int *)(iVar16 + iVar7), iVar9 - 0x73U < 3 || (iVar9 == 8)) ||
             (iVar9 == 0x55)) || ((*(byte *)(iVar8 + 0xc) & 0x78) == 0x20)))) {
          iVar9 = *(int *)(unaff_r4 + 0x140);
          iVar17 = *(int *)(unaff_r4 + 0x148);
          *(int *)(unaff_r4 + 0x140) = iVar9 + 1;
          bVar15 = *(byte *)(iVar17 + iVar9 * 8);
          *(byte *)(iVar17 + iVar9 * 8) = bVar15 & 0xfc | 1;
          *(byte *)(iVar17 + iVar9 * 8) =
               bVar15 & 0xf8 | 1 | (byte)((*(byte *)(iVar8 + 0xc) & 1) << 2);
          bVar15 = *(byte *)(iVar17 + iVar9 * 8);
          bVar1 = (byte)((((uint)*(byte *)(iVar8 + 0xc) << 0x1e) >> 0x1f) << 3);
          *(byte *)(iVar17 + iVar9 * 8) = bVar15 & 0xf7 | bVar1;
          *(byte *)(iVar17 + iVar9 * 8) =
               bVar15 & 7 | bVar1 | (byte)((((uint)*(byte *)(iVar8 + 0xc) << 0x19) >> 0x1c) << 4);
          iVar17 = iVar17 + iVar9 * 8;
          *(short *)(iVar17 + 2) = (short)iVar12;
          iVar8 = *(int *)(iVar16 + iVar7);
          if (0xd3 < iVar8) {
            piVar13 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar8 * 4);
            *piVar13 = *piVar13 + 1;
          }
          *(int *)(iVar17 + 4) = iVar8;
          uVar10 = (uint)*(ushort *)(iVar14 + 0x2a);
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)uVar10);
    }
  }
  if (0 < *(int *)(iVar14 + 0x3c)) {
    iVar12 = 0;
    do {
      while( true ) {
        iVar16 = *(int *)(unaff_r4 + 0x140);
        iVar7 = *(int *)(unaff_r4 + 0x148);
        iVar8 = *(int *)(iVar14 + 0x24);
        *(int *)(unaff_r4 + 0x140) = iVar16 + 1;
        *(byte *)(iVar7 + iVar16 * 8) = *(byte *)(iVar7 + iVar16 * 8) & 0xfe;
        bVar15 = *(byte *)(iVar7 + iVar16 * 8);
        bVar1 = (byte)((((uint)*(byte *)(iVar8 + iVar12 * 8) << 0x1e) >> 0x1f) << 1);
        *(byte *)(iVar7 + iVar16 * 8) = bVar15 & 0xfd | bVar1;
        bVar4 = (byte)((((uint)*(byte *)(iVar8 + iVar12 * 8) << 0x1d) >> 0x1f) << 2);
        *(byte *)(iVar7 + iVar16 * 8) = bVar15 & 0xf9 | bVar1 | bVar4;
        bVar5 = (byte)((((uint)*(byte *)(iVar8 + iVar12 * 8) << 0x1c) >> 0x1f) << 3);
        *(byte *)(iVar7 + iVar16 * 8) = bVar15 & 0xf1 | bVar1 | bVar4 | bVar5;
        *(byte *)(iVar7 + iVar16 * 8) =
             bVar15 & 1 | bVar1 | bVar4 | bVar5 | *(byte *)(iVar8 + iVar12 * 8) & 0xf0;
        iVar7 = iVar7 + iVar16 * 8;
        *(short *)(iVar7 + 2) = (short)iVar12;
        iVar8 = *(int *)(iVar8 + iVar12 * 8 + 4);
        if (iVar8 < 0xd4) break;
        iVar12 = iVar12 + 1;
        piVar13 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar8 * 4);
        *piVar13 = *piVar13 + 1;
        *(int *)(iVar7 + 4) = iVar8;
        if (*(int *)(iVar14 + 0x3c) <= iVar12) goto LAB_0c20ef86;
      }
      *(int *)(iVar7 + 4) = iVar8;
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(iVar14 + 0x3c));
  }
LAB_0c20ef86:
  unaff_r7[0x17] = (uint)(unaff_r9 != (int *)0x0);
  piVar13 = unaff_r7 + 6;
  *(int **)(unaff_r4 + 0x194) = unaff_r9;
  unaff_r7[0x18] = (uint)(unaff_r9 == (int *)0x0);
  FUN_0c1d1f64(piVar13);
  *(undefined4 *)(unaff_r4 + 0xf0) = *(undefined4 *)(unaff_r4 + 0xbc);
  iVar14 = unaff_r7[0x16];
  iVar12 = FUN_0c20305c(piVar13);
  if ((iVar12 != 0) || ((unaff_r7[10] == -0x7f && (iVar12 = FUN_0c20386c(piVar13), iVar12 != 0))))
  goto FUN_0c20f05c;
  if (*(uint *)(iVar14 + 0x24) < 2) {
    *(undefined4 *)(iVar14 + 0x28) = 1;
    if (unaff_r7[0x17] != 0) goto LAB_0c20efee;
LAB_0c20f53c:
    iVar12 = *(int *)(iVar14 + 0x7c);
    if (iVar12 < 0x10000) {
      iVar8 = iVar12 + 1;
      if (*(int *)(iVar14 + 0x78) < iVar8) {
        iVar12 = FUN_0c1d05bc(unaff_r7[6],iVar14 + 0x74,0x10,iVar14 + 0x78);
        if (iVar12 != 0) {
          *(undefined4 *)(iVar14 + 0xa4) = 0xffffffff;
          goto FUN_0c20f05c;
        }
        iVar12 = *(int *)(iVar14 + 0x7c);
        iVar8 = iVar12 + 1;
      }
      *(int *)(iVar14 + 0x7c) = iVar8;
      iVar8 = *(int *)(iVar14 + 0x74);
      iVar16 = iVar8 + iVar12 * 0x10;
      *(undefined4 *)(iVar16 + 0xc) = 0;
      *(undefined4 *)(iVar16 + 4) = 0;
      *(undefined4 *)(iVar16 + 8) = 0;
      *(undefined4 *)(iVar8 + iVar12 * 0x10) = 0x53;
      *(uint *)(iVar16 + 0xc) = *(uint *)(iVar16 + 0xc) & 0x8000007f | 0x7fffff80;
      iVar12 = *(int *)(iVar14 + 0x7c) + -1;
      *(int *)(iVar14 + 0xa4) = iVar12;
      if (-1 < iVar12) {
        iVar12 = unaff_r7[10];
        goto joined_r0x0c20f598;
      }
    }
    else {
      FUN_0c1cfd50(unaff_r7[6],0x2cb3b1b4);
      *(undefined4 *)(iVar14 + 0xa4) = 0xffffffff;
    }
    goto FUN_0c20f05c;
  }
  *(uint *)(iVar14 + 0x28) = ~(uint)*(byte *)(iVar14 + 0x6e) & 1;
  if (unaff_r7[0x17] == 0) goto LAB_0c20f53c;
LAB_0c20efee:
  iVar12 = unaff_r7[10];
  if (iVar12 == -0x56) {
    iVar8 = unaff_r7[0x16];
    iVar12 = unaff_r7[7];
LAB_0c20f5b8:
    iVar14 = iVar8 + 0x100;
    if (*(int *)(iVar8 + 0x11c) != iVar12) {
      FUN_0c21a21c(iVar14,0xc0);
      unaff_r7[5] = unaff_r7[7];
      FUN_0c21a158(iVar14,unaff_r7 + 5,4);
      *(int *)(iVar8 + 0x11c) = unaff_r7[7];
    }
    *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
    FUN_0c21a21c(iVar14,0x29);
  }
  else {
    do {
      iVar8 = unaff_r7[0x16];
      if (iVar12 == -0x3b) {
LAB_0c20f48e:
        iVar12 = FUN_0c2076d4(piVar13,0,0,unaff_r7[0xc]);
joined_r0x0c20f02c:
        if (iVar12 != 0) goto FUN_0c20f05c;
        iVar12 = unaff_r7[10];
      }
      else {
        if (iVar12 == -0x7d) {
          if ((unaff_r7[0xe] == 0x87) && (*unaff_r7 = iVar8, unaff_r7[0xf] == 0)) {
            unaff_r7[5] = unaff_r7[0x14];
            iVar12 = FUN_0c1b6560(unaff_r7 + 5,1);
            if (iVar12 == -0x3b) goto LAB_0c20f48e;
            iVar12 = unaff_r7[10];
            iVar8 = *unaff_r7;
            goto LAB_0c20effe;
          }
LAB_0c20f050:
          iVar12 = FUN_0c205a08(piVar13,7);
          goto joined_r0x0c20f02c;
        }
LAB_0c20effe:
        if (iVar12 != -0x33) {
          if ((iVar12 == -0x31) && (*(int *)(iVar8 + 0x194) != 0)) {
            unaff_r7[5] = unaff_r7[0x14];
            iVar12 = FUN_0c1b6560(unaff_r7 + 5,0);
            if ((iVar12 != 0x28) && (iVar12 != 0x2e)) {
              iVar12 = FUN_0c2055e0(piVar13);
              goto joined_r0x0c20f02c;
            }
          }
          goto LAB_0c20f050;
        }
        if (*(int *)(iVar8 + 0x194) == 0) goto LAB_0c20f050;
        iVar12 = FUN_0c20e904(piVar13);
        if (iVar12 != 0) goto FUN_0c20f05c;
        iVar12 = unaff_r7[10];
      }
joined_r0x0c20f598:
    } while (iVar12 != -0x56);
    iVar8 = unaff_r7[0x16];
    iVar12 = unaff_r7[7];
    if (unaff_r7[0x17] != 0) goto LAB_0c20f5b8;
    iVar16 = iVar8 + 0x100;
    if (*(int *)(iVar8 + 0x11c) == iVar12) {
      *unaff_r7 = (int)(unaff_r7 + 5);
    }
    else {
      FUN_0c21a21c(iVar16,0xc0);
      unaff_r7[5] = unaff_r7[7];
      *unaff_r7 = (int)(unaff_r7 + 5);
      FUN_0c21a158(iVar16,unaff_r7 + 5,4);
      *(int *)(iVar8 + 0x11c) = unaff_r7[7];
    }
    *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
    FUN_0c21a21c(iVar16,0x58);
    *(short *)(unaff_r7 + 5) = (short)*(undefined4 *)(iVar14 + 0xa4);
    FUN_0c21a158(unaff_r7[0x16] + 0x100,*unaff_r7,2);
    iVar12 = unaff_r7[0x16];
    iVar14 = iVar12 + 0x100;
    if (*(int *)(iVar12 + 0x11c) != unaff_r7[7]) {
      FUN_0c21a21c(iVar14,0xc0);
      unaff_r7[5] = unaff_r7[7];
      FUN_0c21a158(iVar14,*unaff_r7,4);
      *(int *)(iVar12 + 0x11c) = unaff_r7[7];
    }
    *(undefined4 *)(iVar12 + 0x118) = *(undefined4 *)(iVar12 + 0x104);
    FUN_0c21a21c(iVar14,0x28);
  }
  uVar19 = FUN_0c1eddc8(unaff_r6,unaff_r4);
  iVar12 = (int)(uVar19 >> 0x20);
  piVar13 = (int *)uVar19;
  if (iVar12 == 6) goto LAB_0c20f06e;
  if (unaff_r9 == (int *)0x0) {
    if (unaff_r7[0x27] << 0x1a < 0) {
      return uVar19;
    }
    iVar14 = iVar12 + 2;
    if (iVar14 == 0) {
      uVar20 = FUN_0c1f7d38(unaff_r6,0,piVar13);
      uVar19 = FUN_0c1c48b8(unaff_r6,unaff_r7[2],(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
      return uVar19;
    }
    if (iVar12 != -3) {
      if ((0xfffffff4ffffffff < uVar19) &&
         (iVar12 = *piVar13, *piVar13 = iVar12 + -1, iVar12 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar14,piVar13);
      }
      uVar19 = ActResBP(unaff_r6,0x2cb3cc34);
      return uVar19;
    }
LAB_0c20f408:
    FUN_0c1b8294(unaff_r6,iVar14,piVar13,0xfffffffd);
    iVar12 = FUN_0c1e4218(unaff_r6,piVar13);
    if (((-1 < iVar12) && (iVar12 = FUN_0c1e8d40(unaff_r6,piVar13), -1 < iVar12)) &&
       (uVar19 = FUN_0c1c4928(unaff_r6,piVar13), (int)(uVar19 >> 0x20) != 6)) {
      return uVar19;
    }
    iVar12 = *(int *)(unaff_r6 + 0xe4);
    iVar14 = *(int *)(iVar12 + 4);
    do {
      bVar18 = unaff_r6 + 0xe0 == iVar12;
      iVar8 = iVar12;
      iVar12 = iVar14;
      if (bVar18) {
        return 0x600000000;
      }
      while (*(char *)(iVar8 + 0x4f) != '\0') {
        bVar18 = iVar12 == unaff_r6 + 0xe0;
        iVar8 = iVar12;
        iVar12 = *(int *)(iVar12 + 4);
        if (bVar18) {
          return 0x600000000;
        }
      }
      FUN_0c1ba660(unaff_r6,iVar8 + -8);
      iVar14 = *(int *)(iVar12 + 4);
    } while( true );
  }
  *(ulonglong *)(unaff_r9 + 0x12) = uVar19;
  uVar20 = FUN_0c1d7cd4(unaff_r6,unaff_r9);
  iVar14 = (int)((ulonglong)uVar20 >> 0x20);
  if (-1 < (int)uVar20) {
    *unaff_r9 = *unaff_r9 + 1;
    piVar13 = unaff_r9;
    if (unaff_r7[0x27] << 0x1a < 0) {
      return CONCAT44(0xfffffffd,unaff_r9);
    }
    goto LAB_0c20f408;
  }
  goto LAB_0c20f074;
LAB_0c20f4aa:
  unaff_r11 = *(int *)(*(int *)(unaff_r6 + 0x10) + 0x8c);
  if (unaff_r11 == 0) {
    FUN_0c124180(0x2cb3a3ec,0x84c8,0);
LAB_0c20f8b0:
    iVar12 = FUN_0c124180(0x2cb3a3ec,0x84c9,0);
LAB_0c20f8bc:
    iVar14 = *(int *)(unaff_r6 + 0x10);
    if (*(char *)(iVar14 + 0x88) == '\0') {
      *(undefined1 *)(iVar14 + 0x88) = 1;
      FUN_0c1cfd50();
      *(undefined1 *)(iVar14 + 0x88) = 0;
      if (*(code **)(iVar14 + 0xdc) == (code *)0x0) {
        unaff_r4[0x148] = 0;
        unaff_r4[0x149] = 0;
        unaff_r4[0x14a] = 0;
        unaff_r4[0x14b] = 0;
      }
      else {
        (**(code **)(iVar14 + 0xdc))();
        unaff_r4[0x148] = 0;
        unaff_r4[0x149] = 0;
        unaff_r4[0x14a] = 0;
        unaff_r4[0x14b] = 0;
      }
    }
    else {
      *(int *)(unaff_r4 + 0x148) = iVar12;
    }
FUN_0c20f05c:
    FUN_0c1b952c(unaff_r7 + 6,unaff_r7 + 10);
    FUN_0c1b8534(unaff_r6,unaff_r4);
LAB_0c20f06e:
    if (unaff_r9 != (int *)0x0) {
LAB_0c20f074:
      FUN_0c1ba660(unaff_r6,unaff_r9);
    }
    return 0x600000000;
  }
  goto code_r0x0c20f4b8;
}


