//  @ 0xc3d9564  (thumb)

uint * FUN_0c3d9564(uint *param_1,undefined4 *param_2)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  uint *puVar6;
  uint *puVar7;
  int *piVar8;
  undefined1 uVar9;
  short extraout_r1;
  int iVar10;
  undefined4 uVar11;
  undefined *puVar12;
  int iVar13;
  undefined4 uVar14;
  uint *puVar15;
  undefined *puVar16;
  byte bVar17;
  uint *puVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  int iVar24;
  undefined1 *puVar25;
  uint uVar26;
  uint *puVar27;
  undefined1 *unaff_r10;
  uint unaff_r11;
  uint uVar28;
  uint uVar29;
  bool bVar30;
  bool bVar31;
  ulonglong unaff_d8;
  undefined8 uVar32;
  longlong lVar33;
  longlong lVar34;
  longlong lVar35;
  uint *puStack_f8;
  uint *puStack_f4;
  int iStack_f0;
  int iStack_ec;
  uint *puStack_e8;
  uint *puStack_e4;
  uint *puStack_e0;
  uint *puStack_dc;
  undefined1 uStack_d8;
  undefined1 uStack_d5;
  undefined4 uStack_d4;
  ulonglong in_stack_ffffff30;
  ulonglong uVar36;
  undefined1 auStack_c4 [4];
  uint *puStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  uint **ppuStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined1 auStack_a8 [8];
  ushort uStack_a0;
  ushort uStack_9e;
  undefined1 uStack_9c;
  byte abStack_98 [4];
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [84];
  
  lVar33 = CONCAT44(iStack_ec,puStack_e8);
  uVar9 = (undefined1)unaff_r11;
  uVar23 = *(byte *)(param_2 + 2) & 0x7f;
  puVar22 = (uint *)param_2[1];
  if ((uVar23 - 0x15 < 6) && (-1 < (int)((uint)(byte)puVar22[0x1f] << 0x1e))) {
    return param_1;
  }
  puVar6 = (uint *)func_0x0c1c098c(0x2c6ed1c8,param_2);
  puVar7 = puRam200bf388;
  if (puVar6 != (uint *)0x1) {
    return puVar6;
  }
  if ((0x10 < uVar23 - 1) && (uVar23 != 0x36)) {
    return (uint *)0x1;
  }
  abStack_98[0] = (byte)puVar22[0x12];
  puVar6 = (uint *)(uint)abStack_98[0];
  if (puVar6 != (uint *)0x0) {
    if ((undefined1 *)0x1 < (undefined1 *)((int)puVar6 - 1U)) {
      return (uint *)0x1;
    }
    if (puRam200bf388 == (uint *)0x0) {
      return (uint *)0x1;
    }
    puVar15 = (uint *)puVar22[4];
    puVar18 = (uint *)(*(byte *)(param_2 + 2) - 1);
    puVar27 = puRam200bf388 + 2;
    puVar12 = &UNK_0c3d9938;
    lVar34 = CONCAT44(puVar18,1);
    uVar36 = 0xc3d993800000001;
    lVar35 = 0xc3d993800000001;
    puVar20 = puVar18;
    switch(puVar18) {
    case (uint *)0x0:
      do {
        puVar6 = (uint *)((ulonglong)lVar34 >> 0x20);
        if (puVar15 < puVar6 ||
            (uint)((int)puVar6 - (int)puVar15) < (uint)(puVar12 <= (undefined *)lVar34))
        goto code_r0x0c459890;
        do {
          *(longlong *)puVar7 = lVar34;
          *puVar27 = (uint)unaff_r10;
          puStack_dc = puVar22;
code_r0x0c459890:
          while( true ) {
            puVar22 = puStack_e0;
            puVar6 = (uint *)(puStack_e0[0x19] - 0x60);
            if (puStack_e0 == (uint *)0x200d2e20) {
              return puStack_dc;
            }
            if ((char)puStack_e0[0x22] != '\0') break;
            uVar26 = puStack_e0[0x1a];
            puStack_e0 = puVar6;
            uVar32 = func_0x0c3e1a5c();
            uVar21 = (uint)((ulonglong)uVar32 >> 0x20);
            uVar23 = (uint)uVar32;
            uVar28 = puVar22[0x1e];
            uVar29 = puVar22[0x1f];
            if (uVar29 < uVar21 || uVar21 - uVar29 < (uint)(uVar28 <= uVar23)) {
              *puVar7 = 0;
              puVar7[1] = 0;
              *puVar27 = uVar26;
              return puVar22;
            }
            uVar19 = uVar28 - uVar23;
            puVar16 = (undefined *)((uVar29 - uVar21) - (uint)(uVar28 < uVar23));
            uVar23 = *puVar7;
            puVar12 = (undefined *)puVar7[1];
            if ((uVar23 == 0 && puVar12 == (undefined *)0x0) ||
               (uVar21 = (int)puVar16 - (int)puVar12, bVar30 = puVar16 <= puVar12,
               puVar12 = puVar16 + (-(uint)(uVar23 > uVar19) - (int)puVar12),
               bVar30 && (uVar23 <= uVar19) <= uVar21)) {
              *puVar7 = uVar19;
              puVar7[1] = (uint)puVar16;
              *puVar27 = uVar26;
              puStack_dc = puVar22;
            }
          }
          if ((char)puStack_e0[0x22] != '\x01') {
            puStack_e0 = puVar6;
            func_0x0c28b398(auStack_c4,puVar12);
            puVar20 = (uint *)puVar22[0x1a];
            uStack_d4 = uStack_d4 & 0xffffff;
            in_stack_ffffff30 = unaff_d8;
            if (*(char *)((int)puVar20 + 5) == '\0') {
              lVar33 = func_0x0c0712f4(auStack_c4);
              puVar15 = (uint *)0x0;
              param_2 = (undefined4 *)0x0;
              while( true ) {
                puStack_e8 = (uint *)lVar33;
                unaff_r11 = (uint)param_2 & 0xff;
                if ((byte)puVar20[1] <= unaff_r11) break;
                puVar6 = (uint *)(unaff_r11 * 0x34 + *puVar20);
                unaff_r10 = (undefined1 *)(puVar22[0x1b] + unaff_r11 * 0x10);
                lVar35 = func_0x0c0712f4(puVar6);
                puVar18 = puStack_e8;
                puStack_f8 = puVar15;
                puStack_f4 = puVar20;
code_r0x0c4599bc:
                iVar10 = (int)((ulonglong)lVar35 >> 0x20);
                iStack_ec = (int)((ulonglong)lVar33 >> 0x20);
                uVar9 = (undefined1)unaff_r11;
                bVar30 = (uint *)lVar35 < puVar18;
                puVar15 = puStack_f8;
                puVar20 = puStack_f4;
                if ((int)((iVar10 - iStack_ec) - (uint)bVar30) < 0 ==
                    (SBORROW4(iVar10,iStack_ec) != SBORROW4(iVar10 - iStack_ec,(uint)bVar30))) {
                  uVar36 = lVar35 - lVar33;
                  if (uVar36 == 0) {
code_r0x0c459a46:
                    if ((unaff_r10[8] == '\0') && (uVar36 = unaff_d8, unaff_r10[9] == '\0'))
                    goto code_r0x0c459a22;
                  }
                  else {
code_r0x0c4599f0:
                    iVar10 = (int)(uVar36 >> 0x20);
                    *(undefined2 *)(unaff_r10 + 8) = 0;
                    uVar23 = (uint)in_stack_ffffff30;
                    iVar24 = (int)(in_stack_ffffff30 >> 0x20);
                    if ((uVar23 == 0 && iVar24 == 0) ||
                       (bVar30 = (uint)uVar36 < uVar23,
                       (int)((iVar10 - iVar24) - (uint)bVar30) < 0 !=
                       (SBORROW4(iVar10,iVar24) != SBORROW4(iVar10 - iVar24,(uint)bVar30)))) {
                      uStack_d4 = CONCAT13(uVar9,(undefined3)uStack_d4);
                      puVar15 = puVar6;
                      in_stack_ffffff30 = uVar36;
                    }
                  }
                }
                else {
                  if ((unaff_r10[8] == '\0') && (uVar36 = unaff_d8, unaff_r10[9] == '\0'))
                  goto code_r0x0c459a22;
                  unaff_r10[8] = 1;
                }
                param_2 = (undefined4 *)((int)param_2 + 1);
              }
            }
            else {
              puVar15 = (uint *)func_0x0c3b43b0(puVar22,auStack_c4,&stack0xffffff30,
                                                (int)&uStack_d4 + 3,iStack_f0);
            }
            goto code_r0x0c459a26;
          }
          puStack_e0 = puVar6;
          func_0x0c28b398(auStack_c4,puVar12);
          lVar33 = func_0x0c0712f4(auStack_c4);
          iVar10 = (int)((ulonglong)lVar33 >> 0x20);
          unaff_r10 = (undefined1 *)puVar22[0x1a];
          lVar34 = func_0x0c0712f4(unaff_r10);
          iVar24 = (int)((ulonglong)lVar34 >> 0x20);
          bVar30 = (uint)lVar33 < (uint)lVar34;
          if ((int)((iVar10 - iVar24) - (uint)bVar30) < 0 ==
              (SBORROW4(iVar10,iVar24) != SBORROW4(iVar10 - iVar24,(uint)bVar30))) {
            *puVar7 = 0;
            puVar7[1] = 0;
            *puVar27 = (uint)unaff_r10;
            return puVar22;
          }
          lVar34 = (lVar34 - lVar33) * 1000;
          puVar12 = (undefined *)*puVar7;
          puVar15 = (uint *)puVar7[1];
        } while (puVar12 == (undefined *)0x0 && puVar15 == (uint *)0x0);
      } while( true );
    case (uint *)0x1:
      goto code_r0x0c4599bc;
    case (uint *)0x2:
    case (uint *)0x5:
      break;
    case (uint *)0x3:
    case (uint *)0x6:
      goto code_r0x0c459a46;
    case (uint *)0x4:
      goto code_r0x0c4599f0;
    case (uint *)0x7:
      uVar36 = in_stack_ffffff30;
      goto code_r0x0c459a22;
    default:
      return (uint *)0x1;
    }
    while( true ) {
      puVar7 = puVar27;
      iVar10 = func_0x0c1d880e(unaff_r10);
      puVar15 = (uint *)(iVar10 + (int)puVar6);
      if (iStack_f0 <= (int)puVar22 + (int)puStack_e0) break;
      puVar22 = (uint *)(int)(short)((short)puVar22 + (short)puStack_f8);
      unaff_r10 = (undefined1 *)((int)puStack_dc + (int)puVar15);
      puVar6 = puVar15;
      if (*(char *)((int)puStack_dc + (int)puVar15) == '\0') goto LAB_0c459688;
      puVar18 = (uint *)0x0;
    }
    iVar10 = func_0x0c1d72b4(puStack_dc,&stack0xffffff34,iStack_f0,(int)puVar22 + (int)puStack_e0,
                             puVar18,puVar7);
    if ((iVar10 != 10) && (*(char *)((int)puStack_dc + (int)puVar15) == '\0')) {
      puVar15 = (uint *)((int)puVar15 + 1);
    }
LAB_0c459688:
    if (puStack_e4 == (uint *)0x2) {
      puVar18 = puVar27;
      iVar10 = func_0x0c1d8ab0(unaff_r10,(int)puVar15 - (int)puVar6);
      iVar10 = (int)(short)((short)((int)param_2 / 2) - (short)(iVar10 / 2));
    }
    else if (puStack_e4 == (uint *)0x3) {
      puVar18 = puVar27;
      sVar5 = func_0x0c1d8ab0(unaff_r10,(int)puVar15 - (int)puVar6);
      iVar10 = (int)(short)((short)puStack_f4 - sVar5);
    }
    else {
      iVar10 = 0;
    }
    uStack_d5 = 0;
    uStack_d4 = 0;
    iVar24 = uStack_d4;
    if (puVar15 != (uint *)0x0) {
      puStack_e0 = (uint *)(int)(short)((short)puStack_e8 - (short)iStack_ec);
      iVar13 = 0;
      while (iVar24 = uStack_d4, (uint *)(uStack_d4 + (int)puVar6) < puVar15) {
        func_0x0c1d8a86(unaff_r10,&stack0xffffff30,&stack0xffffff34,&uStack_d4,puVar18);
        if ((((uint)puVar27 & 1) == 0) ||
           (iVar24 = func_0x0c1d87d4(&uStack_d5,unaff_r10[uStack_d4]), iVar24 == 0)) {
          sVar5 = func_0x0c1d2984();
          iVar24 = iVar13;
          if (((int)puStack_e0 < sVar5 + iVar10) ||
             ((puVar15 == (uint *)((int)puVar6 + uStack_d4) ||
              (((undefined1 *)((int)puStack_dc + (int)puVar6))[iVar13] == '\0')))) break;
          iVar10 = (int)(short)(sVar5 + (short)iVar10 + (short)unaff_d8);
          iVar13 = uStack_d4;
        }
      }
    }
    uStack_d4 = iVar24;
    iVar10 = func_0x0c1d731a(unaff_r10,uStack_d4);
    iVar24 = func_0x0c1d731a(puStack_dc,puVar6);
    return (uint *)(iVar24 + iVar10);
  }
  uStack_94 = *param_2;
  uStack_90 = param_2[1];
  uStack_8c = param_2[2];
  uStack_88 = param_2[3];
  puStack_84 = (uint *)param_2[4];
  uStack_80 = param_2[5];
  uStack_7c = param_2[6];
  cVar1 = *(char *)(param_2 + 2);
  puVar7 = puStack_84;
  if ((puVar22[0x17] != 0) && (puVar7 = puRam200bf388, puRam200bf388 != (uint *)0x0)) {
    puStack_e4 = puVar6;
    func_0x0c1b9f2c(puRam200bf388,&puStack_e4);
    sVar5 = (short)puVar22[6] - (short)puVar22[5];
    uVar2 = sVar5 + 1;
    uVar3 = (*(short *)((int)puVar22 + 0x1a) + 1) - *(short *)((int)puVar22 + 0x16);
    uVar32 = func_0x0c1baf34(puVar22,0);
    iVar10 = (int)((ulonglong)uVar32 >> 0x20);
    puVar6 = (uint *)uVar32;
    iVar24 = (int)(short)uVar2;
    if (cVar1 == '\x01') {
      if (puVar6 != (uint *)0x1) {
        iVar10 = (int)(short)puVar22[5];
      }
      if (puVar6 != (uint *)0x1) {
        iVar10 = (short)puStack_e4 - iVar10;
      }
      else {
        iVar10 = (int)(short)puVar22[6] - (int)(short)puStack_e4;
      }
      if (iVar10 < 0x28) {
        *(byte *)(puVar22 + 0x1f) = (byte)puVar22[0x1f] | 1;
        puVar6 = (uint *)puVar22[0x1c];
        uVar23 = iVar24 * (short)uVar3 * 4;
        if (puVar6 == (uint *)0x0) {
          puVar7 = (uint *)func_0x0c1d78e8(uVar23);
          puVar22[0x1c] = (uint)puVar7;
          if (puVar7 != (uint *)0x0) {
LAB_0c3d9674:
            puVar22[0x1d] = uVar23;
            puVar22[0x11] = (uint)puVar7;
            puVar22[0xf] = (uVar2 & 0x7ff) << 10 | 5 | (uint)uVar3 << 0x15 | puVar22[0xf] & 0x3e0;
            func_0x0c1e17d8(puVar22,puVar22 + 0xf);
            puVar6 = (uint *)func_0x0c1c1c88(puVar22 + 0xf);
LAB_0c3d96a4:
            bVar17 = (byte)puVar22[0x1f] | 2;
            goto LAB_0c3d965c;
          }
          puVar22[0x1d] = 0;
          puVar7 = (uint *)0x0;
        }
        else {
          if (uVar23 - puVar22[0x1d] == 0) goto LAB_0c3d96a4;
          puVar7 = (uint *)func_0x0c1d998c(puVar6,uVar23);
          if (puVar7 != (uint *)0x0) {
            puVar22[0x1c] = (uint)puVar7;
            goto LAB_0c3d9674;
          }
        }
      }
      else {
        bVar17 = (byte)puVar22[0x1f] & 0xfe;
LAB_0c3d965c:
        *(byte *)(puVar22 + 0x1f) = bVar17;
        puVar7 = puVar6;
      }
    }
    else if (cVar1 == '\x02') {
      puVar7 = (uint *)((uint)(byte)puVar22[0x1f] << 0x1f);
      if (((int)puVar7 < 0) && (iVar10 = (int)(short)puStack_e4, (short)puVar22[0x1e] != iVar10)) {
        iVar13 = (int)(short)((int)(short)puVar22[0x18] << 2);
        puVar22[0x1e] = (uint)puStack_e4;
        puVar7 = (uint *)func_0x0c1d9b80(iVar13 + 8);
        if (puVar7 != (uint *)0x0) {
          func_0x0c1ba740(puVar7,puVar22[0x19],iVar13);
          iVar13 = 0;
          if (puVar6 == (uint *)0x1) {
            for (; iVar13 < (short)puVar22[0x18]; iVar13 = iVar13 + 1) {
              *(ushort *)(puVar7 + iVar13) = uVar2 - (short)puVar7[iVar13];
            }
            uVar14 = 0x150;
            uVar11 = 0x80;
          }
          else {
            uVar14 = 0xd0;
            uVar11 = 0;
          }
          sVar4 = func_0x0c1d8286(iVar10,uVar11,uVar14,0,iVar24);
          iVar10 = (int)sVar4;
          *(short *)(puVar7 + 2) = sVar4;
          *(short *)(puVar7 + 3) = sVar4;
          *(short *)(puVar7 + 4) = sVar4;
          if (puVar6 == (uint *)0x1) {
            iVar13 = (int)*(short *)(puVar22[0x17] + 0x14);
            iVar10 = (0x150 - iVar24) + iVar10;
            bVar31 = SBORROW4(iVar10,iVar13);
            iVar24 = iVar10 - iVar13;
            bVar30 = iVar10 == iVar13;
          }
          else {
            iVar13 = (int)*(short *)(puVar22[0x17] + 0x18);
            bVar31 = SBORROW4(iVar13,iVar10);
            iVar24 = iVar13 - iVar10;
            bVar30 = iVar13 == iVar10;
          }
          uVar9 = 0xff;
          if (!bVar30 && iVar24 < 0 == bVar31) {
            uVar9 = 0;
          }
          func_0x0c1c2fca(puVar22[0x17],uVar9,0);
          func_0x0c1c3e7c(auStack_78);
          func_0x0c1ba83a(puVar22,0x20000,auStack_78);
          bVar30 = puVar6 != (uint *)0x1;
          sVar4 = extraout_r1;
          if (bVar30) {
            sVar4 = 0xa8;
          }
          if (!bVar30) {
            sVar4 = sVar5;
          }
          iVar10 = (int)(short)((short)puVar22[0x18] + 2);
          if (!bVar30) {
            sVar4 = sVar4 + -0xa7;
          }
          *(short *)(puVar7 + iVar10 + 0x3ffffffe) = sVar4;
          *(undefined2 *)((int)puVar7 + (iVar10 + 0x3ffffffe) * 4 + 2) = 0xf0;
          puVar7[iVar10 + 0x3fffffff] = *puVar7;
          puStack_e0 = puRam2c75364c;
          puStack_dc = puRam2c753650;
          uStack_d8 = uRam2c753654;
          uStack_b0 = func_0x0c4349c0(&uStack_d4,0,0x14);
          iVar24 = 0;
          uStack_bc = 0;
          ppuStack_b4 = &puStack_e0;
          puStack_c0 = puVar7;
          iStack_b8 = iVar10;
          uVar23 = func_0x0c1ba766(puVar22,0);
          bVar17 = func_0x0c1c427c(puVar22,0,0x48);
          iVar10 = func_0x0c1c1c78(puVar22 + 0xf,uVar23 & 0xffffff | (uint)bVar17 << 0x18,0);
          if (**(int **)(iVar10 + 0x18) == 0x7615600d) {
            iVar24 = (*(int **)(iVar10 + 0x18))[6];
          }
          piVar8 = (int *)func_0x0c1c06dc(puVar22);
          puVar25 = *(undefined1 **)(*piVar8 + 0x60);
          if (iVar24 == 0) {
LAB_0c3d9892:
            FUN_0c3d925c(puVar22,puVar7);
          }
          else {
            func_0x0c4349c0(auStack_a8,0,0x10);
            uStack_9c = *puVar25;
            uStack_a0 = sVar5 + 0x10U & 0xfff0;
            iStack_ac = iVar24;
            uStack_9e = uVar3;
            func_0x0c066740(iVar24,(int)(short)uVar3 * (int)(short)uStack_a0 * 4);
            iVar10 = func_0x0c1ebf04(&puStack_c0,&iStack_ac);
            piVar8 = (int *)func_0x0c1c06dc(puVar22);
            func_0x0c1c13e0(*(undefined4 *)(*piVar8 + 0x60));
            if (iVar10 != 1) {
              func_0x0c1d97ec(3,0x2c752e5c,0x1a1,0x2c75469b,0x2c752e7e);
              goto LAB_0c3d9892;
            }
          }
          func_0x0c1bb38a(puVar22);
          puVar7 = (uint *)func_0x0c1d99dc(puVar7);
        }
      }
    }
    else {
      puVar7 = puVar6;
      if (cVar1 == '\b') {
        uVar23 = func_0x0c1ba758(puVar22[0x17],0);
        func_0x0c1c2fca(puVar22[0x17],0,0);
        func_0x0c1d8e88(puVar22,0xff000000,0);
        func_0x0c1c1c88(puVar22 + 0xf);
        puVar7 = (uint *)func_0x0c1bb38a(puVar22);
        *(byte *)(puVar22 + 0x1f) = (byte)puVar22[0x1f] & 0xfd;
        if (2 < uVar23) goto LAB_0c3d98fe;
      }
    }
  }
  if (*(char *)(param_2 + 2) != '6') {
    return puVar7;
  }
LAB_0c3d98fe:
  uStack_8c = CONCAT31(uStack_8c._1_3_,0x36);
  puVar22 = (uint *)func_0x0c3c8c60(abStack_98);
  return puVar22;
code_r0x0c459a22:
  puVar15 = puVar6;
  uStack_d4 = CONCAT13(uVar9,(undefined3)uStack_d4);
  in_stack_ffffff30 = uVar36;
code_r0x0c459a26:
  iVar10 = (int)(in_stack_ffffff30 >> 0x20);
  if ((int)in_stack_ffffff30 == 0 && iVar10 == 0) {
    *puVar7 = 0;
    puVar7[1] = 0;
    *puVar27 = (uint)puVar15;
    *(undefined1 *)puStack_e4 = uStack_d4._3_1_;
    return puVar22;
  }
  lVar33 = (in_stack_ffffff30 & 0xffffffff) * 1000;
  puVar12 = (undefined *)lVar33;
  uVar21 = iVar10 * 1000 + (int)((ulonglong)lVar33 >> 0x20);
  uVar23 = puVar7[1];
  if (((undefined *)*puVar7 == (undefined *)0x0 && uVar23 == 0) ||
     (uVar21 <= uVar23 && (uint)((undefined *)*puVar7 <= puVar12) <= uVar21 - uVar23)) {
    *puVar7 = (uint)puVar12;
    puVar7[1] = uVar21;
    *puVar27 = (uint)puVar15;
    *(undefined1 *)puStack_e4 = uStack_d4._3_1_;
    puStack_dc = puVar22;
  }
  goto code_r0x0c459890;
}


