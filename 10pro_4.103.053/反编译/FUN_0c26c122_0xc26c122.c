// FUN_0c26c122 @ 0xc26c122  (thumb)

ulonglong FUN_0c26c122(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  bool bVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  
  do {
    FUN_0ca3dfe4(param_1,param_2,param_3);
    if (*(char *)(unaff_r5 + 1) == '!') {
      pbVar6 = (byte *)(unaff_r5 + 2);
      unaff_r7[5] = (int)pbVar6;
      if (pbVar6 < unaff_r4) {
        do {
          bVar14 = *pbVar6;
          if ((bVar14 == 10) || (bVar14 == 0xd)) break;
          if ((int)((uint)bVar14 << 0x18) < 0) {
            iVar13 = FUN_0c277048(pbVar6,6,unaff_r7 + 5);
            pbVar6 = (byte *)unaff_r7[5];
            if (iVar13 - 0x2028U < 2) break;
            if (iVar13 == -1) goto LAB_0c26c138;
          }
          else {
LAB_0c26c138:
            pbVar6 = pbVar6 + 1;
            unaff_r7[5] = (int)pbVar6;
          }
        } while (pbVar6 < (byte *)unaff_r7[0x15]);
      }
      unaff_r7[0x14] = (int)pbVar6;
    }
    uVar11 = unaff_r7[0x27];
    uVar15 = uVar11 & 3;
    if (uVar15 != 2) {
      bVar1 = (byte)((uVar11 << 0x1c) >> 0x18);
      bVar14 = bVar1 >> 7;
      if ((int)(uVar11 << 0x1b) < 0) {
        bVar14 = bVar1 >> 7 | 2;
      }
      if (uVar15 != 1) {
        iVar13 = 0;
        unaff_r7[1] = 0;
        goto LAB_0c26bb70;
      }
      func_0x0c5975d8(unaff_r7[0x26]);
      iVar13 = FUN_0c231310();
      if (iVar13 == 0) {
        return 0x600000000;
      }
      iVar8 = (*(code *)**(undefined4 **)(unaff_r6 + 0x10))
                        (*(undefined4 **)(unaff_r6 + 0x10) + 4,0x70);
      if (iVar8 == 0) {
        FUN_0c22c470();
        if (iVar13 < 0xd4) {
          return 0x600000000;
        }
        FUN_0c212368(*(undefined4 *)(unaff_r6 + 0x10),iVar13);
        return 0x600000000;
      }
      unaff_r9 = (int *)func_0x0c596e18(iVar8,0,0x70);
      *unaff_r9 = 1;
      unaff_r9[1] = iVar13;
      unaff_r9[0x10] = 0;
      unaff_r9[0x11] = 3;
      unaff_r9[0x12] = 0;
      unaff_r9[0x13] = 3;
      unaff_r9[0x18] = 0;
      unaff_r9[0x19] = 3;
      unaff_r9[0x1a] = 0;
      unaff_r9[0x1b] = 3;
      iVar13 = *(int *)(unaff_r6 + 0xe0);
      *(int **)(iVar13 + 4) = unaff_r9 + 2;
      unaff_r9[2] = iVar13;
      unaff_r9[3] = unaff_r6 + 0xe0;
      *(int **)(unaff_r6 + 0xe0) = unaff_r9 + 2;
      unaff_r4 = (byte *)FUN_0c236220();
      if (unaff_r4 == (byte *)0x0) goto LAB_0c26bcbc;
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
      goto LAB_0c26bbb4;
    }
    iVar13 = *(int *)(*(int *)(unaff_r6 + 0x10) + 0x8c);
    if (iVar13 == 0) {
      FUN_0ca3dfe4(0x2cbe1774,0x84b0,0);
LAB_0c26c4f8:
      iVar8 = FUN_0ca3dfe4(0x2cbe1774,0x84b1,0);
      goto LAB_0c26c504;
    }
    iVar8 = *(int *)(iVar13 + 8);
    if (*(int *)(iVar13 + 0xc) != -1) goto LAB_0c26c4f8;
    uVar2 = *(ushort *)(iVar8 + 6);
    if (uVar2 == 0x2d) break;
    if (uVar2 < 0x2e) {
      if ((uVar2 == 0xd) || (uVar2 == 0x10)) break;
    }
    else if (uVar2 == 0x31) break;
    param_3 = 0;
    param_2 = 0x84b3;
    param_1 = 0x2cbe1774;
  } while( true );
  iVar13 = *(int *)(iVar8 + 0x20);
  bVar14 = *(byte *)(iVar13 + 0x10);
  unaff_r7[1] = *(int *)(iVar8 + 0x24);
LAB_0c26bb70:
  unaff_r4 = (byte *)FUN_0c236220();
  if (unaff_r4 == (byte *)0x0) {
    return 0x600000000;
  }
  *(uint *)(unaff_r4 + 0x4c) = (uint)(uVar15 != 2);
  iVar8 = unaff_r7[0x27];
  unaff_r7[0x16] = (int)unaff_r4;
  *(uint *)(unaff_r4 + 0x24) = uVar15;
  *(uint *)(unaff_r4 + 0x68) = (uint)(iVar8 << 0x19) >> 0x1f;
  if (uVar15 == 2) {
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
LAB_0c26bcfc:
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
    if (iVar8 == 0) goto LAB_0c26bbce;
    iVar8 = (*(code *)**(undefined4 **)(unaff_r6 + 0x10))
                      (*(undefined4 **)(unaff_r6 + 0x10) + 4,iVar8 * 8);
    if (iVar8 != 0) {
      *(int *)(unaff_r4 + 0x148) = iVar8;
      if (unaff_r8 == -3) {
        uVar11 = (uint)*(ushort *)(iVar13 + 0x2a);
        if (uVar11 == 0) goto LAB_0c26bdda;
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
                 bVar14 & 7 | bVar1 | (byte)((((uint)*(byte *)(iVar16 + 0xc) << 0x19) >> 0x1c) << 4)
            ;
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
LAB_0c26bddc:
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
              if ((int)uVar15 <= iVar8) goto LAB_0c26be2e;
            }
            *(int *)(iVar9 + 4) = iVar16;
            uVar15 = (uint)*(ushort *)(iVar13 + 0x28);
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)uVar15);
        }
LAB_0c26be2e:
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
                   bVar14 & 7 | bVar1 |
                   (byte)((((uint)*(byte *)(iVar16 + 0xc) << 0x19) >> 0x1c) << 4);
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
                   bVar14 & 7 | bVar1 |
                   (byte)((((uint)*(byte *)(iVar9 + 0xc) << 0x19) >> 0x1c) << 4);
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
LAB_0c26bdda:
          uVar15 = (uint)*(ushort *)(iVar13 + 0x28);
          goto LAB_0c26bddc;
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
                   bVar14 & 7 | bVar1 |
                   (byte)((((uint)*(byte *)(iVar9 + 0xc) << 0x19) >> 0x1c) << 4);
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
            if (*(int *)(iVar13 + 0x3c) <= iVar8) goto LAB_0c26bbce;
          }
          *(int *)(iVar7 + 4) = iVar9;
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(iVar13 + 0x3c));
      }
      goto LAB_0c26bbce;
    }
LAB_0c26c504:
    iVar13 = *(int *)(unaff_r6 + 0x10);
    if (*(char *)(iVar13 + 0x88) == '\0') {
      *(undefined1 *)(iVar13 + 0x88) = 1;
      FUN_0c22c384();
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
LAB_0c26bca4:
    FUN_0c215d6c(unaff_r7 + 6,unaff_r7 + 10);
    FUN_0c214d20(unaff_r6,unaff_r4);
  }
  else {
    unaff_r9 = (int *)0x0;
LAB_0c26bbb4:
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
    if (iVar13 != 0) goto LAB_0c26bcfc;
LAB_0c26bbce:
    unaff_r7[0x17] = (uint)(unaff_r9 != (int *)0x0);
    piVar12 = unaff_r7 + 6;
    *(int **)(unaff_r4 + 0x194) = unaff_r9;
    unaff_r7[0x18] = (uint)(unaff_r9 == (int *)0x0);
    FUN_0c22e57c(piVar12);
    *(undefined4 *)(unaff_r4 + 0xf0) = *(undefined4 *)(unaff_r4 + 0xbc);
    iVar8 = unaff_r7[0x16];
    iVar13 = FUN_0c25fc14(piVar12);
    if ((iVar13 != 0) || ((unaff_r7[10] == -0x7f && (iVar13 = FUN_0c260424(piVar12), iVar13 != 0))))
    goto LAB_0c26bca4;
    if (*(uint *)(iVar8 + 0x24) < 2) {
      *(undefined4 *)(iVar8 + 0x28) = 1;
      iVar13 = unaff_r7[0x17];
    }
    else {
      *(uint *)(iVar8 + 0x28) = ~(uint)*(byte *)(iVar8 + 0x6e) & 1;
      iVar13 = unaff_r7[0x17];
    }
    if (iVar13 == 0) {
      iVar13 = *(int *)(iVar8 + 0x7c);
      if (iVar13 < 0x10000) {
        iVar9 = iVar13 + 1;
        if (*(int *)(iVar8 + 0x78) < iVar9) {
          iVar13 = FUN_0c22cbf0(unaff_r7[6],iVar8 + 0x74,0x10,iVar8 + 0x78);
          if (iVar13 != 0) {
            *(undefined4 *)(iVar8 + 0xa4) = 0xffffffff;
            goto LAB_0c26bca4;
          }
          iVar13 = *(int *)(iVar8 + 0x7c);
          iVar9 = iVar13 + 1;
        }
        *(int *)(iVar8 + 0x7c) = iVar9;
        iVar9 = *(int *)(iVar8 + 0x74);
        iVar16 = iVar9 + iVar13 * 0x10;
        *(undefined4 *)(iVar16 + 0xc) = 0;
        *(undefined4 *)(iVar16 + 4) = 0;
        *(undefined4 *)(iVar16 + 8) = 0;
        *(undefined4 *)(iVar9 + iVar13 * 0x10) = 0x53;
        *(uint *)(iVar16 + 0xc) = *(uint *)(iVar16 + 0xc) & 0x8000007f | 0x7fffff80;
        iVar13 = *(int *)(iVar8 + 0x7c) + -1;
        *(int *)(iVar8 + 0xa4) = iVar13;
        if (-1 < iVar13) {
          iVar13 = unaff_r7[10];
          goto joined_r0x0c26c1e0;
        }
      }
      else {
        FUN_0c22c384(unaff_r7[6],0x2cbe2560);
        *(undefined4 *)(iVar8 + 0xa4) = 0xffffffff;
      }
      goto LAB_0c26bca4;
    }
    iVar13 = unaff_r7[10];
    if (iVar13 == -0x56) {
      iVar9 = unaff_r7[0x16];
      iVar13 = unaff_r7[7];
LAB_0c26c200:
      iVar8 = iVar9 + 0x100;
      if (*(int *)(iVar9 + 0x11c) != iVar13) {
        FUN_0c276e3c(iVar8,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c276d7c(iVar8,unaff_r7 + 5,4);
        *(int *)(iVar9 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
      FUN_0c276e3c(iVar8,0x29);
    }
    else {
      do {
        iVar9 = unaff_r7[0x16];
        if (iVar13 == -0x3b) {
LAB_0c26c0d6:
          iVar13 = FUN_0c26433c(piVar12,0,0,unaff_r7[0xc]);
          if (iVar13 != 0) goto LAB_0c26bca4;
LAB_0c26bc76:
          iVar13 = unaff_r7[10];
        }
        else {
          if (iVar13 == -0x7d) {
            if ((unaff_r7[0xe] == 0x87) && (*unaff_r7 = iVar9, unaff_r7[0xf] == 0)) {
              unaff_r7[5] = unaff_r7[0x14];
              iVar13 = FUN_0c212414(unaff_r7 + 5,1);
              if (iVar13 == -0x3b) goto LAB_0c26c0d6;
              iVar13 = unaff_r7[10];
              iVar9 = *unaff_r7;
              goto LAB_0c26bc46;
            }
            goto LAB_0c26bc98;
          }
LAB_0c26bc46:
          if (iVar13 != -0x33) {
            if ((iVar13 == -0x31) && (*(int *)(iVar9 + 0x194) != 0)) {
              unaff_r7[5] = unaff_r7[0x14];
              iVar13 = FUN_0c212414(unaff_r7 + 5,0);
              if ((iVar13 == 0x28) || (iVar13 == 0x2e)) goto LAB_0c26bc98;
              iVar13 = FUN_0c2621d8(piVar12);
            }
            else {
LAB_0c26bc98:
              iVar13 = FUN_0c2625f8(piVar12,7);
            }
            if (iVar13 == 0) goto LAB_0c26bc76;
            goto LAB_0c26bca4;
          }
          if (*(int *)(iVar9 + 0x194) == 0) goto LAB_0c26bc98;
          iVar13 = FUN_0c26b548(piVar12);
          if (iVar13 != 0) goto LAB_0c26bca4;
          iVar13 = unaff_r7[10];
        }
joined_r0x0c26c1e0:
      } while (iVar13 != -0x56);
      iVar9 = unaff_r7[0x16];
      iVar13 = unaff_r7[7];
      if (unaff_r7[0x17] != 0) goto LAB_0c26c200;
      iVar16 = iVar9 + 0x100;
      if (*(int *)(iVar9 + 0x11c) == iVar13) {
        *unaff_r7 = (int)(unaff_r7 + 5);
      }
      else {
        FUN_0c276e3c(iVar16,0xc0);
        unaff_r7[5] = unaff_r7[7];
        *unaff_r7 = (int)(unaff_r7 + 5);
        FUN_0c276d7c(iVar16,unaff_r7 + 5,4);
        *(int *)(iVar9 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
      FUN_0c276e3c(iVar16,0x58);
      *(short *)(unaff_r7 + 5) = (short)*(undefined4 *)(iVar8 + 0xa4);
      FUN_0c276d7c(unaff_r7[0x16] + 0x100,*unaff_r7,2);
      iVar13 = unaff_r7[0x16];
      iVar8 = iVar13 + 0x100;
      if (*(int *)(iVar13 + 0x11c) != unaff_r7[7]) {
        FUN_0c276e3c(iVar8,0xc0);
        unaff_r7[5] = unaff_r7[7];
        FUN_0c276d7c(iVar8,*unaff_r7,4);
        *(int *)(iVar13 + 0x11c) = unaff_r7[7];
      }
      *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
      FUN_0c276e3c(iVar8,0x28);
    }
    uVar19 = FUN_0c250ab0(unaff_r6,unaff_r4);
    iVar13 = (int)(uVar19 >> 0x20);
    piVar12 = (int *)uVar19;
    if (iVar13 != 6) {
      if (unaff_r9 == (int *)0x0) {
        if (unaff_r7[0x27] << 0x1a < 0) {
          return uVar19;
        }
        iVar8 = iVar13 + 2;
        if (iVar8 == 0) {
          uVar20 = FUN_0c254420(unaff_r6,0,piVar12);
          uVar19 = FUN_0c2211e8(unaff_r6,unaff_r7[2],(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
          return uVar19;
        }
        if (iVar13 != -3) {
          if ((0xfffffff4ffffffff < uVar19) &&
             (iVar13 = *piVar12, *piVar12 = iVar13 + -1, iVar13 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(unaff_r6 + 0x10),iVar8,piVar12);
          }
          uVar19 = FUN_0c22687c(unaff_r6,0x2cbe3fd4);
          return uVar19;
        }
LAB_0c26c050:
        FUN_0c214a60(unaff_r6,iVar8,piVar12,0xfffffffd);
        iVar13 = FUN_0c23efe0(unaff_r6,piVar12);
        if (((-1 < iVar13) && (iVar13 = FUN_0c243828(unaff_r6,piVar12), -1 < iVar13)) &&
           (uVar19 = FUN_0c25baf4(unaff_r6,piVar12), (int)(uVar19 >> 0x20) != 6)) {
          return uVar19;
        }
        iVar13 = *(int *)(unaff_r6 + 0xe4);
        iVar8 = *(int *)(iVar13 + 4);
        do {
          bVar18 = unaff_r6 + 0xe0 == iVar13;
          iVar9 = iVar13;
          iVar13 = iVar8;
          if (bVar18) {
            return 0x600000000;
          }
          while (*(char *)(iVar9 + 0x4f) == '\0') {
            FUN_0c216ecc(unaff_r6,iVar9 + -8);
            bVar18 = unaff_r6 + 0xe0 == iVar13;
            iVar9 = iVar13;
            iVar13 = *(int *)(iVar13 + 4);
            if (bVar18) {
              return 0x600000000;
            }
          }
          iVar8 = *(int *)(iVar13 + 4);
        } while( true );
      }
      *(ulonglong *)(unaff_r9 + 0x12) = uVar19;
      uVar20 = FUN_0c233d08(unaff_r6,unaff_r9);
      iVar8 = (int)((ulonglong)uVar20 >> 0x20);
      if (-1 < (int)uVar20) {
        *unaff_r9 = *unaff_r9 + 1;
        piVar12 = unaff_r9;
        if (unaff_r7[0x27] << 0x1a < 0) {
          return CONCAT44(0xfffffffd,unaff_r9);
        }
        goto LAB_0c26c050;
      }
      goto LAB_0c26bcbc;
    }
  }
  if (unaff_r9 == (int *)0x0) {
    return 0x600000000;
  }
LAB_0c26bcbc:
  FUN_0c216ecc(unaff_r6,unaff_r9);
  return 0x600000000;
}


