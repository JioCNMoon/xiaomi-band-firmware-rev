// FUN_0c20f1c8 @ 0xc20f1c8  (thumb)

void FUN_0c20f1c8(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int extraout_r1;
  int iVar8;
  uint uVar9;
  int iVar10;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  undefined1 unaff_r8;
  int *unaff_r9;
  int iVar11;
  int *piVar12;
  int iVar13;
  bool bVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  
  while( true ) {
    param_2 = param_2 + 1;
    piVar12 = *(int **)(*(int *)(param_1 + 0x38) + param_4 * 4);
    *piVar12 = *piVar12 + 1;
    *(int *)(param_3 + 4) = param_4;
    uVar9 = (uint)*(ushort *)(unaff_r5 + 0x28);
    if ((int)uVar9 <= param_2) break;
    while( true ) {
      iVar8 = *(int *)(unaff_r4 + 0x140);
      param_3 = *(int *)(unaff_r4 + 0x148);
      *(int *)(unaff_r4 + 0x140) = iVar8 + 1;
      iVar7 = *(int *)(unaff_r5 + 0x20);
      *(undefined1 *)(param_3 + iVar8 * 8) = unaff_r8;
      param_3 = param_3 + iVar8 * 8;
      *(short *)(param_3 + 2) = (short)param_2;
      param_4 = *(int *)(iVar7 + param_2 * 0x10);
      if (0xd3 < param_4) break;
      *(int *)(param_3 + 4) = param_4;
      uVar9 = (uint)*(ushort *)(unaff_r5 + 0x28);
      param_2 = param_2 + 1;
      if ((int)uVar9 <= param_2) goto LAB_0c20f1e6;
    }
    param_1 = *(int *)(unaff_r6 + 0x10);
  }
LAB_0c20f1e6:
  uVar5 = (uint)*(ushort *)(unaff_r5 + 0x2a);
  if (uVar5 != 0) {
    iVar8 = 0;
    *unaff_r7 = unaff_r6;
    while( true ) {
      iVar7 = *(int *)(unaff_r5 + 0x20);
      iVar11 = (uVar9 + iVar8) * 0x10;
      iVar10 = iVar7 + (uVar9 + iVar8) * 0x10;
      if ((*(int *)(iVar10 + 4) == 0) && (*(int *)(iVar7 + iVar11) != 0x53)) {
        iVar13 = *(int *)(unaff_r4 + 0x140);
        iVar6 = *(int *)(unaff_r4 + 0x148);
        *(int *)(unaff_r4 + 0x140) = iVar13 + 1;
        bVar1 = *(byte *)(iVar6 + iVar13 * 8);
        *(byte *)(iVar6 + iVar13 * 8) = bVar1 & 0xfc | 1;
        *(byte *)(iVar6 + iVar13 * 8) =
             bVar1 & 0xf8 | 1 | (byte)((*(byte *)(iVar10 + 0xc) & 1) << 2);
        bVar1 = *(byte *)(iVar6 + iVar13 * 8);
        bVar2 = (byte)((((uint)*(byte *)(iVar10 + 0xc) << 0x1e) >> 0x1f) << 3);
        *(byte *)(iVar6 + iVar13 * 8) = bVar1 & 0xf7 | bVar2;
        *(byte *)(iVar6 + iVar13 * 8) =
             bVar1 & 7 | bVar2 | (byte)((((uint)*(byte *)(iVar10 + 0xc) << 0x19) >> 0x1c) << 4);
        iVar6 = iVar6 + iVar13 * 8;
        *(short *)(iVar6 + 2) = (short)iVar8;
        iVar7 = *(int *)(iVar7 + iVar11);
        if (0xd3 < iVar7) {
          piVar12 = *(int **)(*(int *)(*(int *)(*unaff_r7 + 0x10) + 0x38) + iVar7 * 4);
          *piVar12 = *piVar12 + 1;
        }
        *(int *)(iVar6 + 4) = iVar7;
        uVar5 = (uint)*(ushort *)(unaff_r5 + 0x2a);
      }
      iVar8 = iVar8 + 1;
      if ((int)uVar5 <= iVar8) break;
      uVar9 = (uint)*(ushort *)(unaff_r5 + 0x28);
    }
    unaff_r6 = *unaff_r7;
  }
  if (0 < *(int *)(unaff_r5 + 0x3c)) {
    iVar8 = 0;
    do {
      while( true ) {
        iVar10 = *(int *)(unaff_r4 + 0x140);
        iVar11 = *(int *)(unaff_r4 + 0x148);
        iVar7 = *(int *)(unaff_r5 + 0x24);
        *(int *)(unaff_r4 + 0x140) = iVar10 + 1;
        *(byte *)(iVar11 + iVar10 * 8) = *(byte *)(iVar11 + iVar10 * 8) & 0xfe;
        bVar1 = *(byte *)(iVar11 + iVar10 * 8);
        bVar2 = (byte)((((uint)*(byte *)(iVar7 + iVar8 * 8) << 0x1e) >> 0x1f) << 1);
        *(byte *)(iVar11 + iVar10 * 8) = bVar1 & 0xfd | bVar2;
        bVar3 = (byte)((((uint)*(byte *)(iVar7 + iVar8 * 8) << 0x1d) >> 0x1f) << 2);
        *(byte *)(iVar11 + iVar10 * 8) = bVar1 & 0xf9 | bVar2 | bVar3;
        bVar4 = (byte)((((uint)*(byte *)(iVar7 + iVar8 * 8) << 0x1c) >> 0x1f) << 3);
        *(byte *)(iVar11 + iVar10 * 8) = bVar1 & 0xf1 | bVar2 | bVar3 | bVar4;
        *(byte *)(iVar11 + iVar10 * 8) =
             bVar1 & 1 | bVar2 | bVar3 | bVar4 | *(byte *)(iVar7 + iVar8 * 8) & 0xf0;
        iVar11 = iVar11 + iVar10 * 8;
        *(short *)(iVar11 + 2) = (short)iVar8;
        iVar7 = *(int *)(iVar7 + iVar8 * 8 + 4);
        if (iVar7 < 0xd4) break;
        iVar8 = iVar8 + 1;
        piVar12 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar7 * 4);
        *piVar12 = *piVar12 + 1;
        *(int *)(iVar11 + 4) = iVar7;
        if (*(int *)(unaff_r5 + 0x3c) <= iVar8) goto LAB_0c20ef86;
      }
      *(int *)(iVar11 + 4) = iVar7;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(unaff_r5 + 0x3c));
  }
LAB_0c20ef86:
  unaff_r7[0x17] = (uint)(unaff_r9 != (int *)0x0);
  piVar12 = unaff_r7 + 6;
  *(int **)(unaff_r4 + 0x194) = unaff_r9;
  unaff_r7[0x18] = (uint)(unaff_r9 == (int *)0x0);
  FUN_0c1d1f64(piVar12);
  *(undefined4 *)(unaff_r4 + 0xf0) = *(undefined4 *)(unaff_r4 + 0xbc);
  iVar7 = unaff_r7[0x16];
  iVar8 = FUN_0c20305c(piVar12);
  if ((iVar8 == 0) && ((unaff_r7[10] != -0x7f || (iVar8 = FUN_0c20386c(piVar12), iVar8 == 0)))) {
    if (*(uint *)(iVar7 + 0x24) < 2) {
      *(undefined4 *)(iVar7 + 0x28) = 1;
      iVar8 = unaff_r7[0x17];
    }
    else {
      *(uint *)(iVar7 + 0x28) = ~(uint)*(byte *)(iVar7 + 0x6e) & 1;
      iVar8 = unaff_r7[0x17];
    }
    if (iVar8 == 0) {
      iVar8 = *(int *)(iVar7 + 0x7c);
      if (iVar8 < 0x10000) {
        iVar10 = iVar8 + 1;
        if (*(int *)(iVar7 + 0x78) < iVar10) {
          iVar8 = FUN_0c1d05bc(unaff_r7[6],iVar7 + 0x74,0x10,iVar7 + 0x78);
          if (iVar8 != 0) {
            *(undefined4 *)(iVar7 + 0xa4) = 0xffffffff;
            goto FUN_0c20f05c;
          }
          iVar8 = *(int *)(iVar7 + 0x7c);
          iVar10 = iVar8 + 1;
        }
        *(int *)(iVar7 + 0x7c) = iVar10;
        iVar10 = *(int *)(iVar7 + 0x74);
        iVar11 = iVar10 + iVar8 * 0x10;
        *(undefined4 *)(iVar11 + 0xc) = 0;
        *(undefined4 *)(iVar11 + 4) = 0;
        *(undefined4 *)(iVar11 + 8) = 0;
        *(undefined4 *)(iVar10 + iVar8 * 0x10) = 0x53;
        *(uint *)(iVar11 + 0xc) = *(uint *)(iVar11 + 0xc) & 0x8000007f | 0x7fffff80;
        iVar8 = *(int *)(iVar7 + 0x7c) + -1;
        *(int *)(iVar7 + 0xa4) = iVar8;
        if (-1 < iVar8) {
          iVar8 = unaff_r7[10];
          goto joined_r0x0c20f598;
        }
      }
      else {
        FUN_0c1cfd50(unaff_r7[6],0x2cb3b1b4);
        *(undefined4 *)(iVar7 + 0xa4) = 0xffffffff;
      }
      goto FUN_0c20f05c;
    }
    iVar8 = unaff_r7[10];
    if (iVar8 == -0x56) {
      iVar10 = unaff_r7[0x16];
      iVar8 = unaff_r7[7];
LAB_0c20f5b8:
      iVar7 = iVar10 + 0x100;
      if (*(int *)(iVar10 + 0x11c) != iVar8) {
        FUN_0c21a21c(iVar7,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c21a158(iVar7,unaff_r7 + 5,4);
        *(int *)(iVar10 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
      FUN_0c21a21c(iVar7,0x29);
    }
    else {
      do {
        iVar10 = unaff_r7[0x16];
        if (iVar8 == -0x3b) {
LAB_0c20f48e:
          iVar8 = FUN_0c2076d4(piVar12,0,0,unaff_r7[0xc]);
joined_r0x0c20f4a4:
          if (iVar8 != 0) goto FUN_0c20f05c;
          iVar8 = unaff_r7[10];
        }
        else {
          if (iVar8 == -0x7d) {
            if ((unaff_r7[0xe] == 0x87) && (*unaff_r7 = iVar10, unaff_r7[0xf] == 0)) {
              unaff_r7[5] = unaff_r7[0x14];
              iVar8 = FUN_0c1b6560(unaff_r7 + 5,1);
              if (iVar8 == -0x3b) goto LAB_0c20f48e;
              iVar8 = unaff_r7[10];
              iVar10 = *unaff_r7;
              goto LAB_0c20effe;
            }
LAB_0c20f050:
            iVar8 = FUN_0c205a08(piVar12,7);
            goto joined_r0x0c20f4a4;
          }
LAB_0c20effe:
          if (iVar8 != -0x33) {
            if ((iVar8 == -0x31) && (*(int *)(iVar10 + 0x194) != 0)) {
              unaff_r7[5] = unaff_r7[0x14];
              iVar8 = FUN_0c1b6560(unaff_r7 + 5,0);
              if ((iVar8 != 0x28) && (iVar8 != 0x2e)) {
                iVar8 = FUN_0c2055e0(piVar12);
                goto joined_r0x0c20f4a4;
              }
            }
            goto LAB_0c20f050;
          }
          if (*(int *)(iVar10 + 0x194) == 0) goto LAB_0c20f050;
          iVar8 = FUN_0c20e904(piVar12);
          if (iVar8 != 0) goto FUN_0c20f05c;
          iVar8 = unaff_r7[10];
        }
joined_r0x0c20f598:
      } while (iVar8 != -0x56);
      iVar10 = unaff_r7[0x16];
      iVar8 = unaff_r7[7];
      if (unaff_r7[0x17] != 0) goto LAB_0c20f5b8;
      iVar11 = iVar10 + 0x100;
      if (*(int *)(iVar10 + 0x11c) == iVar8) {
        *unaff_r7 = (int)(unaff_r7 + 5);
      }
      else {
        FUN_0c21a21c(iVar11,0xc0);
        unaff_r7[5] = unaff_r7[7];
        *unaff_r7 = (int)(unaff_r7 + 5);
        FUN_0c21a158(iVar11,unaff_r7 + 5,4);
        *(int *)(iVar10 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
      FUN_0c21a21c(iVar11,0x58);
      *(short *)(unaff_r7 + 5) = (short)*(undefined4 *)(iVar7 + 0xa4);
      FUN_0c21a158(unaff_r7[0x16] + 0x100,*unaff_r7,2);
      iVar8 = unaff_r7[0x16];
      iVar7 = iVar8 + 0x100;
      if (*(int *)(iVar8 + 0x11c) != unaff_r7[7]) {
        FUN_0c21a21c(iVar7,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c21a158(iVar7,*unaff_r7,4);
        *(int *)(iVar8 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
      FUN_0c21a21c(iVar7,0x28);
    }
    uVar15 = FUN_0c1eddc8(unaff_r6);
    iVar8 = (int)(uVar15 >> 0x20);
    piVar12 = (int *)uVar15;
    if (iVar8 != 6) {
      if (unaff_r9 == (int *)0x0) {
        if (unaff_r7[0x27] << 0x1a < 0) {
          return;
        }
        iVar7 = iVar8 + 2;
        if (iVar7 == 0) {
          uVar16 = FUN_0c1f7d38(unaff_r6,0,piVar12);
          FUN_0c1c48b8(unaff_r6,unaff_r7[2],(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
          return;
        }
        if (iVar8 != -3) {
          if ((0xfffffff4ffffffff < uVar15) &&
             (iVar8 = *piVar12, *piVar12 = iVar8 + -1, iVar8 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar7,piVar12);
          }
          ActResBP(unaff_r6,0x2cb3cc34);
          return;
        }
LAB_0c20f408:
        FUN_0c1b8294(unaff_r6,iVar7,piVar12,0xfffffffd);
        iVar8 = FUN_0c1e4218(unaff_r6,piVar12);
        if (((-1 < iVar8) && (iVar8 = FUN_0c1e8d40(unaff_r6,piVar12), -1 < iVar8)) &&
           (FUN_0c1c4928(unaff_r6,piVar12), extraout_r1 != 6)) {
          return;
        }
        iVar8 = *(int *)(unaff_r6 + 0xe4);
        iVar7 = *(int *)(iVar8 + 4);
        do {
          bVar14 = unaff_r6 + 0xe0 == iVar8;
          iVar10 = iVar8;
          iVar8 = iVar7;
          if (bVar14) {
            return;
          }
          while (*(char *)(iVar10 + 0x4f) == '\0') {
            FUN_0c1ba660(unaff_r6,iVar10 + -8);
            bVar14 = iVar8 == unaff_r6 + 0xe0;
            iVar10 = iVar8;
            iVar8 = *(int *)(iVar8 + 4);
            if (bVar14) {
              return;
            }
          }
          iVar7 = *(int *)(iVar8 + 4);
        } while( true );
      }
      *(ulonglong *)(unaff_r9 + 0x12) = uVar15;
      uVar16 = FUN_0c1d7cd4(unaff_r6);
      iVar7 = (int)((ulonglong)uVar16 >> 0x20);
      if (-1 < (int)uVar16) {
        *unaff_r9 = *unaff_r9 + 1;
        piVar12 = unaff_r9;
        if (unaff_r7[0x27] << 0x1a < 0) {
          return;
        }
        goto LAB_0c20f408;
      }
      goto LAB_0c20f074;
    }
  }
  else {
FUN_0c20f05c:
    FUN_0c1b952c(piVar12,unaff_r7 + 10);
    FUN_0c1b8534(unaff_r6);
  }
  if (unaff_r9 == (int *)0x0) {
    return;
  }
LAB_0c20f074:
  FUN_0c1ba660(unaff_r6);
  return;
}


