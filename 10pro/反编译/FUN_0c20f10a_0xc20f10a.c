// FUN_0c20f10a @ 0xc20f10a  (thumb)

void FUN_0c20f10a(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
  int *piVar11;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int *unaff_r9;
  int in_r12;
  int iVar12;
  int in_lr;
  int iVar13;
  bool bVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  
  do {
    iVar7 = *(int *)(in_r12 + 0x140);
    iVar8 = *(int *)(in_r12 + 0x148);
    *(int *)(in_r12 + 0x140) = iVar7 + 1;
    bVar1 = *(byte *)(iVar8 + iVar7 * 8);
    *(byte *)(iVar8 + iVar7 * 8) = bVar1 & 0xfc | 1;
    *(byte *)(iVar8 + iVar7 * 8) = bVar1 & 0xf8 | 1 | (byte)((*(byte *)(param_4 + 0xc) & 1) << 2);
    bVar1 = *(byte *)(iVar8 + iVar7 * 8);
    bVar2 = (byte)((((uint)*(byte *)(param_4 + 0xc) << 0x1e) >> 0x1f) << 3);
    *(byte *)(iVar8 + iVar7 * 8) = bVar1 & 0xf7 | bVar2;
    *(byte *)(iVar8 + iVar7 * 8) =
         bVar1 & 7 | bVar2 | (byte)((((uint)*(byte *)(param_4 + 0xc) << 0x19) >> 0x1c) << 4);
    iVar8 = iVar8 + iVar7 * 8;
    *(short *)(iVar8 + 2) = (short)param_1;
    iVar7 = *(int *)(unaff_r4 + in_lr);
    if (0xd3 < iVar7) {
      piVar11 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar7 * 4);
      *piVar11 = *piVar11 + 1;
    }
    *(int *)(iVar8 + 4) = iVar7;
    do {
      param_1 = *(int *)(param_4 + 8);
      if (param_1 < 0) {
        if (param_1 == -2) {
          uVar9 = (uint)*(ushort *)(unaff_r5 + 0x2a);
          if (uVar9 != 0) {
            iVar7 = 0;
            do {
              iVar10 = *(int *)(unaff_r5 + 0x20);
              iVar8 = (uint)*(ushort *)(unaff_r5 + 0x28) + iVar7;
              iVar12 = iVar8 * 0x10;
              iVar8 = iVar10 + iVar8 * 0x10;
              if ((*(int *)(iVar8 + 4) == 0) &&
                 ((((iVar6 = *(int *)(iVar10 + iVar12), iVar6 - 0x73U < 3 || (iVar6 == 8)) ||
                   (iVar6 == 0x55)) || ((*(byte *)(iVar8 + 0xc) & 0x78) == 0x20)))) {
                iVar6 = *(int *)(in_r12 + 0x140);
                iVar13 = *(int *)(in_r12 + 0x148);
                *(int *)(in_r12 + 0x140) = iVar6 + 1;
                bVar1 = *(byte *)(iVar13 + iVar6 * 8);
                *(byte *)(iVar13 + iVar6 * 8) = bVar1 & 0xfc | 1;
                *(byte *)(iVar13 + iVar6 * 8) =
                     bVar1 & 0xf8 | 1 | (byte)((*(byte *)(iVar8 + 0xc) & 1) << 2);
                bVar1 = *(byte *)(iVar13 + iVar6 * 8);
                bVar2 = (byte)((((uint)*(byte *)(iVar8 + 0xc) << 0x1e) >> 0x1f) << 3);
                *(byte *)(iVar13 + iVar6 * 8) = bVar1 & 0xf7 | bVar2;
                *(byte *)(iVar13 + iVar6 * 8) =
                     bVar1 & 7 | bVar2 |
                     (byte)((((uint)*(byte *)(iVar8 + 0xc) << 0x19) >> 0x1c) << 4);
                iVar13 = iVar13 + iVar6 * 8;
                *(short *)(iVar13 + 2) = (short)iVar7;
                iVar8 = *(int *)(iVar10 + iVar12);
                if (0xd3 < iVar8) {
                  piVar11 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar8 * 4);
                  *piVar11 = *piVar11 + 1;
                }
                *(int *)(iVar13 + 4) = iVar8;
                uVar9 = (uint)*(ushort *)(unaff_r5 + 0x2a);
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < (int)uVar9);
          }
          goto LAB_0c20f292;
        }
        uVar9 = (uint)*(ushort *)(unaff_r5 + 0x28);
        if (uVar9 == 0) goto LAB_0c20f1e6;
        iVar7 = 0;
        goto LAB_0c20f19c;
      }
      unaff_r4 = *(int *)(unaff_r5 + 0x20);
      iVar7 = (uint)*(ushort *)(unaff_r5 + 0x28) + param_1;
      in_lr = iVar7 * 0x10;
      param_4 = unaff_r4 + iVar7 * 0x10;
    } while (*(int *)(param_4 + 4) < 1);
  } while( true );
  while( true ) {
    iVar7 = iVar7 + 1;
    piVar11 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar10 * 4);
    *piVar11 = *piVar11 + 1;
    *(int *)(iVar8 + 4) = iVar10;
    uVar9 = (uint)*(ushort *)(unaff_r5 + 0x28);
    if ((int)uVar9 <= iVar7) break;
LAB_0c20f19c:
    iVar10 = *(int *)(in_r12 + 0x140);
    iVar8 = *(int *)(in_r12 + 0x148);
    *(int *)(in_r12 + 0x140) = iVar10 + 1;
    iVar12 = *(int *)(unaff_r5 + 0x20);
    *(undefined1 *)(iVar8 + iVar10 * 8) = 3;
    iVar8 = iVar8 + iVar10 * 8;
    *(short *)(iVar8 + 2) = (short)iVar7;
    iVar10 = *(int *)(iVar12 + iVar7 * 0x10);
    if (iVar10 < 0xd4) {
      *(int *)(iVar8 + 4) = iVar10;
      uVar9 = (uint)*(ushort *)(unaff_r5 + 0x28);
      iVar7 = iVar7 + 1;
      if ((int)uVar9 <= iVar7) break;
      goto LAB_0c20f19c;
    }
  }
LAB_0c20f1e6:
  uVar5 = (uint)*(ushort *)(unaff_r5 + 0x2a);
  if (uVar5 != 0) {
    iVar7 = 0;
    *unaff_r7 = unaff_r6;
    while( true ) {
      iVar8 = *(int *)(unaff_r5 + 0x20);
      iVar12 = (uVar9 + iVar7) * 0x10;
      iVar10 = iVar8 + (uVar9 + iVar7) * 0x10;
      if ((*(int *)(iVar10 + 4) == 0) && (*(int *)(iVar8 + iVar12) != 0x53)) {
        iVar13 = *(int *)(in_r12 + 0x140);
        iVar6 = *(int *)(in_r12 + 0x148);
        *(int *)(in_r12 + 0x140) = iVar13 + 1;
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
        *(short *)(iVar6 + 2) = (short)iVar7;
        iVar8 = *(int *)(iVar8 + iVar12);
        if (0xd3 < iVar8) {
          piVar11 = *(int **)(*(int *)(*(int *)(*unaff_r7 + 0x10) + 0x38) + iVar8 * 4);
          *piVar11 = *piVar11 + 1;
        }
        *(int *)(iVar6 + 4) = iVar8;
        uVar5 = (uint)*(ushort *)(unaff_r5 + 0x2a);
      }
      iVar7 = iVar7 + 1;
      if ((int)uVar5 <= iVar7) break;
      uVar9 = (uint)*(ushort *)(unaff_r5 + 0x28);
    }
    unaff_r6 = *unaff_r7;
  }
LAB_0c20f292:
  if (0 < *(int *)(unaff_r5 + 0x3c)) {
    iVar7 = 0;
    do {
      while( true ) {
        iVar10 = *(int *)(in_r12 + 0x140);
        iVar12 = *(int *)(in_r12 + 0x148);
        iVar8 = *(int *)(unaff_r5 + 0x24);
        *(int *)(in_r12 + 0x140) = iVar10 + 1;
        *(byte *)(iVar12 + iVar10 * 8) = *(byte *)(iVar12 + iVar10 * 8) & 0xfe;
        bVar1 = *(byte *)(iVar12 + iVar10 * 8);
        bVar2 = (byte)((((uint)*(byte *)(iVar8 + iVar7 * 8) << 0x1e) >> 0x1f) << 1);
        *(byte *)(iVar12 + iVar10 * 8) = bVar1 & 0xfd | bVar2;
        bVar3 = (byte)((((uint)*(byte *)(iVar8 + iVar7 * 8) << 0x1d) >> 0x1f) << 2);
        *(byte *)(iVar12 + iVar10 * 8) = bVar1 & 0xf9 | bVar2 | bVar3;
        bVar4 = (byte)((((uint)*(byte *)(iVar8 + iVar7 * 8) << 0x1c) >> 0x1f) << 3);
        *(byte *)(iVar12 + iVar10 * 8) = bVar1 & 0xf1 | bVar2 | bVar3 | bVar4;
        *(byte *)(iVar12 + iVar10 * 8) =
             bVar1 & 1 | bVar2 | bVar3 | bVar4 | *(byte *)(iVar8 + iVar7 * 8) & 0xf0;
        iVar12 = iVar12 + iVar10 * 8;
        *(short *)(iVar12 + 2) = (short)iVar7;
        iVar8 = *(int *)(iVar8 + iVar7 * 8 + 4);
        if (iVar8 < 0xd4) break;
        iVar7 = iVar7 + 1;
        piVar11 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar8 * 4);
        *piVar11 = *piVar11 + 1;
        *(int *)(iVar12 + 4) = iVar8;
        if (*(int *)(unaff_r5 + 0x3c) <= iVar7) goto LAB_0c20ef86;
      }
      *(int *)(iVar12 + 4) = iVar8;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(unaff_r5 + 0x3c));
  }
LAB_0c20ef86:
  unaff_r7[0x17] = (uint)(unaff_r9 != (int *)0x0);
  piVar11 = unaff_r7 + 6;
  *(int **)(in_r12 + 0x194) = unaff_r9;
  unaff_r7[0x18] = (uint)(unaff_r9 == (int *)0x0);
  FUN_0c1d1f64(piVar11);
  *(undefined4 *)(in_r12 + 0xf0) = *(undefined4 *)(in_r12 + 0xbc);
  iVar8 = unaff_r7[0x16];
  iVar7 = FUN_0c20305c(piVar11);
  if ((iVar7 == 0) && ((unaff_r7[10] != -0x7f || (iVar7 = FUN_0c20386c(piVar11), iVar7 == 0)))) {
    if (*(uint *)(iVar8 + 0x24) < 2) {
      *(undefined4 *)(iVar8 + 0x28) = 1;
      iVar7 = unaff_r7[0x17];
    }
    else {
      *(uint *)(iVar8 + 0x28) = ~(uint)*(byte *)(iVar8 + 0x6e) & 1;
      iVar7 = unaff_r7[0x17];
    }
    if (iVar7 == 0) {
      iVar7 = *(int *)(iVar8 + 0x7c);
      if (iVar7 < 0x10000) {
        iVar10 = iVar7 + 1;
        if (*(int *)(iVar8 + 0x78) < iVar10) {
          iVar7 = FUN_0c1d05bc(unaff_r7[6],iVar8 + 0x74,0x10,iVar8 + 0x78);
          if (iVar7 != 0) {
            *(undefined4 *)(iVar8 + 0xa4) = 0xffffffff;
            goto FUN_0c20f05c;
          }
          iVar7 = *(int *)(iVar8 + 0x7c);
          iVar10 = iVar7 + 1;
        }
        *(int *)(iVar8 + 0x7c) = iVar10;
        iVar10 = *(int *)(iVar8 + 0x74);
        iVar12 = iVar10 + iVar7 * 0x10;
        *(undefined4 *)(iVar12 + 0xc) = 0;
        *(undefined4 *)(iVar12 + 4) = 0;
        *(undefined4 *)(iVar12 + 8) = 0;
        *(undefined4 *)(iVar10 + iVar7 * 0x10) = 0x53;
        *(uint *)(iVar12 + 0xc) = *(uint *)(iVar12 + 0xc) & 0x8000007f | 0x7fffff80;
        iVar7 = *(int *)(iVar8 + 0x7c) + -1;
        *(int *)(iVar8 + 0xa4) = iVar7;
        if (-1 < iVar7) {
          iVar7 = unaff_r7[10];
          goto joined_r0x0c20f598;
        }
      }
      else {
        FUN_0c1cfd50(unaff_r7[6],0x2cb3b1b4);
        *(undefined4 *)(iVar8 + 0xa4) = 0xffffffff;
      }
      goto FUN_0c20f05c;
    }
    iVar7 = unaff_r7[10];
    if (iVar7 == -0x56) {
      iVar10 = unaff_r7[0x16];
      iVar7 = unaff_r7[7];
LAB_0c20f5b8:
      iVar8 = iVar10 + 0x100;
      if (*(int *)(iVar10 + 0x11c) != iVar7) {
        FUN_0c21a21c(iVar8,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c21a158(iVar8,unaff_r7 + 5,4);
        *(int *)(iVar10 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
      FUN_0c21a21c(iVar8,0x29);
    }
    else {
      do {
        iVar10 = unaff_r7[0x16];
        if (iVar7 == -0x3b) {
LAB_0c20f48e:
          iVar7 = FUN_0c2076d4(piVar11,0,0,unaff_r7[0xc]);
joined_r0x0c20f4a4:
          if (iVar7 != 0) goto FUN_0c20f05c;
          iVar7 = unaff_r7[10];
        }
        else {
          if (iVar7 == -0x7d) {
            if ((unaff_r7[0xe] == 0x87) && (*unaff_r7 = iVar10, unaff_r7[0xf] == 0)) {
              unaff_r7[5] = unaff_r7[0x14];
              iVar7 = FUN_0c1b6560(unaff_r7 + 5,1);
              if (iVar7 == -0x3b) goto LAB_0c20f48e;
              iVar7 = unaff_r7[10];
              iVar10 = *unaff_r7;
              goto LAB_0c20effe;
            }
LAB_0c20f050:
            iVar7 = FUN_0c205a08(piVar11,7);
            goto joined_r0x0c20f4a4;
          }
LAB_0c20effe:
          if (iVar7 != -0x33) {
            if ((iVar7 == -0x31) && (*(int *)(iVar10 + 0x194) != 0)) {
              unaff_r7[5] = unaff_r7[0x14];
              iVar7 = FUN_0c1b6560(unaff_r7 + 5,0);
              if ((iVar7 != 0x28) && (iVar7 != 0x2e)) {
                iVar7 = FUN_0c2055e0(piVar11);
                goto joined_r0x0c20f4a4;
              }
            }
            goto LAB_0c20f050;
          }
          if (*(int *)(iVar10 + 0x194) == 0) goto LAB_0c20f050;
          iVar7 = FUN_0c20e904(piVar11);
          if (iVar7 != 0) goto FUN_0c20f05c;
          iVar7 = unaff_r7[10];
        }
joined_r0x0c20f598:
      } while (iVar7 != -0x56);
      iVar10 = unaff_r7[0x16];
      iVar7 = unaff_r7[7];
      if (unaff_r7[0x17] != 0) goto LAB_0c20f5b8;
      iVar12 = iVar10 + 0x100;
      if (*(int *)(iVar10 + 0x11c) == iVar7) {
        *unaff_r7 = (int)(unaff_r7 + 5);
      }
      else {
        FUN_0c21a21c(iVar12,0xc0);
        unaff_r7[5] = unaff_r7[7];
        *unaff_r7 = (int)(unaff_r7 + 5);
        FUN_0c21a158(iVar12,unaff_r7 + 5,4);
        *(int *)(iVar10 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
      FUN_0c21a21c(iVar12,0x58);
      *(short *)(unaff_r7 + 5) = (short)*(undefined4 *)(iVar8 + 0xa4);
      FUN_0c21a158(unaff_r7[0x16] + 0x100,*unaff_r7,2);
      iVar7 = unaff_r7[0x16];
      iVar8 = iVar7 + 0x100;
      if (*(int *)(iVar7 + 0x11c) != unaff_r7[7]) {
        FUN_0c21a21c(iVar8,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c21a158(iVar8,*unaff_r7,4);
        *(int *)(iVar7 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
      FUN_0c21a21c(iVar8,0x28);
    }
    uVar15 = FUN_0c1eddc8(unaff_r6,in_r12);
    iVar7 = (int)(uVar15 >> 0x20);
    piVar11 = (int *)uVar15;
    if (iVar7 != 6) {
      if (unaff_r9 == (int *)0x0) {
        if (unaff_r7[0x27] << 0x1a < 0) {
          return;
        }
        iVar8 = iVar7 + 2;
        if (iVar8 == 0) {
          uVar16 = FUN_0c1f7d38(unaff_r6,0,piVar11);
          FUN_0c1c48b8(unaff_r6,unaff_r7[2],(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
          return;
        }
        if (iVar7 != -3) {
          if ((0xfffffff4ffffffff < uVar15) &&
             (iVar7 = *piVar11, *piVar11 = iVar7 + -1, iVar7 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar8,piVar11);
          }
          ActResBP(unaff_r6,0x2cb3cc34);
          return;
        }
LAB_0c20f408:
        FUN_0c1b8294(unaff_r6,iVar8,piVar11,0xfffffffd);
        iVar7 = FUN_0c1e4218(unaff_r6,piVar11);
        if (((-1 < iVar7) && (iVar7 = FUN_0c1e8d40(unaff_r6,piVar11), -1 < iVar7)) &&
           (FUN_0c1c4928(unaff_r6,piVar11), extraout_r1 != 6)) {
          return;
        }
        iVar7 = *(int *)(unaff_r6 + 0xe4);
        iVar8 = *(int *)(iVar7 + 4);
        do {
          bVar14 = unaff_r6 + 0xe0 == iVar7;
          iVar10 = iVar7;
          iVar7 = iVar8;
          if (bVar14) {
            return;
          }
          while (*(char *)(iVar10 + 0x4f) == '\0') {
            FUN_0c1ba660(unaff_r6,iVar10 + -8);
            bVar14 = iVar7 == unaff_r6 + 0xe0;
            iVar10 = iVar7;
            iVar7 = *(int *)(iVar7 + 4);
            if (bVar14) {
              return;
            }
          }
          iVar8 = *(int *)(iVar7 + 4);
        } while( true );
      }
      *(ulonglong *)(unaff_r9 + 0x12) = uVar15;
      uVar16 = FUN_0c1d7cd4(unaff_r6);
      iVar8 = (int)((ulonglong)uVar16 >> 0x20);
      if (-1 < (int)uVar16) {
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
    FUN_0c1b8534(unaff_r6,in_r12);
  }
  if (unaff_r9 == (int *)0x0) {
    return;
  }
LAB_0c20f074:
  FUN_0c1ba660(unaff_r6);
  return;
}


