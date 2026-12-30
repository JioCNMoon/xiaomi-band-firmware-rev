// FUN_0c20f08c @ 0xc20f08c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c20ef96) */
/* WARNING: Removing unreachable block (ram,0x0c20ef8c) */
/* WARNING: Removing unreachable block (ram,0x0c20f3da) */
/* WARNING: Removing unreachable block (ram,0x0c20f3ec) */
/* WARNING: Removing unreachable block (ram,0x0c20f074) */
/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_0c20f08c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int unaff_r4;
  int iVar13;
  int *piVar14;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar15;
  bool bVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  
  *(uint *)(unaff_r4 + 0x50) = ((uint)*(byte *)(unaff_r5 + 0x11) << 0x19) >> 0x1f;
  *(uint *)(unaff_r4 + 0x54) = (uint)(*(byte *)(unaff_r5 + 0x11) >> 7);
  *(uint *)(unaff_r4 + 0x58) = *(byte *)(unaff_r5 + 0x12) & 1;
  bVar1 = *(byte *)(unaff_r5 + 0x12);
  *(undefined1 *)(unaff_r4 + 0x6e) = param_4;
  *(undefined4 *)(unaff_r4 + 0x70) = param_2;
  *(uint *)(unaff_r4 + 0x5c) = ((uint)bVar1 << 0x1e) >> 0x1f;
  uVar2 = *(ushort *)(unaff_r5 + 0x2a);
  uVar3 = *(ushort *)(unaff_r5 + 0x28);
  iVar10 = *(int *)(unaff_r5 + 0x3c);
  *(undefined4 *)(unaff_r4 + 0x140) = 0;
  iVar10 = (uint)uVar3 + (uint)uVar2 + iVar10;
  *(int *)(unaff_r4 + 0x144) = iVar10;
  *(undefined4 *)(unaff_r4 + 0x148) = 0;
  if (iVar10 != 0) {
    iVar10 = (*(code *)**(undefined4 **)(unaff_r6 + 0x10))
                       (*(undefined4 **)(unaff_r6 + 0x10) + 4,iVar10 * 8);
    if (iVar10 == 0) {
      iVar10 = *(int *)(unaff_r6 + 0x10);
      if (*(char *)(iVar10 + 0x88) == '\0') {
        *(undefined1 *)(iVar10 + 0x88) = 1;
        FUN_0c1cfd50();
        *(undefined1 *)(iVar10 + 0x88) = 0;
        if (*(code **)(iVar10 + 0xdc) == (code *)0x0) {
          *(undefined4 *)(unaff_r4 + 0x148) = 0;
        }
        else {
          (**(code **)(iVar10 + 0xdc))();
          *(undefined4 *)(unaff_r4 + 0x148) = 0;
        }
      }
      else {
        *(undefined4 *)(unaff_r4 + 0x148) = 0;
      }
      goto FUN_0c20f05c;
    }
    *(int *)(unaff_r4 + 0x148) = iVar10;
    if (unaff_r8 == -3) {
      uVar7 = (uint)*(ushort *)(unaff_r5 + 0x2a);
      if (uVar7 == 0) goto LAB_0c20f192;
      iVar10 = 0;
      uVar12 = (uint)*(ushort *)(unaff_r5 + 0x28);
      *unaff_r7 = unaff_r6;
      do {
        iVar11 = *(int *)(unaff_r5 + 0x20);
        iVar13 = iVar11 + (uVar12 + iVar10) * 0x10;
        if (0 < *(int *)(iVar13 + 4)) {
          iVar8 = *(int *)(unaff_r4 + 0x140);
          iVar9 = *(int *)(unaff_r4 + 0x148);
          *(int *)(unaff_r4 + 0x140) = iVar8 + 1;
          bVar1 = *(byte *)(iVar9 + iVar8 * 8);
          *(byte *)(iVar9 + iVar8 * 8) = bVar1 & 0xfc | 1;
          *(byte *)(iVar9 + iVar8 * 8) =
               bVar1 & 0xf8 | 1 | (byte)((*(byte *)(iVar13 + 0xc) & 1) << 2);
          bVar1 = *(byte *)(iVar9 + iVar8 * 8);
          bVar4 = (byte)((((uint)*(byte *)(iVar13 + 0xc) << 0x1e) >> 0x1f) << 3);
          *(byte *)(iVar9 + iVar8 * 8) = bVar1 & 0xf7 | bVar4;
          *(byte *)(iVar9 + iVar8 * 8) =
               bVar1 & 7 | bVar4 | (byte)((((uint)*(byte *)(iVar13 + 0xc) << 0x19) >> 0x1c) << 4);
          iVar9 = iVar9 + iVar8 * 8;
          *(short *)(iVar9 + 2) = (short)iVar10;
          iVar11 = *(int *)(iVar11 + (uVar12 + iVar10) * 0x10);
          if (0xd3 < iVar11) {
            piVar14 = *(int **)(*(int *)(*(int *)(*unaff_r7 + 0x10) + 0x38) + iVar11 * 4);
            *piVar14 = *piVar14 + 1;
          }
          *(int *)(iVar9 + 4) = iVar11;
          uVar7 = (uint)*(ushort *)(unaff_r5 + 0x2a);
          uVar12 = (uint)*(ushort *)(unaff_r5 + 0x28);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)uVar7);
      unaff_r6 = *unaff_r7;
LAB_0c20f194:
      if (uVar12 != 0) {
        iVar10 = 0;
        do {
          while( true ) {
            iVar13 = *(int *)(unaff_r4 + 0x140);
            iVar11 = *(int *)(unaff_r4 + 0x148);
            *(int *)(unaff_r4 + 0x140) = iVar13 + 1;
            iVar8 = *(int *)(unaff_r5 + 0x20);
            *(undefined1 *)(iVar11 + iVar13 * 8) = 3;
            iVar11 = iVar11 + iVar13 * 8;
            *(short *)(iVar11 + 2) = (short)iVar10;
            iVar13 = *(int *)(iVar8 + iVar10 * 0x10);
            if (iVar13 < 0xd4) break;
            iVar10 = iVar10 + 1;
            piVar14 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar13 * 4);
            *piVar14 = *piVar14 + 1;
            *(int *)(iVar11 + 4) = iVar13;
            uVar12 = (uint)*(ushort *)(unaff_r5 + 0x28);
            if ((int)uVar12 <= iVar10) goto LAB_0c20f1e6;
          }
          *(int *)(iVar11 + 4) = iVar13;
          uVar12 = (uint)*(ushort *)(unaff_r5 + 0x28);
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)uVar12);
      }
LAB_0c20f1e6:
      uVar7 = (uint)*(ushort *)(unaff_r5 + 0x2a);
      if (uVar7 != 0) {
        iVar10 = 0;
        *unaff_r7 = unaff_r6;
        while( true ) {
          iVar11 = *(int *)(unaff_r5 + 0x20);
          iVar8 = (uVar12 + iVar10) * 0x10;
          iVar13 = iVar11 + (uVar12 + iVar10) * 0x10;
          if ((*(int *)(iVar13 + 4) == 0) && (*(int *)(iVar11 + iVar8) != 0x53)) {
            iVar15 = *(int *)(unaff_r4 + 0x140);
            iVar9 = *(int *)(unaff_r4 + 0x148);
            *(int *)(unaff_r4 + 0x140) = iVar15 + 1;
            bVar1 = *(byte *)(iVar9 + iVar15 * 8);
            *(byte *)(iVar9 + iVar15 * 8) = bVar1 & 0xfc | 1;
            *(byte *)(iVar9 + iVar15 * 8) =
                 bVar1 & 0xf8 | 1 | (byte)((*(byte *)(iVar13 + 0xc) & 1) << 2);
            bVar1 = *(byte *)(iVar9 + iVar15 * 8);
            bVar4 = (byte)((((uint)*(byte *)(iVar13 + 0xc) << 0x1e) >> 0x1f) << 3);
            *(byte *)(iVar9 + iVar15 * 8) = bVar1 & 0xf7 | bVar4;
            *(byte *)(iVar9 + iVar15 * 8) =
                 bVar1 & 7 | bVar4 | (byte)((((uint)*(byte *)(iVar13 + 0xc) << 0x19) >> 0x1c) << 4);
            iVar9 = iVar9 + iVar15 * 8;
            *(short *)(iVar9 + 2) = (short)iVar10;
            iVar11 = *(int *)(iVar11 + iVar8);
            if (0xd3 < iVar11) {
              piVar14 = *(int **)(*(int *)(*(int *)(*unaff_r7 + 0x10) + 0x38) + iVar11 * 4);
              *piVar14 = *piVar14 + 1;
            }
            *(int *)(iVar9 + 4) = iVar11;
            uVar7 = (uint)*(ushort *)(unaff_r5 + 0x2a);
          }
          iVar10 = iVar10 + 1;
          if ((int)uVar7 <= iVar10) break;
          uVar12 = (uint)*(ushort *)(unaff_r5 + 0x28);
        }
        unaff_r6 = *unaff_r7;
      }
    }
    else {
      if (-1 < unaff_r8) {
        do {
          iVar13 = *(int *)(unaff_r5 + 0x20);
          iVar10 = (uint)*(ushort *)(unaff_r5 + 0x28) + unaff_r8;
          iVar11 = iVar13 + iVar10 * 0x10;
          if (0 < *(int *)(iVar11 + 4)) {
            iVar8 = *(int *)(unaff_r4 + 0x140);
            iVar9 = *(int *)(unaff_r4 + 0x148);
            *(int *)(unaff_r4 + 0x140) = iVar8 + 1;
            bVar1 = *(byte *)(iVar9 + iVar8 * 8);
            *(byte *)(iVar9 + iVar8 * 8) = bVar1 & 0xfc | 1;
            *(byte *)(iVar9 + iVar8 * 8) =
                 bVar1 & 0xf8 | 1 | (byte)((*(byte *)(iVar11 + 0xc) & 1) << 2);
            bVar1 = *(byte *)(iVar9 + iVar8 * 8);
            bVar4 = (byte)((((uint)*(byte *)(iVar11 + 0xc) << 0x1e) >> 0x1f) << 3);
            *(byte *)(iVar9 + iVar8 * 8) = bVar1 & 0xf7 | bVar4;
            *(byte *)(iVar9 + iVar8 * 8) =
                 bVar1 & 7 | bVar4 | (byte)((((uint)*(byte *)(iVar11 + 0xc) << 0x19) >> 0x1c) << 4);
            iVar9 = iVar9 + iVar8 * 8;
            *(short *)(iVar9 + 2) = (short)unaff_r8;
            iVar10 = *(int *)(iVar13 + iVar10 * 0x10);
            if (0xd3 < iVar10) {
              piVar14 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar10 * 4);
              *piVar14 = *piVar14 + 1;
            }
            *(int *)(iVar9 + 4) = iVar10;
          }
          unaff_r8 = *(int *)(iVar11 + 8);
        } while (-1 < unaff_r8);
      }
      if (unaff_r8 != -2) {
LAB_0c20f192:
        uVar12 = (uint)*(ushort *)(unaff_r5 + 0x28);
        goto LAB_0c20f194;
      }
      uVar7 = (uint)*(ushort *)(unaff_r5 + 0x2a);
      if (uVar7 != 0) {
        iVar10 = 0;
        do {
          iVar13 = *(int *)(unaff_r5 + 0x20);
          iVar11 = (uint)*(ushort *)(unaff_r5 + 0x28) + iVar10;
          iVar8 = iVar11 * 0x10;
          iVar11 = iVar13 + iVar11 * 0x10;
          if ((*(int *)(iVar11 + 4) == 0) &&
             ((((iVar9 = *(int *)(iVar13 + iVar8), iVar9 - 0x73U < 3 || (iVar9 == 8)) ||
               (iVar9 == 0x55)) || ((*(byte *)(iVar11 + 0xc) & 0x78) == 0x20)))) {
            iVar9 = *(int *)(unaff_r4 + 0x140);
            iVar15 = *(int *)(unaff_r4 + 0x148);
            *(int *)(unaff_r4 + 0x140) = iVar9 + 1;
            bVar1 = *(byte *)(iVar15 + iVar9 * 8);
            *(byte *)(iVar15 + iVar9 * 8) = bVar1 & 0xfc | 1;
            *(byte *)(iVar15 + iVar9 * 8) =
                 bVar1 & 0xf8 | 1 | (byte)((*(byte *)(iVar11 + 0xc) & 1) << 2);
            bVar1 = *(byte *)(iVar15 + iVar9 * 8);
            bVar4 = (byte)((((uint)*(byte *)(iVar11 + 0xc) << 0x1e) >> 0x1f) << 3);
            *(byte *)(iVar15 + iVar9 * 8) = bVar1 & 0xf7 | bVar4;
            *(byte *)(iVar15 + iVar9 * 8) =
                 bVar1 & 7 | bVar4 | (byte)((((uint)*(byte *)(iVar11 + 0xc) << 0x19) >> 0x1c) << 4);
            iVar15 = iVar15 + iVar9 * 8;
            *(short *)(iVar15 + 2) = (short)iVar10;
            iVar11 = *(int *)(iVar13 + iVar8);
            if (0xd3 < iVar11) {
              piVar14 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar11 * 4);
              *piVar14 = *piVar14 + 1;
            }
            *(int *)(iVar15 + 4) = iVar11;
            uVar7 = (uint)*(ushort *)(unaff_r5 + 0x2a);
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)uVar7);
      }
    }
    if (0 < *(int *)(unaff_r5 + 0x3c)) {
      iVar10 = 0;
      do {
        while( true ) {
          iVar13 = *(int *)(unaff_r4 + 0x140);
          iVar8 = *(int *)(unaff_r4 + 0x148);
          iVar11 = *(int *)(unaff_r5 + 0x24);
          *(int *)(unaff_r4 + 0x140) = iVar13 + 1;
          *(byte *)(iVar8 + iVar13 * 8) = *(byte *)(iVar8 + iVar13 * 8) & 0xfe;
          bVar1 = *(byte *)(iVar8 + iVar13 * 8);
          bVar4 = (byte)((((uint)*(byte *)(iVar11 + iVar10 * 8) << 0x1e) >> 0x1f) << 1);
          *(byte *)(iVar8 + iVar13 * 8) = bVar1 & 0xfd | bVar4;
          bVar5 = (byte)((((uint)*(byte *)(iVar11 + iVar10 * 8) << 0x1d) >> 0x1f) << 2);
          *(byte *)(iVar8 + iVar13 * 8) = bVar1 & 0xf9 | bVar4 | bVar5;
          bVar6 = (byte)((((uint)*(byte *)(iVar11 + iVar10 * 8) << 0x1c) >> 0x1f) << 3);
          *(byte *)(iVar8 + iVar13 * 8) = bVar1 & 0xf1 | bVar4 | bVar5 | bVar6;
          *(byte *)(iVar8 + iVar13 * 8) =
               bVar1 & 1 | bVar4 | bVar5 | bVar6 | *(byte *)(iVar11 + iVar10 * 8) & 0xf0;
          iVar8 = iVar8 + iVar13 * 8;
          *(short *)(iVar8 + 2) = (short)iVar10;
          iVar11 = *(int *)(iVar11 + iVar10 * 8 + 4);
          if (iVar11 < 0xd4) break;
          iVar10 = iVar10 + 1;
          piVar14 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar11 * 4);
          *piVar14 = *piVar14 + 1;
          *(int *)(iVar8 + 4) = iVar11;
          if (*(int *)(unaff_r5 + 0x3c) <= iVar10) goto LAB_0c20ef86;
        }
        *(int *)(iVar8 + 4) = iVar11;
        iVar10 = iVar10 + 1;
      } while (iVar10 < *(int *)(unaff_r5 + 0x3c));
    }
  }
LAB_0c20ef86:
  unaff_r7[0x17] = 0;
  piVar14 = unaff_r7 + 6;
  *(undefined4 *)(unaff_r4 + 0x194) = 0;
  unaff_r7[0x18] = 1;
  FUN_0c1d1f64(piVar14);
  *(undefined4 *)(unaff_r4 + 0xf0) = *(undefined4 *)(unaff_r4 + 0xbc);
  iVar11 = unaff_r7[0x16];
  iVar10 = FUN_0c20305c(piVar14);
  if ((iVar10 != 0) || ((unaff_r7[10] == -0x7f && (iVar10 = FUN_0c20386c(piVar14), iVar10 != 0)))) {
FUN_0c20f05c:
    FUN_0c1b952c(unaff_r7 + 6,unaff_r7 + 10);
    FUN_0c1b8534(unaff_r6,unaff_r4);
    return 0x600000000;
  }
  if (*(uint *)(iVar11 + 0x24) < 2) {
    *(undefined4 *)(iVar11 + 0x28) = 1;
    iVar10 = unaff_r7[0x17];
  }
  else {
    *(uint *)(iVar11 + 0x28) = ~(uint)*(byte *)(iVar11 + 0x6e) & 1;
    iVar10 = unaff_r7[0x17];
  }
  if (iVar10 == 0) {
    iVar10 = *(int *)(iVar11 + 0x7c);
    if (iVar10 < 0x10000) {
      iVar13 = iVar10 + 1;
      if (*(int *)(iVar11 + 0x78) < iVar13) {
        iVar10 = FUN_0c1d05bc(unaff_r7[6],iVar11 + 0x74,0x10,iVar11 + 0x78);
        if (iVar10 != 0) {
          *(undefined4 *)(iVar11 + 0xa4) = 0xffffffff;
          goto FUN_0c20f05c;
        }
        iVar10 = *(int *)(iVar11 + 0x7c);
        iVar13 = iVar10 + 1;
      }
      *(int *)(iVar11 + 0x7c) = iVar13;
      iVar13 = *(int *)(iVar11 + 0x74);
      iVar8 = iVar13 + iVar10 * 0x10;
      *(undefined4 *)(iVar8 + 0xc) = 0;
      *(undefined4 *)(iVar8 + 4) = 0;
      *(undefined4 *)(iVar8 + 8) = 0;
      *(undefined4 *)(iVar13 + iVar10 * 0x10) = 0x53;
      *(uint *)(iVar8 + 0xc) = *(uint *)(iVar8 + 0xc) & 0x8000007f | 0x7fffff80;
      iVar10 = *(int *)(iVar11 + 0x7c) + -1;
      *(int *)(iVar11 + 0xa4) = iVar10;
      if (-1 < iVar10) {
        iVar10 = unaff_r7[10];
        goto joined_r0x0c20f598;
      }
    }
    else {
      FUN_0c1cfd50(unaff_r7[6],0x2cb3b1b4);
      *(undefined4 *)(iVar11 + 0xa4) = 0xffffffff;
    }
    goto FUN_0c20f05c;
  }
  iVar10 = unaff_r7[10];
  if (iVar10 == -0x56) {
    iVar13 = unaff_r7[0x16];
    iVar10 = unaff_r7[7];
  }
  else {
    do {
      iVar13 = unaff_r7[0x16];
      if (iVar10 == -0x3b) {
LAB_0c20f48e:
        iVar10 = FUN_0c2076d4(piVar14,0,0,unaff_r7[0xc]);
joined_r0x0c20f4a4:
        if (iVar10 != 0) goto FUN_0c20f05c;
        iVar10 = unaff_r7[10];
      }
      else {
        if (iVar10 == -0x7d) {
          if ((unaff_r7[0xe] == 0x87) && (*unaff_r7 = iVar13, unaff_r7[0xf] == 0)) {
            unaff_r7[5] = unaff_r7[0x14];
            iVar10 = FUN_0c1b6560(unaff_r7 + 5,1);
            if (iVar10 == -0x3b) goto LAB_0c20f48e;
            iVar10 = unaff_r7[10];
            iVar13 = *unaff_r7;
            goto LAB_0c20effe;
          }
LAB_0c20f050:
          iVar10 = FUN_0c205a08(piVar14,7);
          goto joined_r0x0c20f4a4;
        }
LAB_0c20effe:
        if (iVar10 != -0x33) {
          if ((iVar10 == -0x31) && (*(int *)(iVar13 + 0x194) != 0)) {
            unaff_r7[5] = unaff_r7[0x14];
            iVar10 = FUN_0c1b6560(unaff_r7 + 5,0);
            if ((iVar10 != 0x28) && (iVar10 != 0x2e)) {
              iVar10 = FUN_0c2055e0(piVar14);
              goto joined_r0x0c20f4a4;
            }
          }
          goto LAB_0c20f050;
        }
        if (*(int *)(iVar13 + 0x194) == 0) goto LAB_0c20f050;
        iVar10 = FUN_0c20e904(piVar14);
        if (iVar10 != 0) goto FUN_0c20f05c;
        iVar10 = unaff_r7[10];
      }
joined_r0x0c20f598:
    } while (iVar10 != -0x56);
    iVar13 = unaff_r7[0x16];
    iVar10 = unaff_r7[7];
    if (unaff_r7[0x17] == 0) {
      iVar8 = iVar13 + 0x100;
      if (*(int *)(iVar13 + 0x11c) == iVar10) {
        *unaff_r7 = (int)(unaff_r7 + 5);
      }
      else {
        FUN_0c21a21c(iVar8,0xc0);
        unaff_r7[5] = unaff_r7[7];
        *unaff_r7 = (int)(unaff_r7 + 5);
        FUN_0c21a158(iVar8,unaff_r7 + 5,4);
        *(int *)(iVar13 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
      FUN_0c21a21c(iVar8,0x58);
      *(short *)(unaff_r7 + 5) = (short)*(undefined4 *)(iVar11 + 0xa4);
      FUN_0c21a158(unaff_r7[0x16] + 0x100,*unaff_r7,2);
      iVar10 = unaff_r7[0x16];
      iVar11 = iVar10 + 0x100;
      if (*(int *)(iVar10 + 0x11c) != unaff_r7[7]) {
        FUN_0c21a21c(iVar11,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c21a158(iVar11,*unaff_r7,4);
        *(int *)(iVar10 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
      FUN_0c21a21c(iVar11,0x28);
      goto LAB_0c20f3c2;
    }
  }
  iVar11 = iVar13 + 0x100;
  if (*(int *)(iVar13 + 0x11c) != iVar10) {
    FUN_0c21a21c(iVar11,0xc0);
    unaff_r7[5] = unaff_r7[7];
    FUN_0c21a158(iVar11,unaff_r7 + 5,4);
    *(int *)(iVar13 + 0x11c) = unaff_r7[7];
  }
  *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
  FUN_0c21a21c(iVar11,0x29);
LAB_0c20f3c2:
  uVar17 = FUN_0c1eddc8(unaff_r6,unaff_r4);
  iVar10 = (int)(uVar17 >> 0x20);
  piVar14 = (int *)uVar17;
  if (iVar10 == 6) {
    return 0x600000000;
  }
  if (unaff_r7[0x27] << 0x1a < 0) {
    return uVar17;
  }
  iVar11 = iVar10 + 2;
  if (iVar11 == 0) {
    uVar18 = FUN_0c1f7d38(unaff_r6,0,piVar14);
    uVar17 = FUN_0c1c48b8(unaff_r6,unaff_r7[2],(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    return uVar17;
  }
  if (iVar10 == -3) {
    FUN_0c1b8294(unaff_r6,iVar11,piVar14,0xfffffffd);
    iVar10 = FUN_0c1e4218(unaff_r6,piVar14);
    if (((-1 < iVar10) && (iVar10 = FUN_0c1e8d40(unaff_r6,piVar14), -1 < iVar10)) &&
       (uVar17 = FUN_0c1c4928(unaff_r6,piVar14), (int)(uVar17 >> 0x20) != 6)) {
      return uVar17;
    }
    iVar10 = *(int *)(unaff_r6 + 0xe4);
    iVar11 = *(int *)(iVar10 + 4);
    do {
      bVar16 = unaff_r6 + 0xe0 == iVar10;
      iVar13 = iVar10;
      iVar10 = iVar11;
      if (bVar16) {
        return 0x600000000;
      }
      while (*(char *)(iVar13 + 0x4f) == '\0') {
        FUN_0c1ba660(unaff_r6,iVar13 + -8);
        bVar16 = iVar10 == unaff_r6 + 0xe0;
        iVar13 = iVar10;
        iVar10 = *(int *)(iVar10 + 4);
        if (bVar16) {
          return 0x600000000;
        }
      }
      iVar11 = *(int *)(iVar10 + 4);
    } while( true );
  }
  if ((0xfffffff4ffffffff < uVar17) && (iVar10 = *piVar14, *piVar14 = iVar10 + -1, iVar10 + -1 < 1))
  {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar11,piVar14);
  }
  uVar17 = ActResBP(unaff_r6,0x2cb3cc34);
  return uVar17;
}


