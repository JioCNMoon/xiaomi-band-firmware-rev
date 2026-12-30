// FUN_0c20f854 @ 0xc20f854  (thumb)

void FUN_0c20f854(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  int iVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int *unaff_r9;
  int *piVar9;
  bool bVar10;
  ulonglong uVar11;
  
  if (0 < *(int *)(unaff_r5 + 0x3c)) {
    iVar6 = 0;
    do {
      while( true ) {
        iVar7 = *(int *)(unaff_r4 + 0x140);
        iVar8 = *(int *)(unaff_r4 + 0x148);
        iVar5 = *(int *)(unaff_r5 + 0x24);
        *(int *)(unaff_r4 + 0x140) = iVar7 + 1;
        *(byte *)(iVar8 + iVar7 * 8) = *(byte *)(iVar8 + iVar7 * 8) & 0xfe;
        bVar1 = *(byte *)(iVar8 + iVar7 * 8);
        bVar2 = (byte)((((uint)*(byte *)(iVar5 + iVar6 * 8) << 0x1e) >> 0x1f) << 1);
        *(byte *)(iVar8 + iVar7 * 8) = bVar1 & 0xfd | bVar2;
        bVar3 = (byte)((((uint)*(byte *)(iVar5 + iVar6 * 8) << 0x1d) >> 0x1f) << 2);
        *(byte *)(iVar8 + iVar7 * 8) = bVar1 & 0xf9 | bVar2 | bVar3;
        bVar4 = (byte)((((uint)*(byte *)(iVar5 + iVar6 * 8) << 0x1c) >> 0x1f) << 3);
        *(byte *)(iVar8 + iVar7 * 8) = bVar1 & 0xf1 | bVar2 | bVar3 | bVar4;
        *(byte *)(iVar8 + iVar7 * 8) =
             bVar1 & 1 | bVar2 | bVar3 | bVar4 | *(byte *)(iVar5 + iVar6 * 8) & 0xf0;
        iVar8 = iVar8 + iVar7 * 8;
        *(short *)(iVar8 + 2) = (short)iVar6;
        iVar5 = *(int *)(iVar5 + iVar6 * 8 + 4);
        if (iVar5 < 0xd4) break;
        iVar6 = iVar6 + 1;
        piVar9 = *(int **)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x38) + iVar5 * 4);
        *piVar9 = *piVar9 + 1;
        *(int *)(iVar8 + 4) = iVar5;
        if (*(int *)(unaff_r5 + 0x3c) <= iVar6) goto LAB_0c20ef86;
      }
      *(int *)(iVar8 + 4) = iVar5;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(unaff_r5 + 0x3c));
  }
LAB_0c20ef86:
  unaff_r7[0x17] = (uint)(unaff_r9 != (int *)0x0);
  piVar9 = unaff_r7 + 6;
  *(int **)(unaff_r4 + 0x194) = unaff_r9;
  unaff_r7[0x18] = (uint)(unaff_r9 == (int *)0x0);
  FUN_0c1d1f64(piVar9);
  *(undefined4 *)(unaff_r4 + 0xf0) = *(undefined4 *)(unaff_r4 + 0xbc);
  iVar5 = unaff_r7[0x16];
  iVar6 = FUN_0c20305c(piVar9);
  if ((iVar6 == 0) && ((unaff_r7[10] != -0x7f || (iVar6 = FUN_0c20386c(piVar9), iVar6 == 0)))) {
    if (*(uint *)(iVar5 + 0x24) < 2) {
      *(undefined4 *)(iVar5 + 0x28) = 1;
      iVar6 = unaff_r7[0x17];
    }
    else {
      *(uint *)(iVar5 + 0x28) = ~(uint)*(byte *)(iVar5 + 0x6e) & 1;
      iVar6 = unaff_r7[0x17];
    }
    if (iVar6 == 0) {
      iVar6 = *(int *)(iVar5 + 0x7c);
      if (iVar6 < 0x10000) {
        iVar7 = iVar6 + 1;
        if (*(int *)(iVar5 + 0x78) < iVar7) {
          iVar6 = FUN_0c1d05bc(unaff_r7[6],iVar5 + 0x74,0x10,iVar5 + 0x78);
          if (iVar6 != 0) {
            *(undefined4 *)(iVar5 + 0xa4) = 0xffffffff;
            goto FUN_0c20f05c;
          }
          iVar6 = *(int *)(iVar5 + 0x7c);
          iVar7 = iVar6 + 1;
        }
        *(int *)(iVar5 + 0x7c) = iVar7;
        iVar7 = *(int *)(iVar5 + 0x74);
        iVar8 = iVar7 + iVar6 * 0x10;
        *(undefined4 *)(iVar8 + 0xc) = 0;
        *(undefined4 *)(iVar8 + 4) = 0;
        *(undefined4 *)(iVar8 + 8) = 0;
        *(undefined4 *)(iVar7 + iVar6 * 0x10) = 0x53;
        *(uint *)(iVar8 + 0xc) = *(uint *)(iVar8 + 0xc) & 0x8000007f | 0x7fffff80;
        iVar6 = *(int *)(iVar5 + 0x7c) + -1;
        *(int *)(iVar5 + 0xa4) = iVar6;
        if (-1 < iVar6) {
          iVar6 = unaff_r7[10];
          goto joined_r0x0c20f598;
        }
      }
      else {
        FUN_0c1cfd50(unaff_r7[6],0x2cb3b1b4);
        *(undefined4 *)(iVar5 + 0xa4) = 0xffffffff;
      }
      goto FUN_0c20f05c;
    }
    iVar6 = unaff_r7[10];
    if (iVar6 == -0x56) {
      iVar7 = unaff_r7[0x16];
      iVar6 = unaff_r7[7];
LAB_0c20f5b8:
      iVar5 = iVar7 + 0x100;
      if (*(int *)(iVar7 + 0x11c) != iVar6) {
        FUN_0c21a21c(iVar5,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c21a158(iVar5,unaff_r7 + 5,4);
        *(int *)(iVar7 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
      FUN_0c21a21c(iVar5,0x29);
    }
    else {
      do {
        iVar7 = unaff_r7[0x16];
        if (iVar6 == -0x3b) {
LAB_0c20f48e:
          iVar6 = FUN_0c2076d4(piVar9,0,0,unaff_r7[0xc]);
joined_r0x0c20f4a4:
          if (iVar6 != 0) goto FUN_0c20f05c;
          iVar6 = unaff_r7[10];
        }
        else {
          if (iVar6 == -0x7d) {
            if ((unaff_r7[0xe] == 0x87) && (*unaff_r7 = iVar7, unaff_r7[0xf] == 0)) {
              unaff_r7[5] = unaff_r7[0x14];
              iVar6 = FUN_0c1b6560(unaff_r7 + 5,1);
              if (iVar6 == -0x3b) goto LAB_0c20f48e;
              iVar6 = unaff_r7[10];
              iVar7 = *unaff_r7;
              goto LAB_0c20effe;
            }
LAB_0c20f050:
            iVar6 = FUN_0c205a08(piVar9,7);
            goto joined_r0x0c20f4a4;
          }
LAB_0c20effe:
          if (iVar6 != -0x33) {
            if ((iVar6 == -0x31) && (*(int *)(iVar7 + 0x194) != 0)) {
              unaff_r7[5] = unaff_r7[0x14];
              iVar6 = FUN_0c1b6560(unaff_r7 + 5,0);
              if ((iVar6 != 0x28) && (iVar6 != 0x2e)) {
                iVar6 = FUN_0c2055e0(piVar9);
                goto joined_r0x0c20f4a4;
              }
            }
            goto LAB_0c20f050;
          }
          if (*(int *)(iVar7 + 0x194) == 0) goto LAB_0c20f050;
          iVar6 = FUN_0c20e904(piVar9);
          if (iVar6 != 0) goto FUN_0c20f05c;
          iVar6 = unaff_r7[10];
        }
joined_r0x0c20f598:
      } while (iVar6 != -0x56);
      iVar7 = unaff_r7[0x16];
      iVar6 = unaff_r7[7];
      if (unaff_r7[0x17] != 0) goto LAB_0c20f5b8;
      iVar8 = iVar7 + 0x100;
      if (*(int *)(iVar7 + 0x11c) == iVar6) {
        *unaff_r7 = (int)(unaff_r7 + 5);
      }
      else {
        FUN_0c21a21c(iVar8,0xc0);
        unaff_r7[5] = unaff_r7[7];
        *unaff_r7 = (int)(unaff_r7 + 5);
        FUN_0c21a158(iVar8,unaff_r7 + 5,4);
        *(int *)(iVar7 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
      FUN_0c21a21c(iVar8,0x58);
      *(short *)(unaff_r7 + 5) = (short)*(undefined4 *)(iVar5 + 0xa4);
      FUN_0c21a158(unaff_r7[0x16] + 0x100,*unaff_r7,2);
      iVar6 = unaff_r7[0x16];
      iVar5 = iVar6 + 0x100;
      if (*(int *)(iVar6 + 0x11c) != unaff_r7[7]) {
        FUN_0c21a21c(iVar5,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c21a158(iVar5,*unaff_r7,4);
        *(int *)(iVar6 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
      FUN_0c21a21c(iVar5,0x28);
    }
    uVar11 = FUN_0c1eddc8();
    iVar6 = (int)(uVar11 >> 0x20);
    piVar9 = (int *)uVar11;
    if (iVar6 != 6) {
      if (unaff_r9 == (int *)0x0) {
        if (unaff_r7[0x27] << 0x1a < 0) {
          return;
        }
        if (iVar6 + 2 == 0) {
          FUN_0c1f7d38();
          FUN_0c1c48b8();
          return;
        }
        if (iVar6 != -3) {
          if ((0xfffffff4ffffffff < uVar11) &&
             (iVar5 = *piVar9, *piVar9 = iVar5 + -1, iVar5 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),iVar6 + 2,piVar9);
          }
          ActResBP();
          return;
        }
LAB_0c20f408:
        FUN_0c1b8294();
        iVar6 = FUN_0c1e4218();
        if (((-1 < iVar6) && (iVar6 = FUN_0c1e8d40(), -1 < iVar6)) &&
           (FUN_0c1c4928(), extraout_r1 != 6)) {
          return;
        }
        iVar6 = *(int *)(unaff_r6 + 0xe4);
        iVar5 = *(int *)(iVar6 + 4);
        do {
          bVar10 = unaff_r6 + 0xe0 == iVar6;
          iVar7 = iVar6;
          iVar6 = iVar5;
          if (bVar10) {
            return;
          }
          while (*(char *)(iVar7 + 0x4f) == '\0') {
            FUN_0c1ba660();
            bVar10 = iVar6 == unaff_r6 + 0xe0;
            iVar7 = iVar6;
            iVar6 = *(int *)(iVar6 + 4);
            if (bVar10) {
              return;
            }
          }
          iVar5 = *(int *)(iVar6 + 4);
        } while( true );
      }
      *(ulonglong *)(unaff_r9 + 0x12) = uVar11;
      iVar6 = FUN_0c1d7cd4();
      if (-1 < iVar6) {
        *unaff_r9 = *unaff_r9 + 1;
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
    FUN_0c1b952c(piVar9,unaff_r7 + 10);
    FUN_0c1b8534();
  }
  if (unaff_r9 == (int *)0x0) {
    return;
  }
LAB_0c20f074:
  FUN_0c1ba660();
  return;
}


