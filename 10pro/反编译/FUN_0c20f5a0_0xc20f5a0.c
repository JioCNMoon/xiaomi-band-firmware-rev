// FUN_0c20f5a0 @ 0xc20f5a0  (thumb)

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_0c20f5a0(void)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int in_r3;
  int *piVar13;
  byte *unaff_r4;
  int unaff_r5;
  int iVar14;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  byte bVar15;
  int *unaff_r9;
  int iVar16;
  uint unaff_r10;
  int iVar17;
  char in_ZR;
  bool bVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  
code_r0x0c20f5a0:
  if (in_ZR == '\0') {
    do {
      FUN_0c124180(0x2cb3a3ec,0x84cb,0);
      if (*(char *)(unaff_r5 + 1) == '!') {
        pbVar7 = (byte *)(unaff_r5 + 2);
        unaff_r7[5] = (int)pbVar7;
        if (pbVar7 < unaff_r4) {
          do {
            bVar15 = *pbVar7;
            if ((bVar15 == 10) || (bVar15 == 0xd)) break;
            if ((int)((uint)bVar15 << 0x18) < 0) {
              iVar14 = FUN_0c21a42c(pbVar7,6,unaff_r7 + 5);
              pbVar7 = (byte *)unaff_r7[5];
              if (iVar14 - 0x2028U < 2) break;
              if (iVar14 == -1) goto FUN_0c20f4f0;
            }
            else {
FUN_0c20f4f0:
              pbVar7 = pbVar7 + 1;
              unaff_r7[5] = (int)pbVar7;
            }
          } while (pbVar7 < (byte *)unaff_r7[0x15]);
        }
        unaff_r7[0x14] = (int)pbVar7;
      }
      uVar6 = unaff_r7[0x27];
      unaff_r10 = uVar6 & 3;
      if (unaff_r10 != 2) {
        bVar1 = (byte)((uVar6 << 0x1c) >> 0x18);
        bVar15 = bVar1 >> 7;
        if ((int)(uVar6 << 0x1b) < 0) {
          bVar15 = bVar1 >> 7 | 2;
        }
        if (unaff_r10 != 1) {
          iVar14 = 0;
          unaff_r7[1] = 0;
          goto LAB_0c20ef28;
        }
        func_0x0c4c85b0(unaff_r7[0x26]);
        iVar14 = FUN_0c1d4dcc();
        if (iVar14 == 0) {
          return 0x600000000;
        }
        iVar9 = (*(code *)**(undefined4 **)(unaff_r6 + 0x10))
                          (*(undefined4 **)(unaff_r6 + 0x10) + 4,0x70);
        if (iVar9 == 0) {
          FUN_0c1cfe3c();
          if (iVar14 < 0xd4) {
            return 0x600000000;
          }
          FUN_0c1b64b4(*(undefined4 *)(unaff_r6 + 0x10),iVar14);
          return 0x600000000;
        }
        unaff_r9 = (int *)func_0x0c4c8980(iVar9,0,0x70);
        *unaff_r9 = 1;
        unaff_r9[1] = iVar14;
        unaff_r9[0x10] = 0;
        unaff_r9[0x11] = 3;
        unaff_r9[0x12] = 0;
        unaff_r9[0x13] = 3;
        unaff_r9[0x18] = 0;
        unaff_r9[0x19] = 3;
        unaff_r9[0x1a] = 0;
        unaff_r9[0x1b] = 3;
        iVar14 = *(int *)(unaff_r6 + 0xe0);
        *(int **)(iVar14 + 4) = unaff_r9 + 2;
        unaff_r9[2] = iVar14;
        unaff_r9[3] = unaff_r6 + 0xe0;
        *(int **)(unaff_r6 + 0xe0) = unaff_r9 + 2;
        unaff_r4 = (byte *)FUN_0c1da474();
        if (unaff_r4 == (byte *)0x0) goto LAB_0c20f074;
        bVar15 = bVar15 | 1;
        iVar14 = 0;
        iVar9 = unaff_r7[0x27];
        unaff_r7[0x16] = (int)unaff_r4;
        unaff_r4[0x4c] = 1;
        unaff_r4[0x4d] = 0;
        unaff_r4[0x4e] = 0;
        unaff_r4[0x4f] = 0;
        unaff_r4[0x24] = 1;
        unaff_r4[0x25] = 0;
        unaff_r4[0x26] = 0;
        unaff_r4[0x27] = 0;
        *(uint *)(unaff_r4 + 0x68) = (uint)(iVar9 << 0x19) >> 0x1f;
        unaff_r7[1] = 0;
        goto LAB_0c20ef6c;
      }
      iVar14 = *(int *)(*(int *)(unaff_r6 + 0x10) + 0x8c);
      if (iVar14 == 0) {
        FUN_0c124180(0x2cb3a3ec,0x84c8,0);
LAB_0c20f8b0:
        iVar9 = FUN_0c124180(0x2cb3a3ec,0x84c9,0);
        goto LAB_0c20f8bc;
      }
      in_r3 = *(int *)(iVar14 + 8);
      if (*(int *)(iVar14 + 0xc) != -1) goto LAB_0c20f8b0;
      uVar2 = *(ushort *)(in_r3 + 6);
      if (uVar2 == 0x2d) break;
      if (0x2d < uVar2) goto LAB_0c20f59e;
      if ((uVar2 == 0xd) || (uVar2 == 0x10)) break;
    } while( true );
  }
  iVar14 = *(int *)(in_r3 + 0x20);
  bVar15 = *(byte *)(iVar14 + 0x10);
  unaff_r7[1] = *(int *)(in_r3 + 0x24);
LAB_0c20ef28:
  unaff_r4 = (byte *)FUN_0c1da474();
  if (unaff_r4 == (byte *)0x0) {
    return 0x600000000;
  }
  *(uint *)(unaff_r4 + 0x4c) = (uint)(unaff_r10 != 2);
  iVar9 = unaff_r7[0x27];
  unaff_r7[0x16] = (int)unaff_r4;
  *(uint *)(unaff_r4 + 0x24) = unaff_r10;
  *(uint *)(unaff_r4 + 0x68) = (uint)(iVar9 << 0x19) >> 0x1f;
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
    goto LAB_0c20f0b4;
  }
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
  if (iVar14 == 0) {
LAB_0c20ef86:
    unaff_r7[0x17] = (uint)(unaff_r9 != (int *)0x0);
    piVar13 = unaff_r7 + 6;
    *(int **)(unaff_r4 + 0x194) = unaff_r9;
    unaff_r7[0x18] = (uint)(unaff_r9 == (int *)0x0);
    FUN_0c1d1f64(piVar13);
    *(undefined4 *)(unaff_r4 + 0xf0) = *(undefined4 *)(unaff_r4 + 0xbc);
    iVar9 = unaff_r7[0x16];
    iVar14 = FUN_0c20305c(piVar13);
    if ((iVar14 != 0) || ((unaff_r7[10] == -0x7f && (iVar14 = FUN_0c20386c(piVar13), iVar14 != 0))))
    goto FUN_0c20f05c;
    if (*(uint *)(iVar9 + 0x24) < 2) {
      *(undefined4 *)(iVar9 + 0x28) = 1;
      iVar14 = unaff_r7[0x17];
    }
    else {
      *(uint *)(iVar9 + 0x28) = ~(uint)*(byte *)(iVar9 + 0x6e) & 1;
      iVar14 = unaff_r7[0x17];
    }
    if (iVar14 == 0) {
      iVar14 = *(int *)(iVar9 + 0x7c);
      if (iVar14 < 0x10000) {
        iVar10 = iVar14 + 1;
        if (*(int *)(iVar9 + 0x78) < iVar10) {
          iVar14 = FUN_0c1d05bc(unaff_r7[6],iVar9 + 0x74,0x10,iVar9 + 0x78);
          if (iVar14 != 0) {
            *(undefined4 *)(iVar9 + 0xa4) = 0xffffffff;
            goto FUN_0c20f05c;
          }
          iVar14 = *(int *)(iVar9 + 0x7c);
          iVar10 = iVar14 + 1;
        }
        *(int *)(iVar9 + 0x7c) = iVar10;
        iVar10 = *(int *)(iVar9 + 0x74);
        iVar16 = iVar10 + iVar14 * 0x10;
        *(undefined4 *)(iVar16 + 0xc) = 0;
        *(undefined4 *)(iVar16 + 4) = 0;
        *(undefined4 *)(iVar16 + 8) = 0;
        *(undefined4 *)(iVar10 + iVar14 * 0x10) = 0x53;
        *(uint *)(iVar16 + 0xc) = *(uint *)(iVar16 + 0xc) & 0x8000007f | 0x7fffff80;
        iVar14 = *(int *)(iVar9 + 0x7c) + -1;
        *(int *)(iVar9 + 0xa4) = iVar14;
        if (-1 < iVar14) {
          iVar14 = unaff_r7[10];
          goto joined_r0x0c20f598;
        }
      }
      else {
        FUN_0c1cfd50(unaff_r7[6],0x2cb3b1b4);
        *(undefined4 *)(iVar9 + 0xa4) = 0xffffffff;
      }
      goto FUN_0c20f05c;
    }
    iVar14 = unaff_r7[10];
    if (iVar14 == -0x56) {
      iVar10 = unaff_r7[0x16];
      iVar14 = unaff_r7[7];
LAB_0c20f5b8:
      iVar9 = iVar10 + 0x100;
      if (*(int *)(iVar10 + 0x11c) != iVar14) {
        FUN_0c21a21c(iVar9,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c21a158(iVar9,unaff_r7 + 5,4);
        *(int *)(iVar10 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
      FUN_0c21a21c(iVar9,0x29);
    }
    else {
      do {
        iVar10 = unaff_r7[0x16];
        if (iVar14 == -0x3b) {
LAB_0c20f48e:
          iVar14 = FUN_0c2076d4(piVar13,0,0,unaff_r7[0xc]);
joined_r0x0c20f4a4:
          if (iVar14 != 0) goto FUN_0c20f05c;
          iVar14 = unaff_r7[10];
        }
        else {
          if (iVar14 == -0x7d) {
            if ((unaff_r7[0xe] == 0x87) && (*unaff_r7 = iVar10, unaff_r7[0xf] == 0)) {
              unaff_r7[5] = unaff_r7[0x14];
              iVar14 = FUN_0c1b6560(unaff_r7 + 5,1);
              if (iVar14 == -0x3b) goto LAB_0c20f48e;
              iVar14 = unaff_r7[10];
              iVar10 = *unaff_r7;
              goto LAB_0c20effe;
            }
LAB_0c20f050:
            iVar14 = FUN_0c205a08(piVar13,7);
            goto joined_r0x0c20f4a4;
          }
LAB_0c20effe:
          if (iVar14 != -0x33) {
            if ((iVar14 == -0x31) && (*(int *)(iVar10 + 0x194) != 0)) {
              unaff_r7[5] = unaff_r7[0x14];
              iVar14 = FUN_0c1b6560(unaff_r7 + 5,0);
              if ((iVar14 != 0x28) && (iVar14 != 0x2e)) {
                iVar14 = FUN_0c2055e0(piVar13);
                goto joined_r0x0c20f4a4;
              }
            }
            goto LAB_0c20f050;
          }
          if (*(int *)(iVar10 + 0x194) == 0) goto LAB_0c20f050;
          iVar14 = FUN_0c20e904(piVar13);
          if (iVar14 != 0) goto FUN_0c20f05c;
          iVar14 = unaff_r7[10];
        }
joined_r0x0c20f598:
      } while (iVar14 != -0x56);
      iVar10 = unaff_r7[0x16];
      iVar14 = unaff_r7[7];
      if (unaff_r7[0x17] != 0) goto LAB_0c20f5b8;
      iVar16 = iVar10 + 0x100;
      if (*(int *)(iVar10 + 0x11c) == iVar14) {
        *unaff_r7 = (int)(unaff_r7 + 5);
      }
      else {
        FUN_0c21a21c(iVar16,0xc0);
        unaff_r7[5] = unaff_r7[7];
        *unaff_r7 = (int)(unaff_r7 + 5);
        FUN_0c21a158(iVar16,unaff_r7 + 5,4);
        *(int *)(iVar10 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
      FUN_0c21a21c(iVar16,0x58);
      *(short *)(unaff_r7 + 5) = (short)*(undefined4 *)(iVar9 + 0xa4);
      FUN_0c21a158(unaff_r7[0x16] + 0x100,*unaff_r7,2);
      iVar14 = unaff_r7[0x16];
      iVar9 = iVar14 + 0x100;
      if (*(int *)(iVar14 + 0x11c) != unaff_r7[7]) {
        FUN_0c21a21c(iVar9,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c21a158(iVar9,*unaff_r7,4);
        *(int *)(iVar14 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar14 + 0x118) = *(undefined4 *)(iVar14 + 0x104);
      FUN_0c21a21c(iVar9,0x28);
    }
    uVar19 = FUN_0c1eddc8(unaff_r6,unaff_r4);
    iVar14 = (int)(uVar19 >> 0x20);
    piVar13 = (int *)uVar19;
    if (iVar14 != 6) {
      if (unaff_r9 == (int *)0x0) {
        if (unaff_r7[0x27] << 0x1a < 0) {
          return uVar19;
        }
        iVar9 = iVar14 + 2;
        if (iVar9 == 0) {
          uVar20 = FUN_0c1f7d38(unaff_r6,0,piVar13);
          uVar19 = FUN_0c1c48b8(unaff_r6,unaff_r7[2],(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
          return uVar19;
        }
        if (iVar14 != -3) {
          if ((0xfffffff4ffffffff < uVar19) &&
             (iVar14 = *piVar13, *piVar13 = iVar14 + -1, iVar14 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar9,piVar13);
          }
          uVar19 = ActResBP(unaff_r6,0x2cb3cc34);
          return uVar19;
        }
LAB_0c20f408:
        FUN_0c1b8294(unaff_r6,iVar9,piVar13,0xfffffffd);
        iVar14 = FUN_0c1e4218(unaff_r6,piVar13);
        if (((-1 < iVar14) && (iVar14 = FUN_0c1e8d40(unaff_r6,piVar13), -1 < iVar14)) &&
           (uVar19 = FUN_0c1c4928(unaff_r6,piVar13), (int)(uVar19 >> 0x20) != 6)) {
          return uVar19;
        }
        iVar14 = *(int *)(unaff_r6 + 0xe4);
        iVar9 = *(int *)(iVar14 + 4);
        do {
          bVar18 = unaff_r6 + 0xe0 == iVar14;
          iVar10 = iVar14;
          iVar14 = iVar9;
          if (bVar18) {
            return 0x600000000;
          }
          while (*(char *)(iVar10 + 0x4f) != '\0') {
            bVar18 = iVar14 == unaff_r6 + 0xe0;
            iVar10 = iVar14;
            iVar14 = *(int *)(iVar14 + 4);
            if (bVar18) {
              return 0x600000000;
            }
          }
          FUN_0c1ba660(unaff_r6,iVar10 + -8);
          iVar9 = *(int *)(iVar14 + 4);
        } while( true );
      }
      *(ulonglong *)(unaff_r9 + 0x12) = uVar19;
      uVar20 = FUN_0c1d7cd4(unaff_r6,unaff_r9);
      iVar9 = (int)((ulonglong)uVar20 >> 0x20);
      if (-1 < (int)uVar20) {
        *unaff_r9 = *unaff_r9 + 1;
        piVar13 = unaff_r9;
        if (unaff_r7[0x27] << 0x1a < 0) {
          return CONCAT44(0xfffffffd,unaff_r9);
        }
        goto LAB_0c20f408;
      }
      goto LAB_0c20f074;
    }
  }
  else {
LAB_0c20f0b4:
    uVar2 = *(ushort *)(iVar14 + 0x2a);
    uVar3 = *(ushort *)(iVar14 + 0x28);
    iVar9 = *(int *)(iVar14 + 0x3c);
    unaff_r4[0x140] = 0;
    unaff_r4[0x141] = 0;
    unaff_r4[0x142] = 0;
    unaff_r4[0x143] = 0;
    iVar9 = (uint)uVar3 + (uint)uVar2 + iVar9;
    *(int *)(unaff_r4 + 0x144) = iVar9;
    unaff_r4[0x148] = 0;
    unaff_r4[0x149] = 0;
    unaff_r4[0x14a] = 0;
    unaff_r4[0x14b] = 0;
    if (iVar9 == 0) goto LAB_0c20ef86;
    iVar9 = (*(code *)**(undefined4 **)(unaff_r6 + 0x10))
                      (*(undefined4 **)(unaff_r6 + 0x10) + 4,iVar9 * 8);
    if (iVar9 != 0) {
      *(int *)(unaff_r4 + 0x148) = iVar9;
      if (unaff_r8 == -3) {
        uVar6 = (uint)*(ushort *)(iVar14 + 0x2a);
        if (uVar6 == 0) goto LAB_0c20f192;
        iVar9 = 0;
        uVar12 = (uint)*(ushort *)(iVar14 + 0x28);
        *unaff_r7 = unaff_r6;
        do {
          iVar10 = *(int *)(iVar14 + 0x20);
          iVar16 = iVar10 + (uVar12 + iVar9) * 0x10;
          if (0 < *(int *)(iVar16 + 4)) {
            iVar8 = *(int *)(unaff_r4 + 0x140);
            iVar11 = *(int *)(unaff_r4 + 0x148);
            *(int *)(unaff_r4 + 0x140) = iVar8 + 1;
            bVar15 = *(byte *)(iVar11 + iVar8 * 8);
            *(byte *)(iVar11 + iVar8 * 8) = bVar15 & 0xfc | 1;
            *(byte *)(iVar11 + iVar8 * 8) =
                 bVar15 & 0xf8 | 1 | (byte)((*(byte *)(iVar16 + 0xc) & 1) << 2);
            bVar15 = *(byte *)(iVar11 + iVar8 * 8);
            bVar1 = (byte)((((uint)*(byte *)(iVar16 + 0xc) << 0x1e) >> 0x1f) << 3);
            *(byte *)(iVar11 + iVar8 * 8) = bVar15 & 0xf7 | bVar1;
            *(byte *)(iVar11 + iVar8 * 8) =
                 bVar15 & 7 | bVar1 | (byte)((((uint)*(byte *)(iVar16 + 0xc) << 0x19) >> 0x1c) << 4)
            ;
            iVar11 = iVar11 + iVar8 * 8;
            *(short *)(iVar11 + 2) = (short)iVar9;
            iVar10 = *(int *)(iVar10 + (uVar12 + iVar9) * 0x10);
            if (0xd3 < iVar10) {
              piVar13 = *(int **)(*(int *)(*(int *)(*unaff_r7 + 0x10) + 0x38) + iVar10 * 4);
              *piVar13 = *piVar13 + 1;
            }
            *(int *)(iVar11 + 4) = iVar10;
            uVar6 = (uint)*(ushort *)(iVar14 + 0x2a);
            uVar12 = (uint)*(ushort *)(iVar14 + 0x28);
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)uVar6);
        unaff_r6 = *unaff_r7;
LAB_0c20f194:
        if (uVar12 != 0) {
          iVar9 = 0;
          do {
            while( true ) {
              iVar16 = *(int *)(unaff_r4 + 0x140);
              iVar10 = *(int *)(unaff_r4 + 0x148);
              *(int *)(unaff_r4 + 0x140) = iVar16 + 1;
              iVar8 = *(int *)(iVar14 + 0x20);
              *(undefined1 *)(iVar10 + iVar16 * 8) = 3;
              iVar10 = iVar10 + iVar16 * 8;
              *(short *)(iVar10 + 2) = (short)iVar9;
              iVar16 = *(int *)(iVar8 + iVar9 * 0x10);
              if (iVar16 < 0xd4) break;
              iVar9 = iVar9 + 1;
              piVar13 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar16 * 4);
              *piVar13 = *piVar13 + 1;
              *(int *)(iVar10 + 4) = iVar16;
              uVar12 = (uint)*(ushort *)(iVar14 + 0x28);
              if ((int)uVar12 <= iVar9) goto LAB_0c20f1e6;
            }
            *(int *)(iVar10 + 4) = iVar16;
            uVar12 = (uint)*(ushort *)(iVar14 + 0x28);
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)uVar12);
        }
LAB_0c20f1e6:
        uVar6 = (uint)*(ushort *)(iVar14 + 0x2a);
        if (uVar6 != 0) {
          iVar9 = 0;
          *unaff_r7 = unaff_r6;
          while( true ) {
            iVar10 = *(int *)(iVar14 + 0x20);
            iVar8 = (uVar12 + iVar9) * 0x10;
            iVar16 = iVar10 + (uVar12 + iVar9) * 0x10;
            if ((*(int *)(iVar16 + 4) == 0) && (*(int *)(iVar10 + iVar8) != 0x53)) {
              iVar17 = *(int *)(unaff_r4 + 0x140);
              iVar11 = *(int *)(unaff_r4 + 0x148);
              *(int *)(unaff_r4 + 0x140) = iVar17 + 1;
              bVar15 = *(byte *)(iVar11 + iVar17 * 8);
              *(byte *)(iVar11 + iVar17 * 8) = bVar15 & 0xfc | 1;
              *(byte *)(iVar11 + iVar17 * 8) =
                   bVar15 & 0xf8 | 1 | (byte)((*(byte *)(iVar16 + 0xc) & 1) << 2);
              bVar15 = *(byte *)(iVar11 + iVar17 * 8);
              bVar1 = (byte)((((uint)*(byte *)(iVar16 + 0xc) << 0x1e) >> 0x1f) << 3);
              *(byte *)(iVar11 + iVar17 * 8) = bVar15 & 0xf7 | bVar1;
              *(byte *)(iVar11 + iVar17 * 8) =
                   bVar15 & 7 | bVar1 |
                   (byte)((((uint)*(byte *)(iVar16 + 0xc) << 0x19) >> 0x1c) << 4);
              iVar11 = iVar11 + iVar17 * 8;
              *(short *)(iVar11 + 2) = (short)iVar9;
              iVar10 = *(int *)(iVar10 + iVar8);
              if (0xd3 < iVar10) {
                piVar13 = *(int **)(*(int *)(*(int *)(*unaff_r7 + 0x10) + 0x38) + iVar10 * 4);
                *piVar13 = *piVar13 + 1;
              }
              *(int *)(iVar11 + 4) = iVar10;
              uVar6 = (uint)*(ushort *)(iVar14 + 0x2a);
            }
            iVar9 = iVar9 + 1;
            if ((int)uVar6 <= iVar9) break;
            uVar12 = (uint)*(ushort *)(iVar14 + 0x28);
          }
          unaff_r6 = *unaff_r7;
        }
      }
      else {
        if (-1 < unaff_r8) {
          do {
            iVar16 = *(int *)(iVar14 + 0x20);
            iVar9 = (uint)*(ushort *)(iVar14 + 0x28) + unaff_r8;
            iVar10 = iVar16 + iVar9 * 0x10;
            if (0 < *(int *)(iVar10 + 4)) {
              iVar8 = *(int *)(unaff_r4 + 0x140);
              iVar11 = *(int *)(unaff_r4 + 0x148);
              *(int *)(unaff_r4 + 0x140) = iVar8 + 1;
              bVar15 = *(byte *)(iVar11 + iVar8 * 8);
              *(byte *)(iVar11 + iVar8 * 8) = bVar15 & 0xfc | 1;
              *(byte *)(iVar11 + iVar8 * 8) =
                   bVar15 & 0xf8 | 1 | (byte)((*(byte *)(iVar10 + 0xc) & 1) << 2);
              bVar15 = *(byte *)(iVar11 + iVar8 * 8);
              bVar1 = (byte)((((uint)*(byte *)(iVar10 + 0xc) << 0x1e) >> 0x1f) << 3);
              *(byte *)(iVar11 + iVar8 * 8) = bVar15 & 0xf7 | bVar1;
              *(byte *)(iVar11 + iVar8 * 8) =
                   bVar15 & 7 | bVar1 |
                   (byte)((((uint)*(byte *)(iVar10 + 0xc) << 0x19) >> 0x1c) << 4);
              iVar11 = iVar11 + iVar8 * 8;
              *(short *)(iVar11 + 2) = (short)unaff_r8;
              iVar9 = *(int *)(iVar16 + iVar9 * 0x10);
              if (0xd3 < iVar9) {
                piVar13 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar9 * 4);
                *piVar13 = *piVar13 + 1;
              }
              *(int *)(iVar11 + 4) = iVar9;
            }
            unaff_r8 = *(int *)(iVar10 + 8);
          } while (-1 < unaff_r8);
        }
        if (unaff_r8 != -2) {
LAB_0c20f192:
          uVar12 = (uint)*(ushort *)(iVar14 + 0x28);
          goto LAB_0c20f194;
        }
        uVar6 = (uint)*(ushort *)(iVar14 + 0x2a);
        if (uVar6 != 0) {
          iVar9 = 0;
          do {
            iVar16 = *(int *)(iVar14 + 0x20);
            iVar10 = (uint)*(ushort *)(iVar14 + 0x28) + iVar9;
            iVar8 = iVar10 * 0x10;
            iVar10 = iVar16 + iVar10 * 0x10;
            if ((*(int *)(iVar10 + 4) == 0) &&
               ((((iVar11 = *(int *)(iVar16 + iVar8), iVar11 - 0x73U < 3 || (iVar11 == 8)) ||
                 (iVar11 == 0x55)) || ((*(byte *)(iVar10 + 0xc) & 0x78) == 0x20)))) {
              iVar11 = *(int *)(unaff_r4 + 0x140);
              iVar17 = *(int *)(unaff_r4 + 0x148);
              *(int *)(unaff_r4 + 0x140) = iVar11 + 1;
              bVar15 = *(byte *)(iVar17 + iVar11 * 8);
              *(byte *)(iVar17 + iVar11 * 8) = bVar15 & 0xfc | 1;
              *(byte *)(iVar17 + iVar11 * 8) =
                   bVar15 & 0xf8 | 1 | (byte)((*(byte *)(iVar10 + 0xc) & 1) << 2);
              bVar15 = *(byte *)(iVar17 + iVar11 * 8);
              bVar1 = (byte)((((uint)*(byte *)(iVar10 + 0xc) << 0x1e) >> 0x1f) << 3);
              *(byte *)(iVar17 + iVar11 * 8) = bVar15 & 0xf7 | bVar1;
              *(byte *)(iVar17 + iVar11 * 8) =
                   bVar15 & 7 | bVar1 |
                   (byte)((((uint)*(byte *)(iVar10 + 0xc) << 0x19) >> 0x1c) << 4);
              iVar17 = iVar17 + iVar11 * 8;
              *(short *)(iVar17 + 2) = (short)iVar9;
              iVar10 = *(int *)(iVar16 + iVar8);
              if (0xd3 < iVar10) {
                piVar13 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar10 * 4);
                *piVar13 = *piVar13 + 1;
              }
              *(int *)(iVar17 + 4) = iVar10;
              uVar6 = (uint)*(ushort *)(iVar14 + 0x2a);
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)uVar6);
        }
      }
      if (0 < *(int *)(iVar14 + 0x3c)) {
        iVar9 = 0;
        do {
          while( true ) {
            iVar16 = *(int *)(unaff_r4 + 0x140);
            iVar8 = *(int *)(unaff_r4 + 0x148);
            iVar10 = *(int *)(iVar14 + 0x24);
            *(int *)(unaff_r4 + 0x140) = iVar16 + 1;
            *(byte *)(iVar8 + iVar16 * 8) = *(byte *)(iVar8 + iVar16 * 8) & 0xfe;
            bVar15 = *(byte *)(iVar8 + iVar16 * 8);
            bVar1 = (byte)((((uint)*(byte *)(iVar10 + iVar9 * 8) << 0x1e) >> 0x1f) << 1);
            *(byte *)(iVar8 + iVar16 * 8) = bVar15 & 0xfd | bVar1;
            bVar4 = (byte)((((uint)*(byte *)(iVar10 + iVar9 * 8) << 0x1d) >> 0x1f) << 2);
            *(byte *)(iVar8 + iVar16 * 8) = bVar15 & 0xf9 | bVar1 | bVar4;
            bVar5 = (byte)((((uint)*(byte *)(iVar10 + iVar9 * 8) << 0x1c) >> 0x1f) << 3);
            *(byte *)(iVar8 + iVar16 * 8) = bVar15 & 0xf1 | bVar1 | bVar4 | bVar5;
            *(byte *)(iVar8 + iVar16 * 8) =
                 bVar15 & 1 | bVar1 | bVar4 | bVar5 | *(byte *)(iVar10 + iVar9 * 8) & 0xf0;
            iVar8 = iVar8 + iVar16 * 8;
            *(short *)(iVar8 + 2) = (short)iVar9;
            iVar10 = *(int *)(iVar10 + iVar9 * 8 + 4);
            if (iVar10 < 0xd4) break;
            iVar9 = iVar9 + 1;
            piVar13 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar10 * 4);
            *piVar13 = *piVar13 + 1;
            *(int *)(iVar8 + 4) = iVar10;
            if (*(int *)(iVar14 + 0x3c) <= iVar9) goto LAB_0c20ef86;
          }
          *(int *)(iVar8 + 4) = iVar10;
          iVar9 = iVar9 + 1;
        } while (iVar9 < *(int *)(iVar14 + 0x3c));
      }
      goto LAB_0c20ef86;
    }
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
      *(int *)(unaff_r4 + 0x148) = iVar9;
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
LAB_0c20f59e:
  in_ZR = uVar2 == 0x31;
  goto code_r0x0c20f5a0;
}


