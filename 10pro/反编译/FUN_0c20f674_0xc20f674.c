// FUN_0c20f674 @ 0xc20f674  (thumb)

void FUN_0c20f674(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int extraout_r1;
  int iVar7;
  int iVar8;
  int unaff_r5;
  int iVar9;
  int *unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int iVar10;
  int *piVar11;
  int iVar12;
  bool bVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  
  while (param_3 = param_3 + 1, param_3 < (int)param_2) {
    iVar9 = *(int *)(unaff_r5 + 0x20);
    iVar6 = iVar9 + (param_4 + param_3) * 0x10;
    if (0 < *(int *)(iVar6 + 4)) {
      iVar7 = *(int *)(unaff_r8 + 0x140);
      iVar8 = *(int *)(unaff_r8 + 0x148);
      *(int *)(unaff_r8 + 0x140) = iVar7 + 1;
      bVar1 = *(byte *)(iVar8 + iVar7 * 8);
      *(byte *)(iVar8 + iVar7 * 8) = bVar1 & 0xfc | 1;
      *(byte *)(iVar8 + iVar7 * 8) = bVar1 & 0xf8 | 1 | (byte)((*(byte *)(iVar6 + 0xc) & 1) << 2);
      bVar1 = *(byte *)(iVar8 + iVar7 * 8);
      bVar2 = (byte)((((uint)*(byte *)(iVar6 + 0xc) << 0x1e) >> 0x1f) << 3);
      *(byte *)(iVar8 + iVar7 * 8) = bVar1 & 0xf7 | bVar2;
      *(byte *)(iVar8 + iVar7 * 8) =
           bVar1 & 7 | bVar2 | (byte)((((uint)*(byte *)(iVar6 + 0xc) << 0x19) >> 0x1c) << 4);
      iVar8 = iVar8 + iVar7 * 8;
      *(short *)(iVar8 + 2) = (short)param_3;
      iVar9 = *(int *)(iVar9 + (param_4 + param_3) * 0x10);
      if (0xd3 < iVar9) {
        piVar11 = *(int **)(*(int *)(*(int *)(*unaff_r7 + 0x10) + 0x38) + iVar9 * 4);
        *piVar11 = *piVar11 + 1;
      }
      *(int *)(iVar8 + 4) = iVar9;
      param_2 = (uint)*(ushort *)(unaff_r5 + 0x2a);
      param_4 = (uint)*(ushort *)(unaff_r5 + 0x28);
    }
  }
  iVar9 = *unaff_r7;
  if (param_4 != 0) {
    iVar6 = 0;
    do {
      while( true ) {
        iVar8 = *(int *)(unaff_r8 + 0x140);
        iVar7 = *(int *)(unaff_r8 + 0x148);
        *(int *)(unaff_r8 + 0x140) = iVar8 + 1;
        iVar10 = *(int *)(unaff_r5 + 0x20);
        *(undefined1 *)(iVar7 + iVar8 * 8) = 3;
        iVar7 = iVar7 + iVar8 * 8;
        *(short *)(iVar7 + 2) = (short)iVar6;
        iVar8 = *(int *)(iVar10 + iVar6 * 0x10);
        if (iVar8 < 0xd4) break;
        iVar6 = iVar6 + 1;
        piVar11 = *(int **)(*(int *)(*(int *)(iVar9 + 0x10) + 0x38) + iVar8 * 4);
        *piVar11 = *piVar11 + 1;
        *(int *)(iVar7 + 4) = iVar8;
        param_4 = (uint)*(ushort *)(unaff_r5 + 0x28);
        if ((int)param_4 <= iVar6) goto LAB_0c20f1e6;
      }
      *(int *)(iVar7 + 4) = iVar8;
      param_4 = (uint)*(ushort *)(unaff_r5 + 0x28);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)param_4);
  }
LAB_0c20f1e6:
  uVar5 = (uint)*(ushort *)(unaff_r5 + 0x2a);
  if (uVar5 != 0) {
    iVar6 = 0;
    *unaff_r7 = iVar9;
    while( true ) {
      iVar9 = *(int *)(unaff_r5 + 0x20);
      iVar8 = (param_4 + iVar6) * 0x10;
      iVar7 = iVar9 + (param_4 + iVar6) * 0x10;
      if ((*(int *)(iVar7 + 4) == 0) && (*(int *)(iVar9 + iVar8) != 0x53)) {
        iVar12 = *(int *)(unaff_r8 + 0x140);
        iVar10 = *(int *)(unaff_r8 + 0x148);
        *(int *)(unaff_r8 + 0x140) = iVar12 + 1;
        bVar1 = *(byte *)(iVar10 + iVar12 * 8);
        *(byte *)(iVar10 + iVar12 * 8) = bVar1 & 0xfc | 1;
        *(byte *)(iVar10 + iVar12 * 8) =
             bVar1 & 0xf8 | 1 | (byte)((*(byte *)(iVar7 + 0xc) & 1) << 2);
        bVar1 = *(byte *)(iVar10 + iVar12 * 8);
        bVar2 = (byte)((((uint)*(byte *)(iVar7 + 0xc) << 0x1e) >> 0x1f) << 3);
        *(byte *)(iVar10 + iVar12 * 8) = bVar1 & 0xf7 | bVar2;
        *(byte *)(iVar10 + iVar12 * 8) =
             bVar1 & 7 | bVar2 | (byte)((((uint)*(byte *)(iVar7 + 0xc) << 0x19) >> 0x1c) << 4);
        iVar10 = iVar10 + iVar12 * 8;
        *(short *)(iVar10 + 2) = (short)iVar6;
        iVar9 = *(int *)(iVar9 + iVar8);
        if (0xd3 < iVar9) {
          piVar11 = *(int **)(*(int *)(*(int *)(*unaff_r7 + 0x10) + 0x38) + iVar9 * 4);
          *piVar11 = *piVar11 + 1;
        }
        *(int *)(iVar10 + 4) = iVar9;
        uVar5 = (uint)*(ushort *)(unaff_r5 + 0x2a);
      }
      iVar6 = iVar6 + 1;
      if ((int)uVar5 <= iVar6) break;
      param_4 = (uint)*(ushort *)(unaff_r5 + 0x28);
    }
    iVar9 = *unaff_r7;
  }
  if (0 < *(int *)(unaff_r5 + 0x3c)) {
    iVar6 = 0;
    do {
      while( true ) {
        iVar8 = *(int *)(unaff_r8 + 0x140);
        iVar10 = *(int *)(unaff_r8 + 0x148);
        iVar7 = *(int *)(unaff_r5 + 0x24);
        *(int *)(unaff_r8 + 0x140) = iVar8 + 1;
        *(byte *)(iVar10 + iVar8 * 8) = *(byte *)(iVar10 + iVar8 * 8) & 0xfe;
        bVar1 = *(byte *)(iVar10 + iVar8 * 8);
        bVar2 = (byte)((((uint)*(byte *)(iVar7 + iVar6 * 8) << 0x1e) >> 0x1f) << 1);
        *(byte *)(iVar10 + iVar8 * 8) = bVar1 & 0xfd | bVar2;
        bVar3 = (byte)((((uint)*(byte *)(iVar7 + iVar6 * 8) << 0x1d) >> 0x1f) << 2);
        *(byte *)(iVar10 + iVar8 * 8) = bVar1 & 0xf9 | bVar2 | bVar3;
        bVar4 = (byte)((((uint)*(byte *)(iVar7 + iVar6 * 8) << 0x1c) >> 0x1f) << 3);
        *(byte *)(iVar10 + iVar8 * 8) = bVar1 & 0xf1 | bVar2 | bVar3 | bVar4;
        *(byte *)(iVar10 + iVar8 * 8) =
             bVar1 & 1 | bVar2 | bVar3 | bVar4 | *(byte *)(iVar7 + iVar6 * 8) & 0xf0;
        iVar10 = iVar10 + iVar8 * 8;
        *(short *)(iVar10 + 2) = (short)iVar6;
        iVar7 = *(int *)(iVar7 + iVar6 * 8 + 4);
        if (iVar7 < 0xd4) break;
        iVar6 = iVar6 + 1;
        piVar11 = *(int **)(*(int *)(*(int *)(iVar9 + 0x10) + 0x38) + iVar7 * 4);
        *piVar11 = *piVar11 + 1;
        *(int *)(iVar10 + 4) = iVar7;
        if (*(int *)(unaff_r5 + 0x3c) <= iVar6) goto LAB_0c20ef86;
      }
      *(int *)(iVar10 + 4) = iVar7;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(unaff_r5 + 0x3c));
  }
LAB_0c20ef86:
  unaff_r7[0x17] = (uint)(unaff_r9 != (int *)0x0);
  piVar11 = unaff_r7 + 6;
  *(int **)(unaff_r8 + 0x194) = unaff_r9;
  unaff_r7[0x18] = (uint)(unaff_r9 == (int *)0x0);
  FUN_0c1d1f64(piVar11);
  *(undefined4 *)(unaff_r8 + 0xf0) = *(undefined4 *)(unaff_r8 + 0xbc);
  iVar7 = unaff_r7[0x16];
  iVar6 = FUN_0c20305c(piVar11);
  if ((iVar6 == 0) && ((unaff_r7[10] != -0x7f || (iVar6 = FUN_0c20386c(piVar11), iVar6 == 0)))) {
    if (*(uint *)(iVar7 + 0x24) < 2) {
      *(undefined4 *)(iVar7 + 0x28) = 1;
      iVar6 = unaff_r7[0x17];
    }
    else {
      *(uint *)(iVar7 + 0x28) = ~(uint)*(byte *)(iVar7 + 0x6e) & 1;
      iVar6 = unaff_r7[0x17];
    }
    if (iVar6 == 0) {
      iVar6 = *(int *)(iVar7 + 0x7c);
      if (iVar6 < 0x10000) {
        iVar8 = iVar6 + 1;
        if (*(int *)(iVar7 + 0x78) < iVar8) {
          iVar6 = FUN_0c1d05bc(unaff_r7[6],iVar7 + 0x74,0x10,iVar7 + 0x78);
          if (iVar6 != 0) {
            *(undefined4 *)(iVar7 + 0xa4) = 0xffffffff;
            goto FUN_0c20f05c;
          }
          iVar6 = *(int *)(iVar7 + 0x7c);
          iVar8 = iVar6 + 1;
        }
        *(int *)(iVar7 + 0x7c) = iVar8;
        iVar8 = *(int *)(iVar7 + 0x74);
        iVar10 = iVar8 + iVar6 * 0x10;
        *(undefined4 *)(iVar10 + 0xc) = 0;
        *(undefined4 *)(iVar10 + 4) = 0;
        *(undefined4 *)(iVar10 + 8) = 0;
        *(undefined4 *)(iVar8 + iVar6 * 0x10) = 0x53;
        *(uint *)(iVar10 + 0xc) = *(uint *)(iVar10 + 0xc) & 0x8000007f | 0x7fffff80;
        iVar6 = *(int *)(iVar7 + 0x7c) + -1;
        *(int *)(iVar7 + 0xa4) = iVar6;
        if (-1 < iVar6) {
          iVar6 = unaff_r7[10];
          goto joined_r0x0c20f598;
        }
      }
      else {
        FUN_0c1cfd50(unaff_r7[6],0x2cb3b1b4);
        *(undefined4 *)(iVar7 + 0xa4) = 0xffffffff;
      }
      goto FUN_0c20f05c;
    }
    iVar6 = unaff_r7[10];
    if (iVar6 == -0x56) {
      iVar8 = unaff_r7[0x16];
      iVar6 = unaff_r7[7];
LAB_0c20f5b8:
      iVar7 = iVar8 + 0x100;
      if (*(int *)(iVar8 + 0x11c) != iVar6) {
        FUN_0c21a21c(iVar7,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c21a158(iVar7,unaff_r7 + 5,4);
        *(int *)(iVar8 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
      FUN_0c21a21c(iVar7,0x29);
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
      iVar10 = iVar8 + 0x100;
      if (*(int *)(iVar8 + 0x11c) == iVar6) {
        *unaff_r7 = (int)(unaff_r7 + 5);
      }
      else {
        FUN_0c21a21c(iVar10,0xc0);
        unaff_r7[5] = unaff_r7[7];
        *unaff_r7 = (int)(unaff_r7 + 5);
        FUN_0c21a158(iVar10,unaff_r7 + 5,4);
        *(int *)(iVar8 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
      FUN_0c21a21c(iVar10,0x58);
      *(short *)(unaff_r7 + 5) = (short)*(undefined4 *)(iVar7 + 0xa4);
      FUN_0c21a158(unaff_r7[0x16] + 0x100,*unaff_r7,2);
      iVar6 = unaff_r7[0x16];
      iVar7 = iVar6 + 0x100;
      if (*(int *)(iVar6 + 0x11c) != unaff_r7[7]) {
        FUN_0c21a21c(iVar7,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c21a158(iVar7,*unaff_r7,4);
        *(int *)(iVar6 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
      FUN_0c21a21c(iVar7,0x28);
    }
    uVar14 = FUN_0c1eddc8(iVar9);
    iVar6 = (int)(uVar14 >> 0x20);
    piVar11 = (int *)uVar14;
    if (iVar6 != 6) {
      if (unaff_r9 == (int *)0x0) {
        if (unaff_r7[0x27] << 0x1a < 0) {
          return;
        }
        iVar7 = iVar6 + 2;
        if (iVar7 == 0) {
          uVar15 = FUN_0c1f7d38(iVar9,0,piVar11);
          FUN_0c1c48b8(iVar9,unaff_r7[2],(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
          return;
        }
        if (iVar6 != -3) {
          if ((0xfffffff4ffffffff < uVar14) &&
             (iVar6 = *piVar11, *piVar11 = iVar6 + -1, iVar6 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(iVar9 + 0x10),iVar7,piVar11);
          }
          ActResBP(iVar9,0x2cb3cc34);
          return;
        }
LAB_0c20f408:
        FUN_0c1b8294(iVar9,iVar7,piVar11,0xfffffffd);
        iVar6 = FUN_0c1e4218(iVar9,piVar11);
        if (((-1 < iVar6) && (iVar6 = FUN_0c1e8d40(iVar9,piVar11), -1 < iVar6)) &&
           (FUN_0c1c4928(iVar9,piVar11), extraout_r1 != 6)) {
          return;
        }
        iVar6 = *(int *)(iVar9 + 0xe4);
        iVar7 = *(int *)(iVar6 + 4);
        do {
          bVar13 = iVar9 + 0xe0 == iVar6;
          iVar8 = iVar6;
          iVar6 = iVar7;
          if (bVar13) {
            return;
          }
          while (*(char *)(iVar8 + 0x4f) == '\0') {
            FUN_0c1ba660(iVar9,iVar8 + -8);
            bVar13 = iVar6 == iVar9 + 0xe0;
            iVar8 = iVar6;
            iVar6 = *(int *)(iVar6 + 4);
            if (bVar13) {
              return;
            }
          }
          iVar7 = *(int *)(iVar6 + 4);
        } while( true );
      }
      *(ulonglong *)(unaff_r9 + 0x12) = uVar14;
      uVar15 = FUN_0c1d7cd4(iVar9);
      iVar7 = (int)((ulonglong)uVar15 >> 0x20);
      if (-1 < (int)uVar15) {
        *unaff_r9 = *unaff_r9 + 1;
        piVar11 = unaff_r9;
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
    FUN_0c1b952c(piVar11,unaff_r7 + 10);
    FUN_0c1b8534(iVar9);
  }
  if (unaff_r9 == (int *)0x0) {
    return;
  }
LAB_0c20f074:
  FUN_0c1ba660(iVar9);
  return;
}


