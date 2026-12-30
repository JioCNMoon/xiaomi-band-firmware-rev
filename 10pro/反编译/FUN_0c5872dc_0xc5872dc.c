// FUN_0c5872dc @ 0xc5872dc  (thumb)

void FUN_0c5872dc(int param_1,undefined1 *param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  longlong lVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined4 uVar17;
  byte *pbVar18;
  int iVar19;
  undefined1 uVar20;
  undefined4 uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  undefined1 *puVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  undefined1 uVar37;
  bool bVar38;
  uint *puStack_238;
  uint uStack_234;
  int iStack_22c;
  int iStack_228;
  byte *pbStack_224;
  byte *pbStack_21c;
  uint uStack_218;
  uint uStack_1f0;
  uint uStack_1ec;
  int iStack_1e8;
  uint uStack_1dc;
  uint uStack_1d8;
  undefined4 uStack_1d4;
  byte abStack_1d0 [4];
  undefined1 auStack_1cc [12];
  int iStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  int iStack_1b4;
  int iStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  uint uStack_19c;
  uint uStack_198;
  uint uStack_194;
  ushort uStack_190;
  undefined1 uStack_18e;
  undefined1 uStack_18d;
  undefined1 uStack_18c;
  ushort uStack_18b;
  undefined1 uStack_189;
  undefined4 uStack_188;
  int iStack_184;
  int iStack_174;
  undefined1 uStack_144;
  uint auStack_120 [30];
  uint uStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  
  iVar8 = func_0x0c4c86d8(param_1,0x2cd3b958);
  if (iVar8 == 0) {
    func_0x0c4c88b8(2,0x2cbe0760,0xa0,0x2cd3b934,0x2cb8b844);
  }
  if (param_2 == (undefined1 *)0x0) {
    uVar13 = 0xa6;
    uVar14 = 0x2cbe07b4;
    goto LAB_0c587e5c;
  }
  if (0x77 < *(uint *)(param_2 + 0x5a0)) {
    uVar13 = 0xab;
    uVar14 = 0x2cbe07d0;
    goto LAB_0c5873d8;
  }
  if (*(uint *)(param_2 + 0x5a0) == 0) {
    uVar13 = 0xb0;
    uVar14 = 0x2cbe0800;
    goto LAB_0c5873d8;
  }
  uVar9 = func_0x0c4c9448(param_1,0,1);
  uStack_a8 = uVar9;
  uVar10 = func_0x0c4c9448(param_1,0,2);
  uStack_a8 = uVar10;
  if ((((uVar9 == 0x200007d1) || (uVar9 == 0x1fffffff)) || (uVar10 == 0x200007d1)) ||
     (uVar10 == 0x1fffffff)) {
    uVar13 = 0xba;
    uVar14 = 0x2cbe0828;
    goto LAB_0c5873d8;
  }
  iVar8 = *(int *)(param_1 + 0x94);
  if (iVar8 == 0) {
LAB_0c587360:
    iVar8 = func_0x0c4c7f38(uVar9,uVar10,0x10,0);
    *(int *)(param_1 + 0x94) = iVar8;
    if (iVar8 == 0) {
      uVar13 = 0xcb;
      uVar14 = 0x2cbe0854;
      goto LAB_0c587e5c;
    }
  }
  else if ((*(ushort *)(iVar8 + 4) != uVar9) || (*(ushort *)(iVar8 + 6) != uVar10)) {
    func_0x0c4c8340();
    *(undefined4 *)(param_1 + 0x94) = 0;
    goto LAB_0c587360;
  }
  iVar8 = func_0x0c4c7f38(uVar9,uVar10,0x10,0);
  if (iVar8 != 0) {
    uVar26 = (uint)*(ushort *)(param_2 + 0x5a4);
    if (uVar26 != 0) {
      if (*(int *)(param_2 + 0x5a0) != 0) {
        uVar35 = 0;
        puVar27 = param_2;
        do {
          switch(*puVar27) {
          case 0:
            uVar35 = uVar35 | 1;
            break;
          case 1:
            uVar35 = uVar35 | 4;
            break;
          case 2:
            uVar35 = uVar35 | 8;
            break;
          case 3:
            uVar35 = uVar35 | 2;
          }
          puVar27 = puVar27 + 0xc;
        } while (param_2 + *(int *)(param_2 + 0x5a0) * 0xc != puVar27);
        if (uVar35 != 0) {
          uVar32 = uVar35 & 1;
          if (uVar32 == 0) {
            abStack_1d0[0] = 0xff;
          }
          else {
            abStack_1d0[0] = 0;
          }
          if ((uVar35 & 2) == 0) {
            uVar33 = uVar32;
            uVar32 = 0xff;
          }
          else {
            uVar33 = uVar32 + 1;
          }
          bVar38 = (uVar35 & 4) == 0;
          abStack_1d0[1] = (byte)uVar32;
          if (!bVar38) {
            uVar32 = uVar33;
          }
          abStack_1d0[2] = (byte)uVar32;
          if (bVar38) {
            abStack_1d0[2] = 0xff;
          }
          else {
            uVar33 = uVar33 + 1;
          }
          if (uVar35 >> 3 == 0) {
            uVar32 = uVar33;
            uVar33 = 0xff;
          }
          else {
            uVar32 = (uint)(byte)((char)uVar33 + 1);
          }
          abStack_1d0[3] = (byte)uVar33;
          uVar33 = func_0x0c4c9448(param_1,0x90000,0x12);
          uStack_a8 = uVar33;
          uVar11 = func_0x0c4c9448(param_1,0x90000,0x10);
          iStack_1c0 = 0;
          iStack_1bc = 0;
          iStack_1b8 = 0;
          iStack_1b4 = 0;
          uStack_a8 = uVar11;
          func_0x0c4c91c8(&iStack_1c0,uVar9);
          func_0x0c4c8668(&iStack_1c0,uVar10);
          iStack_1ac = iStack_1bc;
          iStack_1a8 = iStack_1b8;
          iStack_1a4 = iStack_1b4;
          iStack_1b0 = iStack_1c0;
          func_0x0c4c8d10(&iStack_1b0,-uVar33,-uVar11);
          uVar36 = (iStack_1a8 - iStack_1b0) + 1;
          iVar30 = iStack_1a4 - iStack_1ac;
          uVar9 = func_0x0c4c9448(param_1,0,0x14);
          iVar30 = (int)((iVar30 + 1) - uVar9 * (uVar32 - 1)) / (int)uVar32;
          uStack_a8 = uVar9;
          func_0x0c4c7f68(auStack_1cc,0x28);
          uVar10 = *(uint *)(param_2 + 0x5a8);
          iVar23 = *(int *)(param_2 + 0x5ac);
          if (*(int *)(param_2 + 0x5a0) != 0) {
            uVar32 = 0;
            do {
              pbVar12 = (byte *)func_0x0c4c91a0(auStack_1cc);
              iVar19 = iStack_1b0;
              switch(param_2[uVar32 * 0xc]) {
              case 0:
                uVar34 = 0;
                *pbVar12 = 0;
                break;
              case 1:
                uVar34 = 2;
                *pbVar12 = 2;
                break;
              case 2:
                uVar34 = 3;
                *pbVar12 = 3;
                break;
              case 3:
                uVar34 = 1;
                *pbVar12 = 1;
                break;
              case 4:
                func_0x0c4c7e88(auStack_1cc,pbVar12);
                func_0x0c4c7aa8(pbVar12);
                goto LAB_0c5875a8;
              default:
                uVar34 = (uint)*pbVar12;
              }
              pbVar12[0x24] = abStack_1d0[uVar34];
              uVar28 = *(uint *)(param_2 + uVar32 * 0xc + 4) - uVar10;
              uVar22 = -iVar23 - (uint)(*(uint *)(param_2 + uVar32 * 0xc + 4) < uVar10);
              uVar24 = ((uVar28 & 0xfffffff) + (uVar28 >> 0x1c | uVar22 * 0x10 & 0xfffffff) +
                        (uVar22 >> 0x18) + ((int)uVar22 >> 0x1f & 0xdU)) % 0xf +
                       ((int)uVar22 >> 0x1f & 0xfffffff2U);
              lVar5 = (ulonglong)(uVar28 - uVar24) * 0xeeeeeeef;
              uVar29 = (uint)lVar5;
              iVar25 = ((uVar22 - ((int)uVar24 >> 0x1f)) - (uint)(uVar28 < uVar24)) * -0x11111111 +
                       (uVar28 - uVar24) * -0x11111112 + (int)((ulonglong)lVar5 >> 0x20);
              iStack_1e8 = iStack_1b0;
              if (iVar25 < 0) {
                bVar38 = 0xfffffffc < uVar29;
                uVar29 = uVar29 + 3;
                iVar25 = iVar25 + (uint)bVar38;
              }
              uVar22 = uVar29 >> 2 | iVar25 << 0x1e;
              lVar5 = (ulonglong)uVar22 * (ulonglong)uVar36;
              iVar25 = FUN_0c67e758((int)lVar5,
                                    (int)((ulonglong)lVar5 >> 0x20) +
                                    uVar36 * (iVar25 >> 2) + uVar22 * ((int)uVar36 >> 0x1f),uVar26,0
                                   );
              *(int *)(pbVar12 + 4) = iVar19 + iVar25;
              *(uint *)(pbVar12 + 0xc) =
                   (uVar36 * ((uint)(*(int *)(param_2 + uVar32 * 0xc + 8) -
                                    *(int *)(param_2 + uVar32 * 0xc + 4)) / 0x3c)) / uVar26 +
                   iVar19 + iVar25;
              *(int *)(pbVar12 + 8) = iStack_1ac;
              iVar19 = iStack_1ac;
              if (uVar34 != 0) {
                uVar22 = 0;
                do {
                  bVar38 = ((int)uVar35 >> (uVar22 & 0xff) & 1U) != 0;
                  if (bVar38) {
                    iVar19 = iVar19 + uVar9 + iVar30;
                  }
                  uVar22 = uVar22 + 1;
                  if (bVar38) {
                    *(int *)(pbVar12 + 8) = iVar19;
                  }
                } while (uVar22 != uVar34);
              }
              iStack_9c = iVar19 + iVar30 + -1;
              *(int *)(pbVar12 + 0x10) = iStack_9c;
              uStack_a8 = *(uint *)(pbVar12 + 4);
              iStack_a4 = *(int *)(pbVar12 + 8);
              iStack_a0 = *(int *)(pbVar12 + 0xc);
              if (iStack_a0 <= (int)uStack_a8) {
                func_0x0c4c91c8(&uStack_a8,2);
                func_0x0c4c85d0(pbVar12 + 4,&uStack_a8,9,0,0);
                *(uint *)(pbVar12 + 4) = uStack_a8;
                *(int *)(pbVar12 + 8) = iStack_a4;
                *(int *)(pbVar12 + 0xc) = iStack_a0;
                *(int *)(pbVar12 + 0x10) = iStack_9c;
                iStack_1e8 = iStack_1b0;
              }
              func_0x0c4c89c8(pbVar12 + 4,uVar33 - iStack_1e8,uVar11 - iStack_1ac);
              *(undefined4 *)(pbVar12 + 0x18) = *(undefined4 *)(pbVar12 + 8);
              *(undefined4 *)(pbVar12 + 0x1c) = *(undefined4 *)(pbVar12 + 0xc);
              *(undefined4 *)(pbVar12 + 0x20) = *(undefined4 *)(pbVar12 + 0x10);
              *(undefined4 *)(pbVar12 + 0x14) = *(undefined4 *)(pbVar12 + 4);
              func_0x0c4c8d10(pbVar12 + 0x14,uVar33,uVar11);
LAB_0c5875a8:
              uVar32 = uVar32 + 1 & 0xff;
            } while (uVar32 < *(uint *)(param_2 + 0x5a0));
          }
          puStack_238 = &uStack_a8;
          uVar10 = func_0x0c4c9448(param_1,0x90000,0xc);
          uStack_a8 = uVar10;
          func_0x0c4c8fe8(param_1,iVar8);
          uStack_1dc = uStack_1dc & 0xff000000;
          func_0x0c4c8b30(param_1,uStack_1dc,0);
          func_0x0c4c7bc8(param_1,auStack_120);
          FUN_0c130d20(6,0x2cbe08c4,0x2cbe08b8,0x2cd3b910,auStack_120[0]);
          FUN_0c130d20(6,0x2cbe08e8,0x2cbe08b8,0x2cd3b910,(auStack_120[0] & 3) == 0);
          uVar13 = func_0x0c4c9138(auStack_120);
          uVar14 = func_0x0c4c8eb0(0);
          pbVar12 = (byte *)func_0x0c4c9050(auStack_1cc);
          for (; pbVar12 != (byte *)0x0; pbVar12 = (byte *)func_0x0c4c8810(auStack_1cc,pbVar12)) {
            pbVar15 = (byte *)func_0x0c4c84f8(auStack_1cc,pbVar12);
            pbVar16 = (byte *)func_0x0c4c8810(auStack_1cc,pbVar12);
            iStack_184 = *(int *)(pbVar12 + 0x20);
            uVar21 = *(undefined4 *)(pbVar12 + 0x14);
            uVar17 = *(undefined4 *)(pbVar12 + 0x18);
            uStack_188 = *(undefined4 *)(pbVar12 + 0x1c);
            uStack_190 = (ushort)uVar21;
            uStack_18e = (undefined1)((uint)uVar21 >> 0x10);
            uStack_18d = (undefined1)((uint)uVar21 >> 0x18);
            uStack_18c = (undefined1)uVar17;
            uStack_18b = (ushort)((uint)uVar17 >> 8);
            uStack_189 = (undefined1)((uint)uVar17 >> 0x18);
            switch(*pbVar12) {
            case 0:
              uVar37 = 0xff;
              uVar7 = 0x3b;
              uStack_1ec._0_1_ = 0x76;
              break;
            case 1:
              uVar37 = 0x47;
              uVar7 = 0xff;
              uStack_1ec._0_1_ = 0xbe;
              break;
            case 2:
              uVar37 = 0x30;
              uVar7 = 0xfc;
              uStack_1ec._0_1_ = 0x83;
              break;
            case 3:
              uVar37 = 0x22;
              uVar7 = 0xb6;
              uStack_1ec._0_1_ = 0x31;
              break;
            case 4:
              FUN_0c130d20(3,0x2cbe0938,0x2cbe03c0,0x2cd3b8f0);
              goto joined_r0x0c5879f6;
            default:
              uVar37 = 0xff;
              uStack_1ec._0_1_ = 0xff;
              uVar7 = uVar37;
            }
            uStack_a8 = 0;
            iStack_a4 = 0;
            iStack_a0 = 0;
            iStack_9c = 0;
            if (-1 < (int)uVar10) {
              FUN_0c587128(puStack_238,uVar10,pbVar15,pbVar12,pbVar16);
            }
            uStack_1a0 = CONCAT31(CONCAT12(uStack_1a0._3_1_,CONCAT11(uVar37,(undefined1)uStack_1ec))
                                  ,uVar7);
            func_0x0c4c8e58(uVar13);
            func_0x0c4c9168(uVar14);
            func_0x0c4c8c70(uVar13,uStack_1a0);
            func_0x0c4c83b8(uVar13,0xff);
            func_0x0c4c8d68(uVar13,0);
            FUN_0c586f58(uVar14,&uStack_190,puStack_238);
            func_0x0c4c8b50(uVar13,uVar14);
            func_0x0c4c8a88(uVar13);
joined_r0x0c5879f6:
            if (pbVar16 != (byte *)0x0) {
              pbVar18 = (byte *)func_0x0c4c8810(auStack_1cc,pbVar16);
              uRam2011e608 = 0xffff763b;
              uRam2011e60c = 0x83fc47be;
              uRam2011e610 = 0x2231b630;
              uStack_218 = *(uint *)(pbVar12 + 0x18);
              uStack_1ec = *(uint *)(pbVar12 + 0x20);
              uVar35 = (uint)pbVar12[0x24];
              uVar26 = (uint)pbVar16[0x24];
              iVar30 = uStack_1ec - uStack_218;
              if (uVar35 < uVar26) {
                uStack_218 = *(uint *)(pbVar16 + 0x18);
                uVar32 = uVar35;
                pbStack_224 = pbVar16;
                pbStack_21c = pbVar12;
              }
              else {
                if (uVar35 <= uVar26) {
                  FUN_0c130d20(3,0x2cbe0964,0x2cbe03c0,0x2cd3b8d0,uVar35);
                  goto LAB_0c5879fa;
                }
                uStack_1ec = *(uint *)(pbVar16 + 0x20);
                uVar32 = uVar26;
                uVar26 = uVar35;
                pbStack_224 = pbVar12;
                pbStack_21c = pbVar16;
              }
              iVar23 = 0;
              iVar25 = *(int *)(pbVar16 + 0x14);
              iVar19 = (uVar26 - uVar32) * 2;
              uStack_19c = uStack_1ec;
              uVar26 = *(uint *)(pbVar12 + 0x1c);
              uStack_1f0 = (uint)*pbStack_21c;
              uStack_194 = 0;
              uStack_1a0 = iVar25;
              uStack_198 = uVar26;
              if ((int)uVar10 < 0) {
                iStack_22c = 0;
                iStack_228 = 0;
                uStack_234 = 0;
              }
              else {
                uStack_190 = 0;
                uStack_18e = 0;
                uStack_18d = 0;
                uStack_18c = 0;
                uStack_18b = 0;
                uStack_189 = 0;
                uStack_188 = 0;
                iStack_184 = 0;
                uStack_a8 = 0;
                iStack_a4 = 0;
                iStack_a0 = 0;
                iStack_9c = 0;
                FUN_0c587128(&uStack_190,uVar10,pbVar15,pbVar12,pbVar16);
                FUN_0c587128(puStack_238,uVar10,pbVar12,pbVar16,pbVar18);
                bVar1 = *pbVar16;
                bVar2 = *pbVar12;
                if (bVar2 < bVar1) {
                  if ((pbVar15 == (byte *)0x0) || (*pbVar15 <= bVar2)) {
                    uStack_234 = (iVar25 - *(int *)(pbVar12 + 0x14)) - iStack_184;
                  }
                  else {
                    uStack_234 = ((1 - *(int *)(pbVar15 + 0x1c)) + iVar25) / 2;
                  }
                  if ((pbVar18 == (byte *)0x0) || (bVar1 <= *pbVar18)) {
                    uVar26 = (*(int *)(pbVar16 + 0x1c) - uVar26) - iStack_a4;
                  }
                  else {
                    uVar26 = (int)((1 - uVar26) + *(int *)(pbVar18 + 0x14)) / 2;
                  }
                  uStack_234 = uStack_234 & ~((int)uStack_234 >> 0x1f);
                  uVar26 = uVar26 & ~((int)uVar26 >> 0x1f);
                  if ((int)uVar10 <= (int)uStack_234) {
                    uStack_234 = uVar10;
                  }
                  if ((int)uVar10 <= (int)uVar26) {
                    uVar26 = uVar10;
                  }
                  iVar23 = 0;
                  iStack_22c = -uVar26;
                  iStack_228 = 0;
                  uStack_234 = -uStack_234;
                }
                else {
                  if ((pbVar15 == (byte *)0x0) || (bVar2 <= *pbVar15)) {
                    uVar35 = (iVar25 - *(int *)(pbVar12 + 0x14)) -
                             CONCAT13(uStack_18d,CONCAT12(uStack_18e,uStack_190));
                  }
                  else {
                    uVar35 = ((1 - *(int *)(pbVar15 + 0x1c)) + iVar25) / 2;
                  }
                  if ((pbVar18 == (byte *)0x0) || (*pbVar18 <= bVar1)) {
                    uVar26 = (*(int *)(pbVar16 + 0x1c) - uVar26) - iStack_a0;
                  }
                  else {
                    uVar26 = (int)((1 - uVar26) + *(int *)(pbVar18 + 0x14)) / 2;
                  }
                  uVar26 = uVar26 & ~((int)uVar26 >> 0x1f);
                  uVar35 = uVar35 & ~((int)uVar35 >> 0x1f);
                  if ((int)uVar10 <= (int)uVar26) {
                    uVar26 = uVar10;
                  }
                  if ((int)uVar10 <= (int)uVar35) {
                    uVar35 = uVar10;
                  }
                  iStack_228 = -uVar26;
                  iStack_22c = 0;
                  iVar23 = -uVar35;
                  uStack_234 = 0;
                }
              }
              if (1 < iVar19) {
                iVar31 = 0;
                while (uStack_1f0 < 3) {
                  if (iVar31 == iVar19 + -2) {
                    uStack_194 = uStack_218;
                    uStack_a8 = 0;
                    iStack_a4 = 0;
                    if (iVar31 == 0) goto LAB_0c587cba;
LAB_0c587cd4:
                    iStack_9c = 0;
                    iStack_a0 = 0;
                    iVar6 = iVar23;
                    if (pbStack_224 != pbVar12) {
                      iStack_a0 = iStack_22c;
                      iVar6 = iStack_9c;
                    }
                  }
                  else {
                    uStack_a8 = 0;
                    iStack_a4 = 0;
                    uStack_194 = uVar9 + uVar11 * -2 + uStack_1ec;
                    iStack_a0 = 0;
                    iStack_9c = 0;
                    iVar6 = iStack_9c;
                    if (iVar31 == 0) {
LAB_0c587cba:
                      iStack_9c = 0;
                      iStack_a0 = 0;
                      iStack_a4 = 0;
                      uStack_a8 = 0;
                      if (pbStack_21c == pbVar12) {
                        uStack_a8 = uStack_234;
                      }
                      else {
                        iStack_a4 = iStack_228;
                      }
                      iVar6 = iStack_9c;
                      if (iVar19 == 2) goto LAB_0c587cd4;
                    }
                  }
                  iStack_9c = iVar6;
                  uVar26 = uStack_194;
                  uVar7 = *(undefined1 *)(uStack_1f0 * 3 + 0x2011e60a);
                  iVar6 = (uStack_1f0 + 1) * 3;
                  uVar4 = *(ushort *)(uStack_1f0 * 3 + 0x2011e608);
                  uVar37 = *(undefined1 *)(iVar6 + 0x2011e60a);
                  uVar3 = *(ushort *)(iVar6 + 0x2011e608);
                  func_0x0c4c9168(uVar14);
                  func_0x0c4c8e58(uVar13);
                  uStack_188 = CONCAT22(uStack_188._2_2_,0xffff);
                  uStack_18d = 0xff;
                  uStack_18c = 0;
                  uStack_190 = uVar4;
                  uStack_18e = uVar7;
                  uStack_18b = uVar3;
                  uStack_189 = uVar37;
                  FUN_0c130d20(6,0x2cbe09a8,0x2cbe0998,0x2cd3b8b4,uVar7,uVar4 >> 8,(char)uVar4,
                               uVar37,uVar3 >> 8,uVar3 & 0xff);
                  func_0x0c4c8140((float)(longlong)iVar25,(float)(longlong)(int)uStack_1ec,
                                  (float)(longlong)iVar25,(float)(longlong)(int)uVar26,uVar13);
                  func_0x0c4c8aa8(uVar13,&uStack_190,2);
                  func_0x0c4c94b0(uVar13,0);
                  func_0x0c4c83b8(uVar13,0xff);
                  func_0x0c4c8d68(uVar13,0);
                  FUN_0c586f58(uVar14,&uStack_1a0,puStack_238);
                  func_0x0c4c8b50(uVar13,uVar14);
                  uStack_1f0 = uStack_1f0 + 1 & 0xff;
                  func_0x0c4c8a88(uVar13);
                  uStack_1ec = uVar26;
                  while( true ) {
                    iVar31 = iVar31 + 1;
                    uStack_19c = uStack_1ec;
                    if (iVar31 == iVar19 + -1) goto LAB_0c5879fa;
                    if (-1 < iVar31 * -0x80000000) break;
                    uStack_190 = *(ushort *)(uStack_1f0 * 3 + 0x2011e608);
                    uStack_1ec = uStack_1ec + iVar30 + 1;
                    uStack_18e = *(undefined1 *)(uStack_1f0 * 3 + 0x2011e60a);
                    uStack_a8 = 0;
                    iStack_a4 = 0;
                    iStack_a0 = 0;
                    iStack_9c = 0;
                    uStack_194 = uStack_1ec;
                    func_0x0c4c8e58(uVar13);
                    func_0x0c4c9168(uVar14);
                    func_0x0c4c8c70(uVar13,CONCAT13(uStack_18d,CONCAT12(uStack_18e,uStack_190)));
                    func_0x0c4c83b8(uVar13,0xff);
                    func_0x0c4c8d68(uVar13,0);
                    FUN_0c586f58(uVar14,&uStack_1a0,puStack_238);
                    func_0x0c4c8b50(uVar13,uVar14);
                    func_0x0c4c8a88(uVar13);
                  }
                }
                FUN_0c130d20(3,0x2cbe0938,0x2cbe03c0,0x2cd3b8d0);
              }
            }
LAB_0c5879fa:
          }
          func_0x0c4c7c00(param_1,auStack_120);
          func_0x0c4c8ab0(uVar13);
          func_0x0c4c90c8(uVar14);
          uVar9 = func_0x0c4c9448(param_1,0x80000,0xc);
          uStack_a8 = uVar9;
          func_0x0c4c8fe8(param_1,*(undefined4 *)(param_1 + 0x94));
          uStack_1d8 = uStack_1d8 & 0xff000000;
          func_0x0c4c8b30(param_1,uStack_1d8,0);
          func_0x0c4c7bc8(param_1,puStack_238);
          func_0x0c4c82b8(&uStack_190);
          iStack_174 = iVar8;
          uStack_1a0 = func_0x0c4c9448(param_1,0x90000,0x1d);
          uStack_144 = (undefined1)uStack_1a0;
          func_0x0c4c82a0(puStack_238,&uStack_190,&iStack_1c0);
          func_0x0c4c7c00(param_1,puStack_238);
          func_0x0c4c8340(iVar8);
          FUN_0c130d20(6,0x2cbe0914,0x2cbe08b8,0x2cd3b910,uStack_a8);
          FUN_0c130d20(6,0x2cbe08e8,0x2cbe08b8,0x2cd3b910,(uStack_a8 & 3) == 0);
          uVar13 = func_0x0c4c9138(puStack_238);
          uVar14 = func_0x0c4c8eb0(0);
          puVar27 = (undefined1 *)func_0x0c4c9050(auStack_1cc);
          do {
            if (puVar27 == (undefined1 *)0x0) {
              func_0x0c4c7c00(param_1,puStack_238);
              func_0x0c4c90c8(uVar14);
              func_0x0c4c8ab0(uVar13);
              func_0x0c4c8cd8(auStack_1cc,0);
              return;
            }
            switch(*puVar27) {
            case 0:
              uVar20 = 0xff;
              uVar7 = 0x76;
              uVar37 = 0x3b;
              break;
            case 1:
              uVar20 = 0x47;
              uVar7 = 0xbe;
              uVar37 = 0xff;
              break;
            case 2:
              uVar20 = 0x30;
              uVar7 = 0x83;
              uVar37 = 0xfc;
              break;
            case 3:
              uVar20 = 0x22;
              uVar7 = 0x31;
              uVar37 = 0xb6;
              break;
            case 4:
              FUN_0c130d20(3,0x2cbe0938,0x2cbe03c0,0x2cd3b89c);
              goto code_r0x0c587d74;
            default:
              uVar20 = 0xff;
              uVar7 = uVar20;
              uVar37 = uVar20;
            }
            uStack_1d4._3_1_ = (undefined1)((uint)uStack_1d4 >> 0x18);
            uStack_1a0 = ((*(int *)(puVar27 + 0xc) - *(int *)(puVar27 + 4)) + 1) / 2;
            if ((int)uVar9 <= (int)uStack_1a0) {
              uStack_1a0 = uVar9;
            }
            uStack_1d4 = CONCAT31(CONCAT21(CONCAT11(uStack_1d4._3_1_,uVar20),uVar7),uVar37);
            uStack_19c = uStack_1a0;
            uStack_198 = uStack_1a0;
            uStack_194 = uStack_1a0;
            func_0x0c4c8e58(uVar13);
            func_0x0c4c9168(uVar14);
            func_0x0c4c8c70(uVar13,uStack_1d4);
            func_0x0c4c83b8(uVar13,0xff);
            func_0x0c4c8d68(uVar13,0);
            FUN_0c586f58(uVar14,puVar27 + 4,&uStack_1a0);
            func_0x0c4c8b50(uVar13,uVar14);
            func_0x0c4c8a88(uVar13);
code_r0x0c587d74:
            puVar27 = (undefined1 *)func_0x0c4c8810(auStack_1cc,puVar27);
          } while( true );
        }
      }
      FUN_0c130d20(4,0x2cbe0464,0x2cbe03c0,0x2cd3b910);
      return;
    }
    uVar13 = 0xdb;
    uVar14 = 0x2cbe0894;
LAB_0c5873d8:
    func_0x0c4c88b8(2,0x2cbe0760,uVar13,0x2cd3b934,uVar14);
    return;
  }
  uVar13 = 0xd4;
  uVar14 = 0x2cbe0874;
LAB_0c587e5c:
  func_0x0c4c88b8(3,0x2cbe0760,uVar13,0x2cd3b934,uVar14);
  return;
}


