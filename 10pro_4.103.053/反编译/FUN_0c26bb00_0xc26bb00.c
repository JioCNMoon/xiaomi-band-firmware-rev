// FUN_0c26bb00 @ 0xc26bb00  (thumb)

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_0c26bb00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      byte *param_5,int param_6,undefined4 param_7,uint param_8,int param_9)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  byte *pbVar17;
  byte bVar18;
  int *unaff_r9;
  uint uVar19;
  byte *pbVar20;
  int iVar21;
  int iVar22;
  bool bVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  byte **ppbStack_90;
  undefined4 uStack_8c;
  byte *pbStack_7c;
  int iStack_78;
  byte *pbStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_58;
  int iStack_54;
  byte *pbStack_40;
  byte *pbStack_3c;
  byte *pbStack_38;
  uint uStack_34;
  uint uStack_30;
  
  func_0x0c596e18(&pbStack_74,0,0x4c);
  uStack_70 = 1;
  pbVar13 = param_5 + param_6;
  uStack_6c = param_7;
  pbStack_40 = param_5;
  iStack_68 = 0x20;
  uStack_64 = 1;
  iStack_78 = param_1;
  pbVar6 = pbStack_40;
  pbStack_3c = pbVar13;
  if (*param_5 == 0x23) goto LAB_0c26c126;
LAB_0c26bb46:
  pbStack_40 = pbVar6;
  uVar19 = param_8 & 3;
  if (uVar19 == 2) {
    iVar21 = *(int *)(*(int *)(param_1 + 0x10) + 0x8c);
    if (iVar21 == 0) {
      FUN_0ca3dfe4(0x2cbe1774,0x84b0,0);
LAB_0c26c4f8:
      iVar7 = FUN_0ca3dfe4(0x2cbe1774,0x84b1,0);
      goto LAB_0c26c504;
    }
    iVar7 = *(int *)(iVar21 + 8);
    if (*(int *)(iVar21 + 0xc) != -1) goto LAB_0c26c4f8;
    uVar2 = *(ushort *)(iVar7 + 6);
    if (uVar2 == 0x2d) {
LAB_0c26c1ea:
      iVar16 = *(int *)(iVar7 + 0x20);
      uStack_8c = *(undefined4 *)(iVar7 + 0x24);
      bVar18 = *(byte *)(iVar16 + 0x10);
      goto LAB_0c26bb70;
    }
    if (uVar2 < 0x2e) {
      if ((uVar2 == 0xd) || (uVar2 == 0x10)) goto LAB_0c26c1ea;
    }
    else if (uVar2 == 0x31) goto LAB_0c26c1ea;
    FUN_0ca3dfe4(0x2cbe1774,0x84b3,0);
LAB_0c26c126:
    pbVar6 = pbStack_40;
    if ((param_5[1] == 0x21) &&
       (pbStack_7c = param_5 + 2, pbVar6 = pbStack_7c, pbStack_7c < pbVar13)) {
      do {
        bVar18 = *pbStack_7c;
        pbVar6 = pbStack_7c;
        if ((bVar18 == 10) || (pbVar6 = pbStack_7c, bVar18 == 0xd)) break;
        if ((int)((uint)bVar18 << 0x18) < 0) {
          iVar21 = FUN_0c277048(pbStack_7c,6,&pbStack_7c);
          pbVar6 = pbStack_7c;
          if (iVar21 - 0x2028U < 2) break;
          if (iVar21 == -1) goto LAB_0c26c138;
        }
        else {
LAB_0c26c138:
          pbStack_7c = pbStack_7c + 1;
        }
        pbVar6 = pbStack_7c;
      } while (pbStack_7c < pbStack_3c);
    }
    goto LAB_0c26bb46;
  }
  bVar1 = (byte)((param_8 << 0x1c) >> 0x18);
  bVar18 = bVar1 >> 7;
  if ((int)(param_8 << 0x1b) < 0) {
    bVar18 = bVar1 >> 7 | 2;
  }
  if (uVar19 == 1) {
    uVar8 = func_0x0c5975d8(param_7);
    iVar21 = FUN_0c231310(param_1,param_7,uVar8);
    if (iVar21 == 0) {
      return 0x600000000;
    }
    iVar7 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x70);
    if (iVar7 == 0) {
      FUN_0c22c470(param_1);
      if (iVar21 < 0xd4) {
        return 0x600000000;
      }
      FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar21);
      return 0x600000000;
    }
    unaff_r9 = (int *)func_0x0c596e18(iVar7,0,0x70);
    *unaff_r9 = 1;
    unaff_r9[1] = iVar21;
    unaff_r9[0x10] = 0;
    unaff_r9[0x11] = 3;
    unaff_r9[0x12] = 0;
    unaff_r9[0x13] = 3;
    unaff_r9[0x18] = 0;
    unaff_r9[0x19] = 3;
    unaff_r9[0x1a] = 0;
    unaff_r9[0x1b] = 3;
    iVar21 = *(int *)(param_1 + 0xe0);
    *(int **)(iVar21 + 4) = unaff_r9 + 2;
    unaff_r9[2] = iVar21;
    unaff_r9[3] = param_1 + 0xe0;
    *(int **)(param_1 + 0xe0) = unaff_r9 + 2;
    pbVar13 = (byte *)FUN_0c236220(param_1,0,1,0,param_7,1);
    if (pbVar13 == (byte *)0x0) goto LAB_0c26bcbc;
    bVar18 = bVar18 | 1;
    iVar21 = 0;
    iVar16 = 0;
    pbVar13[0x4c] = 1;
    pbVar13[0x4d] = 0;
    pbVar13[0x4e] = 0;
    pbVar13[0x4f] = 0;
    pbVar13[0x24] = 1;
    pbVar13[0x25] = 0;
    pbVar13[0x26] = 0;
    pbVar13[0x27] = 0;
    *(uint *)(pbVar13 + 0x68) = (param_8 << 0x19) >> 0x1f;
    uStack_8c = 0;
LAB_0c26bbb4:
    pbVar13[0x6e] = bVar18;
    pbVar13[0x50] = 0;
    pbVar13[0x51] = 0;
    pbVar13[0x52] = 0;
    pbVar13[0x53] = 0;
    pbVar13[0x54] = 0;
    pbVar13[0x55] = 0;
    pbVar13[0x56] = 0;
    pbVar13[0x57] = 0;
    pbVar13[0x58] = 0;
    pbVar13[0x59] = 0;
    pbVar13[0x5a] = 0;
    pbVar13[0x5b] = 0;
    pbVar13[0x5c] = 1;
    pbVar13[0x5d] = 0;
    pbVar13[0x5e] = 0;
    pbVar13[0x5f] = 0;
    pbVar13[0x70] = 0x52;
    pbVar13[0x71] = 0;
    pbVar13[0x72] = 0;
    pbVar13[0x73] = 0;
    pbStack_38 = pbVar13;
    if (iVar16 != 0) goto LAB_0c26bcfc;
LAB_0c26bbce:
    uStack_34 = (uint)(unaff_r9 != (int *)0x0);
    uStack_30 = (uint)(unaff_r9 == (int *)0x0);
    *(int **)(pbVar13 + 0x194) = unaff_r9;
    FUN_0c22e57c(&iStack_78);
    pbVar6 = pbStack_38;
    *(undefined4 *)(pbVar13 + 0xf0) = *(undefined4 *)(pbVar13 + 0xbc);
    iVar7 = FUN_0c25fc14(&iStack_78);
    if ((iVar7 != 0) || ((iStack_68 == -0x7f && (iVar7 = FUN_0c260424(&iStack_78), iVar7 != 0))))
    goto LAB_0c26bca4;
    if (*(uint *)(pbVar6 + 0x24) < 2) {
      pbVar6[0x28] = 1;
      pbVar6[0x29] = 0;
      pbVar6[0x2a] = 0;
      pbVar6[0x2b] = 0;
    }
    else {
      *(uint *)(pbVar6 + 0x28) = ~(uint)pbVar6[0x6e] & 1;
    }
    if (uStack_34 == 0) {
      iVar7 = *(int *)(pbVar6 + 0x7c);
      if (iVar7 < 0x10000) {
        iVar16 = iVar7 + 1;
        if (*(int *)(pbVar6 + 0x78) < iVar16) {
          iVar7 = FUN_0c22cbf0(iStack_78,pbVar6 + 0x74,0x10,pbVar6 + 0x78,iVar16);
          if (iVar7 != 0) {
            pbVar6[0xa4] = 0xff;
            pbVar6[0xa5] = 0xff;
            pbVar6[0xa6] = 0xff;
            pbVar6[0xa7] = 0xff;
            goto LAB_0c26bca4;
          }
          iVar7 = *(int *)(pbVar6 + 0x7c);
          iVar16 = iVar7 + 1;
        }
        *(int *)(pbVar6 + 0x7c) = iVar16;
        iVar16 = *(int *)(pbVar6 + 0x74);
        iVar12 = iVar16 + iVar7 * 0x10;
        *(undefined4 *)(iVar12 + 0xc) = 0;
        *(undefined4 *)(iVar12 + 4) = 0;
        *(undefined4 *)(iVar12 + 8) = 0;
        *(undefined4 *)(iVar16 + iVar7 * 0x10) = 0x53;
        *(uint *)(iVar12 + 0xc) = *(uint *)(iVar12 + 0xc) & 0x8000007f | 0x7fffff80;
        *(int *)(pbVar6 + 0xa4) = *(int *)(pbVar6 + 0x7c) + -1;
        pbVar17 = pbStack_38;
        if (-1 < *(int *)(pbVar6 + 0x7c) + -1) goto joined_r0x0c26c1e0;
      }
      else {
        FUN_0c22c384(iStack_78,0x2cbe2560);
        pbVar6[0xa4] = 0xff;
        pbVar6[0xa5] = 0xff;
        pbVar6[0xa6] = 0xff;
        pbVar6[0xa7] = 0xff;
      }
      goto LAB_0c26bca4;
    }
    if (iStack_68 == -0x56) {
LAB_0c26c200:
      pbVar6 = pbStack_38;
      pbVar17 = pbStack_38 + 0x100;
      if (*(byte **)(pbStack_38 + 0x11c) != pbStack_74) {
        FUN_0c276e3c(pbVar17,0xc0);
        pbStack_7c = pbStack_74;
        FUN_0c276d7c(pbVar17,&pbStack_7c,4);
        *(byte **)(pbVar6 + 0x11c) = pbStack_74;
      }
      *(undefined4 *)(pbVar6 + 0x118) = *(undefined4 *)(pbVar6 + 0x104);
      FUN_0c276e3c(pbVar17,0x29);
    }
    else {
      do {
        pbVar17 = pbStack_38;
        if (iStack_68 == -0x3b) {
LAB_0c26c0d6:
          iVar7 = FUN_0c26433c(&iStack_78,0,0,uStack_60,uStack_64,0,0);
        }
        else {
          if (iStack_68 == -0x7d) {
            if ((iStack_58 == 0x87) && (iStack_54 == 0)) {
              pbStack_7c = pbStack_40;
              iVar7 = FUN_0c212414(&pbStack_7c,1);
              if (iVar7 == -0x3b) goto LAB_0c26c0d6;
              goto LAB_0c26bc46;
            }
          }
          else {
LAB_0c26bc46:
            if (iStack_68 == -0x33) {
              if (*(int *)(pbVar17 + 0x194) != 0) {
                iVar7 = FUN_0c26b548(&iStack_78);
                goto joined_r0x0c26c0ec;
              }
            }
            else if ((iStack_68 == -0x31) && (*(int *)(pbVar17 + 0x194) != 0)) {
              pbStack_7c = pbStack_40;
              iVar7 = FUN_0c212414(&pbStack_7c,0);
              if ((iVar7 != 0x28) && (iVar7 != 0x2e)) {
                iVar7 = FUN_0c2621d8(&iStack_78);
                goto joined_r0x0c26c0ec;
              }
            }
          }
          iVar7 = FUN_0c2625f8(&iStack_78,7);
        }
joined_r0x0c26c0ec:
        pbVar17 = pbStack_38;
        if (iVar7 != 0) goto LAB_0c26bca4;
joined_r0x0c26c1e0:
        pbStack_38 = pbVar17;
      } while (iStack_68 != -0x56);
      if (uStack_34 != 0) goto LAB_0c26c200;
      pbVar20 = pbVar17 + 0x100;
      if (*(byte **)(pbVar17 + 0x11c) != pbStack_74) {
        FUN_0c276e3c(pbVar20,0xc0);
        pbStack_7c = pbStack_74;
        FUN_0c276d7c(pbVar20,&pbStack_7c,4);
        *(byte **)(pbVar17 + 0x11c) = pbStack_74;
      }
      ppbStack_90 = &pbStack_7c;
      *(undefined4 *)(pbVar17 + 0x118) = *(undefined4 *)(pbVar17 + 0x104);
      FUN_0c276e3c(pbVar20,0x58);
      pbStack_7c = (byte *)CONCAT22(pbStack_7c._2_2_,(short)*(undefined4 *)(pbVar6 + 0xa4));
      FUN_0c276d7c(pbStack_38 + 0x100,ppbStack_90,2);
      pbVar6 = pbStack_38;
      pbVar17 = pbStack_38 + 0x100;
      if (*(byte **)(pbStack_38 + 0x11c) != pbStack_74) {
        FUN_0c276e3c(pbVar17,0xc0);
        pbStack_7c = pbStack_74;
        FUN_0c276d7c(pbVar17,ppbStack_90,4);
        *(byte **)(pbVar6 + 0x11c) = pbStack_74;
      }
      *(undefined4 *)(pbVar6 + 0x118) = *(undefined4 *)(pbVar6 + 0x104);
      FUN_0c276e3c(pbVar17,0x28);
    }
    uVar24 = FUN_0c250ab0(param_1,pbVar13);
    iVar7 = (int)(uVar24 >> 0x20);
    piVar15 = (int *)uVar24;
    if (iVar7 != 6) {
      if (unaff_r9 == (int *)0x0) {
        if ((int)(param_8 << 0x1a) < 0) {
          return uVar24;
        }
        iVar16 = iVar7 + 2;
        if (iVar16 == 0) {
          uVar25 = FUN_0c254420(param_1,0,piVar15,iVar7,uStack_8c,iVar21);
          uVar24 = FUN_0c2211e8(param_1,param_4,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20),param_3
                                ,param_4,0,0);
          return uVar24;
        }
        if (iVar7 != -3) {
          if ((0xfffffff4ffffffff < uVar24) &&
             (iVar21 = *piVar15, *piVar15 = iVar21 + -1, iVar21 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar16,piVar15);
          }
          uVar24 = FUN_0c22687c(param_1,0x2cbe3fd4);
          return uVar24;
        }
LAB_0c26c050:
        FUN_0c214a60(param_1,iVar16,piVar15,0xfffffffd);
        iVar21 = FUN_0c23efe0(param_1,piVar15);
        if (((-1 < iVar21) && (iVar21 = FUN_0c243828(param_1,piVar15), -1 < iVar21)) &&
           (uVar24 = FUN_0c25baf4(param_1,piVar15), (int)(uVar24 >> 0x20) != 6)) {
          return uVar24;
        }
        iVar21 = *(int *)(param_1 + 0xe4);
        iVar7 = *(int *)(iVar21 + 4);
        do {
          bVar23 = param_1 + 0xe0 == iVar21;
          iVar16 = iVar21;
          iVar21 = iVar7;
          if (bVar23) {
            return 0x600000000;
          }
          while (*(char *)(iVar16 + 0x4f) != '\0') {
            bVar23 = param_1 + 0xe0 == iVar21;
            iVar16 = iVar21;
            iVar21 = *(int *)(iVar21 + 4);
            if (bVar23) {
              return 0x600000000;
            }
          }
          FUN_0c216ecc(param_1,iVar16 + -8);
          iVar7 = *(int *)(iVar21 + 4);
        } while( true );
      }
      *(ulonglong *)(unaff_r9 + 0x12) = uVar24;
      uVar25 = FUN_0c233d08(param_1,unaff_r9);
      iVar16 = (int)((ulonglong)uVar25 >> 0x20);
      if (-1 < (int)uVar25) {
        *unaff_r9 = *unaff_r9 + 1;
        piVar15 = unaff_r9;
        if ((int)(param_8 << 0x1a) < 0) {
          return CONCAT44(0xfffffffd,unaff_r9);
        }
        goto LAB_0c26c050;
      }
      goto LAB_0c26bcbc;
    }
  }
  else {
    iVar16 = 0;
    iVar21 = 0;
    uStack_8c = 0;
LAB_0c26bb70:
    pbVar13 = (byte *)FUN_0c236220(param_1,0,1,0,param_7,1);
    if (pbVar13 == (byte *)0x0) {
      return 0x600000000;
    }
    *(uint *)(pbVar13 + 0x4c) = (uint)(uVar19 != 2);
    *(uint *)(pbVar13 + 0x24) = uVar19;
    *(uint *)(pbVar13 + 0x68) = (param_8 << 0x19) >> 0x1f;
    if (uVar19 != 2) {
      unaff_r9 = (int *)0x0;
      goto LAB_0c26bbb4;
    }
    unaff_r9 = (int *)0x0;
    *(uint *)(pbVar13 + 0x50) = ((uint)*(byte *)(iVar16 + 0x11) << 0x19) >> 0x1f;
    *(uint *)(pbVar13 + 0x54) = (uint)(*(byte *)(iVar16 + 0x11) >> 7);
    *(uint *)(pbVar13 + 0x58) = *(byte *)(iVar16 + 0x12) & 1;
    bVar1 = *(byte *)(iVar16 + 0x12);
    pbVar13[0x6e] = bVar18;
    pbVar13[0x70] = 0x52;
    pbVar13[0x71] = 0;
    pbVar13[0x72] = 0;
    pbVar13[0x73] = 0;
    *(uint *)(pbVar13 + 0x5c) = ((uint)bVar1 << 0x1e) >> 0x1f;
    pbStack_38 = pbVar13;
LAB_0c26bcfc:
    pbVar13 = pbStack_38;
    uVar2 = *(ushort *)(iVar16 + 0x2a);
    uVar3 = *(ushort *)(iVar16 + 0x28);
    iVar7 = *(int *)(iVar16 + 0x3c);
    pbStack_38[0x140] = 0;
    pbStack_38[0x141] = 0;
    pbStack_38[0x142] = 0;
    pbStack_38[0x143] = 0;
    iVar7 = (uint)uVar3 + (uint)uVar2 + iVar7;
    *(int *)(pbStack_38 + 0x144) = iVar7;
    pbStack_38[0x148] = 0;
    pbStack_38[0x149] = 0;
    pbStack_38[0x14a] = 0;
    pbStack_38[0x14b] = 0;
    if (iVar7 == 0) goto LAB_0c26bbce;
    iVar7 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                      (*(undefined4 **)(param_1 + 0x10) + 4,iVar7 * 8);
    if (iVar7 != 0) {
      *(int *)(pbVar13 + 0x148) = iVar7;
      if (param_9 == -3) {
        uVar19 = (uint)*(ushort *)(iVar16 + 0x2a);
        if (uVar19 == 0) goto LAB_0c26bdda;
        iVar7 = 0;
        uVar11 = (uint)*(ushort *)(iVar16 + 0x28);
        do {
          iVar12 = *(int *)(iVar16 + 0x20);
          iVar14 = iVar12 + (uVar11 + iVar7) * 0x10;
          if (0 < *(int *)(iVar14 + 4)) {
            iVar9 = *(int *)(pbVar13 + 0x140);
            iVar10 = *(int *)(pbVar13 + 0x148);
            *(int *)(pbVar13 + 0x140) = iVar9 + 1;
            bVar18 = *(byte *)(iVar10 + iVar9 * 8);
            *(byte *)(iVar10 + iVar9 * 8) = bVar18 & 0xfc | 1;
            *(byte *)(iVar10 + iVar9 * 8) =
                 bVar18 & 0xf8 | 1 | (byte)((*(byte *)(iVar14 + 0xc) & 1) << 2);
            bVar18 = *(byte *)(iVar10 + iVar9 * 8);
            bVar1 = (byte)((((uint)*(byte *)(iVar14 + 0xc) << 0x1e) >> 0x1f) << 3);
            *(byte *)(iVar10 + iVar9 * 8) = bVar18 & 0xf7 | bVar1;
            *(byte *)(iVar10 + iVar9 * 8) =
                 bVar18 & 7 | bVar1 | (byte)((((uint)*(byte *)(iVar14 + 0xc) << 0x19) >> 0x1c) << 4)
            ;
            iVar10 = iVar10 + iVar9 * 8;
            *(short *)(iVar10 + 2) = (short)iVar7;
            iVar12 = *(int *)(iVar12 + (uVar11 + iVar7) * 0x10);
            if (0xd3 < iVar12) {
              piVar15 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar12 * 4);
              *piVar15 = *piVar15 + 1;
            }
            *(int *)(iVar10 + 4) = iVar12;
            uVar19 = (uint)*(ushort *)(iVar16 + 0x2a);
            uVar11 = (uint)*(ushort *)(iVar16 + 0x28);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)uVar19);
LAB_0c26bddc:
        if (uVar11 != 0) {
          iVar7 = 0;
          do {
            while( true ) {
              iVar14 = *(int *)(pbVar13 + 0x140);
              iVar12 = *(int *)(pbVar13 + 0x148);
              *(int *)(pbVar13 + 0x140) = iVar14 + 1;
              iVar9 = *(int *)(iVar16 + 0x20);
              *(undefined1 *)(iVar12 + iVar14 * 8) = 3;
              iVar12 = iVar12 + iVar14 * 8;
              *(short *)(iVar12 + 2) = (short)iVar7;
              iVar14 = *(int *)(iVar9 + iVar7 * 0x10);
              if (iVar14 < 0xd4) break;
              iVar7 = iVar7 + 1;
              piVar15 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar14 * 4);
              *piVar15 = *piVar15 + 1;
              *(int *)(iVar12 + 4) = iVar14;
              uVar11 = (uint)*(ushort *)(iVar16 + 0x28);
              if ((int)uVar11 <= iVar7) goto LAB_0c26be2e;
            }
            *(int *)(iVar12 + 4) = iVar14;
            uVar11 = (uint)*(ushort *)(iVar16 + 0x28);
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)uVar11);
        }
LAB_0c26be2e:
        uVar19 = (uint)*(ushort *)(iVar16 + 0x2a);
        if (uVar19 != 0) {
          iVar7 = 0;
          while( true ) {
            iVar12 = *(int *)(iVar16 + 0x20);
            iVar9 = (uVar11 + iVar7) * 0x10;
            iVar14 = iVar12 + (uVar11 + iVar7) * 0x10;
            if ((*(int *)(iVar14 + 4) == 0) && (*(int *)(iVar12 + iVar9) != 0x53)) {
              iVar22 = *(int *)(pbVar13 + 0x140);
              iVar10 = *(int *)(pbVar13 + 0x148);
              *(int *)(pbVar13 + 0x140) = iVar22 + 1;
              bVar18 = *(byte *)(iVar10 + iVar22 * 8);
              *(byte *)(iVar10 + iVar22 * 8) = bVar18 & 0xfc | 1;
              *(byte *)(iVar10 + iVar22 * 8) =
                   bVar18 & 0xf8 | 1 | (byte)((*(byte *)(iVar14 + 0xc) & 1) << 2);
              bVar18 = *(byte *)(iVar10 + iVar22 * 8);
              bVar1 = (byte)((((uint)*(byte *)(iVar14 + 0xc) << 0x1e) >> 0x1f) << 3);
              *(byte *)(iVar10 + iVar22 * 8) = bVar18 & 0xf7 | bVar1;
              *(byte *)(iVar10 + iVar22 * 8) =
                   bVar18 & 7 | bVar1 |
                   (byte)((((uint)*(byte *)(iVar14 + 0xc) << 0x19) >> 0x1c) << 4);
              iVar10 = iVar10 + iVar22 * 8;
              *(short *)(iVar10 + 2) = (short)iVar7;
              iVar12 = *(int *)(iVar12 + iVar9);
              if (0xd3 < iVar12) {
                piVar15 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar12 * 4);
                *piVar15 = *piVar15 + 1;
              }
              *(int *)(iVar10 + 4) = iVar12;
              uVar19 = (uint)*(ushort *)(iVar16 + 0x2a);
            }
            iVar7 = iVar7 + 1;
            if ((int)uVar19 <= iVar7) break;
            uVar11 = (uint)*(ushort *)(iVar16 + 0x28);
          }
        }
      }
      else {
        if (-1 < param_9) {
          do {
            iVar14 = *(int *)(iVar16 + 0x20);
            iVar7 = (uint)*(ushort *)(iVar16 + 0x28) + param_9;
            iVar12 = iVar14 + iVar7 * 0x10;
            if (0 < *(int *)(iVar12 + 4)) {
              iVar9 = *(int *)(pbVar13 + 0x140);
              iVar10 = *(int *)(pbVar13 + 0x148);
              *(int *)(pbVar13 + 0x140) = iVar9 + 1;
              bVar18 = *(byte *)(iVar10 + iVar9 * 8);
              *(byte *)(iVar10 + iVar9 * 8) = bVar18 & 0xfc | 1;
              *(byte *)(iVar10 + iVar9 * 8) =
                   bVar18 & 0xf8 | 1 | (byte)((*(byte *)(iVar12 + 0xc) & 1) << 2);
              bVar18 = *(byte *)(iVar10 + iVar9 * 8);
              bVar1 = (byte)((((uint)*(byte *)(iVar12 + 0xc) << 0x1e) >> 0x1f) << 3);
              *(byte *)(iVar10 + iVar9 * 8) = bVar18 & 0xf7 | bVar1;
              *(byte *)(iVar10 + iVar9 * 8) =
                   bVar18 & 7 | bVar1 |
                   (byte)((((uint)*(byte *)(iVar12 + 0xc) << 0x19) >> 0x1c) << 4);
              iVar10 = iVar10 + iVar9 * 8;
              *(short *)(iVar10 + 2) = (short)param_9;
              iVar7 = *(int *)(iVar14 + iVar7 * 0x10);
              if (0xd3 < iVar7) {
                piVar15 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar7 * 4);
                *piVar15 = *piVar15 + 1;
              }
              *(int *)(iVar10 + 4) = iVar7;
            }
            param_9 = *(int *)(iVar12 + 8);
          } while (-1 < param_9);
        }
        if (param_9 != -2) {
LAB_0c26bdda:
          uVar11 = (uint)*(ushort *)(iVar16 + 0x28);
          goto LAB_0c26bddc;
        }
        uVar19 = (uint)*(ushort *)(iVar16 + 0x2a);
        if (uVar19 != 0) {
          iVar7 = 0;
          do {
            iVar14 = *(int *)(iVar16 + 0x20);
            iVar12 = (uint)*(ushort *)(iVar16 + 0x28) + iVar7;
            iVar9 = iVar12 * 0x10;
            iVar12 = iVar14 + iVar12 * 0x10;
            if ((*(int *)(iVar12 + 4) == 0) &&
               ((((iVar10 = *(int *)(iVar14 + iVar9), iVar10 - 0x73U < 3 || (iVar10 == 8)) ||
                 (iVar10 == 0x55)) || ((*(byte *)(iVar12 + 0xc) & 0x78) == 0x20)))) {
              iVar10 = *(int *)(pbVar13 + 0x140);
              iVar22 = *(int *)(pbVar13 + 0x148);
              *(int *)(pbVar13 + 0x140) = iVar10 + 1;
              bVar18 = *(byte *)(iVar22 + iVar10 * 8);
              *(byte *)(iVar22 + iVar10 * 8) = bVar18 & 0xfc | 1;
              *(byte *)(iVar22 + iVar10 * 8) =
                   bVar18 & 0xf8 | 1 | (byte)((*(byte *)(iVar12 + 0xc) & 1) << 2);
              bVar18 = *(byte *)(iVar22 + iVar10 * 8);
              bVar1 = (byte)((((uint)*(byte *)(iVar12 + 0xc) << 0x1e) >> 0x1f) << 3);
              *(byte *)(iVar22 + iVar10 * 8) = bVar18 & 0xf7 | bVar1;
              *(byte *)(iVar22 + iVar10 * 8) =
                   bVar18 & 7 | bVar1 |
                   (byte)((((uint)*(byte *)(iVar12 + 0xc) << 0x19) >> 0x1c) << 4);
              iVar22 = iVar22 + iVar10 * 8;
              *(short *)(iVar22 + 2) = (short)iVar7;
              iVar12 = *(int *)(iVar14 + iVar9);
              if (0xd3 < iVar12) {
                piVar15 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar12 * 4);
                *piVar15 = *piVar15 + 1;
              }
              *(int *)(iVar22 + 4) = iVar12;
              uVar19 = (uint)*(ushort *)(iVar16 + 0x2a);
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)uVar19);
        }
      }
      if (0 < *(int *)(iVar16 + 0x3c)) {
        iVar7 = 0;
        do {
          while( true ) {
            iVar14 = *(int *)(pbVar13 + 0x140);
            iVar9 = *(int *)(pbVar13 + 0x148);
            iVar12 = *(int *)(iVar16 + 0x24);
            *(int *)(pbVar13 + 0x140) = iVar14 + 1;
            *(byte *)(iVar9 + iVar14 * 8) = *(byte *)(iVar9 + iVar14 * 8) & 0xfe;
            bVar18 = *(byte *)(iVar9 + iVar14 * 8);
            bVar1 = (byte)((((uint)*(byte *)(iVar12 + iVar7 * 8) << 0x1e) >> 0x1f) << 1);
            *(byte *)(iVar9 + iVar14 * 8) = bVar18 & 0xfd | bVar1;
            bVar4 = (byte)((((uint)*(byte *)(iVar12 + iVar7 * 8) << 0x1d) >> 0x1f) << 2);
            *(byte *)(iVar9 + iVar14 * 8) = bVar18 & 0xf9 | bVar1 | bVar4;
            bVar5 = (byte)((((uint)*(byte *)(iVar12 + iVar7 * 8) << 0x1c) >> 0x1f) << 3);
            *(byte *)(iVar9 + iVar14 * 8) = bVar18 & 0xf1 | bVar1 | bVar4 | bVar5;
            *(byte *)(iVar9 + iVar14 * 8) =
                 bVar18 & 1 | bVar1 | bVar4 | bVar5 | *(byte *)(iVar12 + iVar7 * 8) & 0xf0;
            iVar9 = iVar9 + iVar14 * 8;
            *(short *)(iVar9 + 2) = (short)iVar7;
            iVar12 = *(int *)(iVar12 + iVar7 * 8 + 4);
            if (iVar12 < 0xd4) break;
            iVar7 = iVar7 + 1;
            piVar15 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar12 * 4);
            *piVar15 = *piVar15 + 1;
            *(int *)(iVar9 + 4) = iVar12;
            if (*(int *)(iVar16 + 0x3c) <= iVar7) goto LAB_0c26bbce;
          }
          *(int *)(iVar9 + 4) = iVar12;
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(iVar16 + 0x3c));
      }
      goto LAB_0c26bbce;
    }
LAB_0c26c504:
    iVar21 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar21 + 0x88) == '\0') {
      *(undefined1 *)(iVar21 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar21 + 0x88) = 0;
      if (*(code **)(iVar21 + 0xdc) == (code *)0x0) {
        pbVar13[0x148] = 0;
        pbVar13[0x149] = 0;
        pbVar13[0x14a] = 0;
        pbVar13[0x14b] = 0;
      }
      else {
        (**(code **)(iVar21 + 0xdc))(param_1);
        pbVar13[0x148] = 0;
        pbVar13[0x149] = 0;
        pbVar13[0x14a] = 0;
        pbVar13[0x14b] = 0;
      }
    }
    else {
      *(int *)(pbVar13 + 0x148) = iVar7;
    }
LAB_0c26bca4:
    FUN_0c215d6c(&iStack_78,&iStack_68);
    FUN_0c214d20(param_1,pbVar13);
  }
  if (unaff_r9 == (int *)0x0) {
    return 0x600000000;
  }
LAB_0c26bcbc:
  FUN_0c216ecc(param_1,unaff_r9);
  return 0x600000000;
}


