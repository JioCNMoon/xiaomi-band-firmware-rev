// FUN_0c20f65c @ 0xc20f65c  (thumb)

void FUN_0c20f65c(int param_1,undefined4 param_2,int param_3,int param_4)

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
  uint uVar9;
  int *piVar10;
  int unaff_r5;
  int iVar11;
  int *unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int iVar12;
  int iVar13;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  bool bVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  
  do {
    if (!(bool)in_ZR && in_NG == in_OV) {
      piVar10 = *(int **)(*(int *)(*(int *)(*unaff_r7 + 0x10) + 0x38) + param_1 * 4);
      *piVar10 = *piVar10 + 1;
    }
    *(int *)(param_4 + 4) = param_1;
    uVar9 = (uint)*(ushort *)(unaff_r5 + 0x28);
    do {
      param_3 = param_3 + 1;
      if ((int)(uint)*(ushort *)(unaff_r5 + 0x2a) <= param_3) {
        iVar11 = *unaff_r7;
        if (uVar9 == 0) goto LAB_0c20f1e6;
        iVar6 = 0;
        goto LAB_0c20f19c;
      }
      iVar11 = *(int *)(unaff_r5 + 0x20);
      iVar6 = iVar11 + (uVar9 + param_3) * 0x10;
    } while (*(int *)(iVar6 + 4) < 1);
    iVar7 = *(int *)(unaff_r8 + 0x140);
    param_4 = *(int *)(unaff_r8 + 0x148);
    *(int *)(unaff_r8 + 0x140) = iVar7 + 1;
    bVar1 = *(byte *)(param_4 + iVar7 * 8);
    *(byte *)(param_4 + iVar7 * 8) = bVar1 & 0xfc | 1;
    *(byte *)(param_4 + iVar7 * 8) = bVar1 & 0xf8 | 1 | (byte)((*(byte *)(iVar6 + 0xc) & 1) << 2);
    bVar1 = *(byte *)(param_4 + iVar7 * 8);
    bVar2 = (byte)((((uint)*(byte *)(iVar6 + 0xc) << 0x1e) >> 0x1f) << 3);
    *(byte *)(param_4 + iVar7 * 8) = bVar1 & 0xf7 | bVar2;
    *(byte *)(param_4 + iVar7 * 8) =
         bVar1 & 7 | bVar2 | (byte)((((uint)*(byte *)(iVar6 + 0xc) << 0x19) >> 0x1c) << 4);
    param_4 = param_4 + iVar7 * 8;
    *(short *)(param_4 + 2) = (short)param_3;
    param_1 = *(int *)(iVar11 + (uVar9 + param_3) * 0x10);
    in_OV = SBORROW4(param_1,0xd3);
    in_NG = param_1 + -0xd3 < 0;
    in_ZR = param_1 == 0xd3;
  } while( true );
  while( true ) {
    iVar6 = iVar6 + 1;
    piVar10 = *(int **)(*(int *)(*(int *)(iVar11 + 0x10) + 0x38) + iVar8 * 4);
    *piVar10 = *piVar10 + 1;
    *(int *)(iVar7 + 4) = iVar8;
    uVar9 = (uint)*(ushort *)(unaff_r5 + 0x28);
    if ((int)uVar9 <= iVar6) break;
LAB_0c20f19c:
    iVar8 = *(int *)(unaff_r8 + 0x140);
    iVar7 = *(int *)(unaff_r8 + 0x148);
    *(int *)(unaff_r8 + 0x140) = iVar8 + 1;
    iVar12 = *(int *)(unaff_r5 + 0x20);
    *(undefined1 *)(iVar7 + iVar8 * 8) = 3;
    iVar7 = iVar7 + iVar8 * 8;
    *(short *)(iVar7 + 2) = (short)iVar6;
    iVar8 = *(int *)(iVar12 + iVar6 * 0x10);
    if (iVar8 < 0xd4) {
      *(int *)(iVar7 + 4) = iVar8;
      uVar9 = (uint)*(ushort *)(unaff_r5 + 0x28);
      iVar6 = iVar6 + 1;
      if ((int)uVar9 <= iVar6) break;
      goto LAB_0c20f19c;
    }
  }
LAB_0c20f1e6:
  uVar5 = (uint)*(ushort *)(unaff_r5 + 0x2a);
  if (uVar5 != 0) {
    iVar6 = 0;
    *unaff_r7 = iVar11;
    while( true ) {
      iVar11 = *(int *)(unaff_r5 + 0x20);
      iVar8 = (uVar9 + iVar6) * 0x10;
      iVar7 = iVar11 + (uVar9 + iVar6) * 0x10;
      if ((*(int *)(iVar7 + 4) == 0) && (*(int *)(iVar11 + iVar8) != 0x53)) {
        iVar13 = *(int *)(unaff_r8 + 0x140);
        iVar12 = *(int *)(unaff_r8 + 0x148);
        *(int *)(unaff_r8 + 0x140) = iVar13 + 1;
        bVar1 = *(byte *)(iVar12 + iVar13 * 8);
        *(byte *)(iVar12 + iVar13 * 8) = bVar1 & 0xfc | 1;
        *(byte *)(iVar12 + iVar13 * 8) =
             bVar1 & 0xf8 | 1 | (byte)((*(byte *)(iVar7 + 0xc) & 1) << 2);
        bVar1 = *(byte *)(iVar12 + iVar13 * 8);
        bVar2 = (byte)((((uint)*(byte *)(iVar7 + 0xc) << 0x1e) >> 0x1f) << 3);
        *(byte *)(iVar12 + iVar13 * 8) = bVar1 & 0xf7 | bVar2;
        *(byte *)(iVar12 + iVar13 * 8) =
             bVar1 & 7 | bVar2 | (byte)((((uint)*(byte *)(iVar7 + 0xc) << 0x19) >> 0x1c) << 4);
        iVar12 = iVar12 + iVar13 * 8;
        *(short *)(iVar12 + 2) = (short)iVar6;
        iVar11 = *(int *)(iVar11 + iVar8);
        if (0xd3 < iVar11) {
          piVar10 = *(int **)(*(int *)(*(int *)(*unaff_r7 + 0x10) + 0x38) + iVar11 * 4);
          *piVar10 = *piVar10 + 1;
        }
        *(int *)(iVar12 + 4) = iVar11;
        uVar5 = (uint)*(ushort *)(unaff_r5 + 0x2a);
      }
      iVar6 = iVar6 + 1;
      if ((int)uVar5 <= iVar6) break;
      uVar9 = (uint)*(ushort *)(unaff_r5 + 0x28);
    }
    iVar11 = *unaff_r7;
  }
  if (0 < *(int *)(unaff_r5 + 0x3c)) {
    iVar6 = 0;
    do {
      while( true ) {
        iVar8 = *(int *)(unaff_r8 + 0x140);
        iVar12 = *(int *)(unaff_r8 + 0x148);
        iVar7 = *(int *)(unaff_r5 + 0x24);
        *(int *)(unaff_r8 + 0x140) = iVar8 + 1;
        *(byte *)(iVar12 + iVar8 * 8) = *(byte *)(iVar12 + iVar8 * 8) & 0xfe;
        bVar1 = *(byte *)(iVar12 + iVar8 * 8);
        bVar2 = (byte)((((uint)*(byte *)(iVar7 + iVar6 * 8) << 0x1e) >> 0x1f) << 1);
        *(byte *)(iVar12 + iVar8 * 8) = bVar1 & 0xfd | bVar2;
        bVar3 = (byte)((((uint)*(byte *)(iVar7 + iVar6 * 8) << 0x1d) >> 0x1f) << 2);
        *(byte *)(iVar12 + iVar8 * 8) = bVar1 & 0xf9 | bVar2 | bVar3;
        bVar4 = (byte)((((uint)*(byte *)(iVar7 + iVar6 * 8) << 0x1c) >> 0x1f) << 3);
        *(byte *)(iVar12 + iVar8 * 8) = bVar1 & 0xf1 | bVar2 | bVar3 | bVar4;
        *(byte *)(iVar12 + iVar8 * 8) =
             bVar1 & 1 | bVar2 | bVar3 | bVar4 | *(byte *)(iVar7 + iVar6 * 8) & 0xf0;
        iVar12 = iVar12 + iVar8 * 8;
        *(short *)(iVar12 + 2) = (short)iVar6;
        iVar7 = *(int *)(iVar7 + iVar6 * 8 + 4);
        if (iVar7 < 0xd4) break;
        iVar6 = iVar6 + 1;
        piVar10 = *(int **)(*(int *)(*(int *)(iVar11 + 0x10) + 0x38) + iVar7 * 4);
        *piVar10 = *piVar10 + 1;
        *(int *)(iVar12 + 4) = iVar7;
        if (*(int *)(unaff_r5 + 0x3c) <= iVar6) goto LAB_0c20ef86;
      }
      *(int *)(iVar12 + 4) = iVar7;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(unaff_r5 + 0x3c));
  }
LAB_0c20ef86:
  unaff_r7[0x17] = (uint)(unaff_r9 != (int *)0x0);
  piVar10 = unaff_r7 + 6;
  *(int **)(unaff_r8 + 0x194) = unaff_r9;
  unaff_r7[0x18] = (uint)(unaff_r9 == (int *)0x0);
  FUN_0c1d1f64(piVar10);
  *(undefined4 *)(unaff_r8 + 0xf0) = *(undefined4 *)(unaff_r8 + 0xbc);
  iVar7 = unaff_r7[0x16];
  iVar6 = FUN_0c20305c(piVar10);
  if ((iVar6 == 0) && ((unaff_r7[10] != -0x7f || (iVar6 = FUN_0c20386c(piVar10), iVar6 == 0)))) {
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
        iVar12 = iVar8 + iVar6 * 0x10;
        *(undefined4 *)(iVar12 + 0xc) = 0;
        *(undefined4 *)(iVar12 + 4) = 0;
        *(undefined4 *)(iVar12 + 8) = 0;
        *(undefined4 *)(iVar8 + iVar6 * 0x10) = 0x53;
        *(uint *)(iVar12 + 0xc) = *(uint *)(iVar12 + 0xc) & 0x8000007f | 0x7fffff80;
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
          iVar6 = FUN_0c2076d4(piVar10,0,0,unaff_r7[0xc]);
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
            iVar6 = FUN_0c205a08(piVar10,7);
            goto joined_r0x0c20f4a4;
          }
LAB_0c20effe:
          if (iVar6 != -0x33) {
            if ((iVar6 == -0x31) && (*(int *)(iVar8 + 0x194) != 0)) {
              unaff_r7[5] = unaff_r7[0x14];
              iVar6 = FUN_0c1b6560(unaff_r7 + 5,0);
              if ((iVar6 != 0x28) && (iVar6 != 0x2e)) {
                iVar6 = FUN_0c2055e0(piVar10);
                goto joined_r0x0c20f4a4;
              }
            }
            goto LAB_0c20f050;
          }
          if (*(int *)(iVar8 + 0x194) == 0) goto LAB_0c20f050;
          iVar6 = FUN_0c20e904(piVar10);
          if (iVar6 != 0) goto FUN_0c20f05c;
          iVar6 = unaff_r7[10];
        }
joined_r0x0c20f598:
      } while (iVar6 != -0x56);
      iVar8 = unaff_r7[0x16];
      iVar6 = unaff_r7[7];
      if (unaff_r7[0x17] != 0) goto LAB_0c20f5b8;
      iVar12 = iVar8 + 0x100;
      if (*(int *)(iVar8 + 0x11c) == iVar6) {
        *unaff_r7 = (int)(unaff_r7 + 5);
      }
      else {
        FUN_0c21a21c(iVar12,0xc0);
        unaff_r7[5] = unaff_r7[7];
        *unaff_r7 = (int)(unaff_r7 + 5);
        FUN_0c21a158(iVar12,unaff_r7 + 5,4);
        *(int *)(iVar8 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
      FUN_0c21a21c(iVar12,0x58);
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
    uVar15 = FUN_0c1eddc8(iVar11);
    iVar6 = (int)(uVar15 >> 0x20);
    piVar10 = (int *)uVar15;
    if (iVar6 != 6) {
      if (unaff_r9 == (int *)0x0) {
        if (unaff_r7[0x27] << 0x1a < 0) {
          return;
        }
        iVar7 = iVar6 + 2;
        if (iVar7 == 0) {
          uVar16 = FUN_0c1f7d38(iVar11,0,piVar10);
          FUN_0c1c48b8(iVar11,unaff_r7[2],(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
          return;
        }
        if (iVar6 != -3) {
          if ((0xfffffff4ffffffff < uVar15) &&
             (iVar6 = *piVar10, *piVar10 = iVar6 + -1, iVar6 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(iVar11 + 0x10),iVar7,piVar10);
          }
          ActResBP(iVar11,0x2cb3cc34);
          return;
        }
LAB_0c20f408:
        FUN_0c1b8294(iVar11,iVar7,piVar10,0xfffffffd);
        iVar6 = FUN_0c1e4218(iVar11,piVar10);
        if (((-1 < iVar6) && (iVar6 = FUN_0c1e8d40(iVar11,piVar10), -1 < iVar6)) &&
           (FUN_0c1c4928(iVar11,piVar10), extraout_r1 != 6)) {
          return;
        }
        iVar6 = *(int *)(iVar11 + 0xe4);
        iVar7 = *(int *)(iVar6 + 4);
        do {
          bVar14 = iVar11 + 0xe0 == iVar6;
          iVar8 = iVar6;
          iVar6 = iVar7;
          if (bVar14) {
            return;
          }
          while (*(char *)(iVar8 + 0x4f) == '\0') {
            FUN_0c1ba660(iVar11,iVar8 + -8);
            bVar14 = iVar6 == iVar11 + 0xe0;
            iVar8 = iVar6;
            iVar6 = *(int *)(iVar6 + 4);
            if (bVar14) {
              return;
            }
          }
          iVar7 = *(int *)(iVar6 + 4);
        } while( true );
      }
      *(ulonglong *)(unaff_r9 + 0x12) = uVar15;
      uVar16 = FUN_0c1d7cd4(iVar11);
      iVar7 = (int)((ulonglong)uVar16 >> 0x20);
      if (-1 < (int)uVar16) {
        *unaff_r9 = *unaff_r9 + 1;
        piVar10 = unaff_r9;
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
    FUN_0c1b952c(piVar10,unaff_r7 + 10);
    FUN_0c1b8534(iVar11);
  }
  if (unaff_r9 == (int *)0x0) {
    return;
  }
LAB_0c20f074:
  FUN_0c1ba660(iVar11);
  return;
}


