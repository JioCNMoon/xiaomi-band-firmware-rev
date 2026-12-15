// FUN_0c682ea0 @ 0xc682ea0  (thumb)

void FUN_0c682ea0(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  longlong lVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined4 uVar18;
  byte *pbVar19;
  undefined4 uVar20;
  char cVar21;
  undefined1 uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  undefined1 uVar32;
  uint uVar33;
  uint uVar34;
  char cVar35;
  undefined1 uVar36;
  uint uVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  bool bVar41;
  uint uStack_230;
  int iStack_228;
  int iStack_224;
  byte *pbStack_220;
  byte *pbStack_218;
  uint uStack_214;
  uint uStack_1e8;
  int iStack_1e4;
  uint uStack_1dc;
  uint uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 auStack_1d0 [4];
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
  
  iVar8 = func_0x0c596e28(param_1,0x2cdcdabc);
  if (iVar8 == 0) {
    func_0x0c596c78(2,0x2cc603fc,0xa2,0x2cdcda98,0x2cc44cbc);
  }
  if (param_2 == 0) {
    uVar13 = 0xa8;
    uVar14 = 0x2cc60458;
    goto LAB_0c683a14;
  }
  if (0x77 < *(uint *)(param_2 + 0x5a0)) {
    uVar13 = 0xad;
    uVar14 = 0x2cc60474;
    goto LAB_0c682fa2;
  }
  if (*(uint *)(param_2 + 0x5a0) == 0) {
    uVar13 = 0xb2;
    uVar14 = 0x2cc604a4;
    goto LAB_0c682fa2;
  }
  uVar9 = func_0x0c596100(param_1,0,1);
  uStack_a8 = uVar9;
  uVar10 = func_0x0c596100(param_1,0,2);
  uStack_a8 = uVar10;
  if ((((uVar9 == 0x200007d1) || (uVar9 == 0x1fffffff)) || (uVar10 == 0x200007d1)) ||
     (uVar10 == 0x1fffffff)) {
    uVar13 = 0xbc;
    uVar14 = 0x2cc604cc;
    goto LAB_0c682fa2;
  }
  iVar8 = *(int *)(param_1 + 0x94);
  if (iVar8 == 0) {
LAB_0c682f24:
    iVar8 = func_0x0c596fd0(uVar9,uVar10,0x10,0);
    *(int *)(param_1 + 0x94) = iVar8;
    if (iVar8 == 0) {
      uVar13 = 0xcd;
      uVar14 = 0x2cc604f8;
      goto LAB_0c683a14;
    }
  }
  else if ((*(ushort *)(iVar8 + 4) != uVar9) || (*(ushort *)(iVar8 + 6) != uVar10)) {
    func_0x0c595dd0();
    *(undefined4 *)(param_1 + 0x94) = 0;
    goto LAB_0c682f24;
  }
  iVar8 = func_0x0c596fd0(uVar9,uVar10,0x10,0);
  if (iVar8 != 0) {
    uVar25 = (uint)*(ushort *)(param_2 + 0x5a4);
    if (uVar25 != 0) {
      if (*(int *)(param_2 + 0x5a0) == 0) {
        cRam201080f8 = '\0';
      }
      else {
        iVar26 = 0;
        cVar21 = '\0';
        cVar7 = '\0';
        cVar35 = '\0';
        cRam201080f8 = '\0';
        uVar34 = 0;
        do {
          switch(*(undefined4 *)(param_2 + iVar26 * 4)) {
          case 0:
            cVar21 = '\x01';
            uVar34 = uVar34 | 1;
            break;
          case 1:
            cVar35 = '\x01';
            uVar34 = uVar34 | 4;
            break;
          case 2:
            cRam201080f8 = '\x01';
            uVar34 = uVar34 | 8;
            break;
          case 3:
            cVar7 = '\x01';
            uVar34 = uVar34 | 2;
          }
          iVar26 = iVar26 + 3;
        } while (iVar26 != *(int *)(param_2 + 0x5a0) * 3);
        cRam201080f8 = cVar7 + cVar21 + cVar35 + cRam201080f8;
        if (uVar34 != 0) {
          uVar37 = uVar34 & 1;
          if (uVar37 == 0) {
            auStack_1d0[0] = 0xff;
          }
          else {
            auStack_1d0[0] = 0;
          }
          if ((int)(uVar34 << 0x1e) < 0) {
            uVar38 = uVar37 + 1;
          }
          else {
            uVar38 = uVar37;
            uVar37 = 0xff;
          }
          bVar41 = (int)(uVar34 << 0x1d) < 0;
          auStack_1d0[1] = (undefined1)uVar37;
          if (bVar41) {
            uVar37 = uVar38;
          }
          auStack_1d0[2] = (undefined1)uVar37;
          if (bVar41) {
            uVar38 = uVar38 + 1;
          }
          else {
            auStack_1d0[2] = 0xff;
          }
          if (uVar34 >> 3 == 0) {
            uVar37 = uVar38;
            uVar38 = 0xff;
          }
          else {
            uVar37 = (uint)(byte)((char)uVar38 + 1);
          }
          auStack_1d0[3] = (undefined1)uVar38;
          uVar38 = func_0x0c596100(param_1,0x90000,0x12);
          uStack_a8 = uVar38;
          uVar11 = func_0x0c596100(param_1,0x90000,0x10);
          iStack_1c0 = 0;
          iStack_1bc = 0;
          iStack_1b8 = 0;
          iStack_1b4 = 0;
          uStack_a8 = uVar11;
          func_0x0c5976f8(&iStack_1c0,uVar9);
          func_0x0c596240(&iStack_1c0,uVar10);
          iStack_1ac = iStack_1bc;
          iStack_1a8 = iStack_1b8;
          iStack_1a4 = iStack_1b4;
          iStack_1b0 = iStack_1c0;
          func_0x0c595d98(&iStack_1b0,-uVar38,-uVar11);
          uVar10 = (iStack_1a8 - iStack_1b0) + 1;
          iVar26 = iStack_1a4 - iStack_1ac;
          uVar9 = func_0x0c596100(param_1,0,0x14);
          iVar26 = (int)((iVar26 + 1) - uVar9 * (uVar37 - 1)) / (int)uVar37;
          uStack_a8 = uVar9;
          func_0x0c597580(auStack_1cc,0x28);
          uVar37 = *(uint *)(param_2 + 0x5a8);
          iVar23 = *(int *)(param_2 + 0x5ac);
          if (*(int *)(param_2 + 0x5a0) != 0) {
            uVar40 = 0;
            do {
              puVar12 = (undefined1 *)func_0x0c5971d0(auStack_1cc);
              iVar30 = iStack_1b0;
              iVar39 = param_2 + uVar40 * 0xc;
              switch(*(undefined4 *)(param_2 + uVar40 * 0xc)) {
              case 0:
                uVar33 = 0;
                break;
              case 1:
                uVar33 = 2;
                break;
              case 2:
                uVar33 = 3;
                break;
              case 3:
                uVar33 = 1;
                break;
              default:
                func_0x0c597188(auStack_1cc,puVar12);
                func_0x0c596b38(puVar12);
                goto LAB_0c6832c0;
              }
              *puVar12 = (char)uVar33;
              puVar12[0x24] = auStack_1d0[uVar33];
              uVar27 = *(uint *)(iVar39 + 4);
              uVar28 = uVar27 - uVar37;
              uVar27 = -iVar23 - (uint)(uVar27 < uVar37);
              uVar24 = ((uVar28 & 0xfffffff) + (uVar28 >> 0x1c | uVar27 * 0x10 & 0xfffffff) +
                        (uVar27 >> 0x18) + ((int)uVar27 >> 0x1f & 0xdU)) % 0xf +
                       ((int)uVar27 >> 0x1f & 0xfffffff2U);
              lVar5 = (ulonglong)(uVar28 - uVar24) * 0xeeeeeeef;
              uVar29 = (uint)lVar5;
              iVar31 = ((uVar27 - ((int)uVar24 >> 0x1f)) - (uint)(uVar28 < uVar24)) * -0x11111111 +
                       (uVar28 - uVar24) * -0x11111112 + (int)((ulonglong)lVar5 >> 0x20);
              iStack_1e4 = iStack_1b0;
              if (iVar31 < 0) {
                bVar41 = 0xfffffffc < uVar29;
                uVar29 = uVar29 + 3;
                iVar31 = iVar31 + (uint)bVar41;
              }
              uVar27 = uVar29 >> 2 | iVar31 << 0x1e;
              lVar5 = (ulonglong)uVar27 * (ulonglong)uVar10;
              iVar31 = FUN_0ca9dcb8((int)lVar5,
                                    (int)((ulonglong)lVar5 >> 0x20) +
                                    uVar10 * (iVar31 >> 2) + uVar27 * ((int)uVar10 >> 0x1f),uVar25,0
                                   );
              *(int *)(puVar12 + 4) = iVar30 + iVar31;
              *(uint *)(puVar12 + 0xc) =
                   (uVar10 * ((uint)(*(int *)(param_2 + uVar40 * 0xc + 8) - *(int *)(iVar39 + 4)) /
                             0x3c)) / uVar25 + iVar30 + iVar31;
              *(int *)(puVar12 + 8) = iStack_1ac;
              iVar30 = iStack_1ac;
              if (uVar33 != 0) {
                uVar27 = 0;
                do {
                  bVar41 = ((int)uVar34 >> (uVar27 & 0xff) & 1U) != 0;
                  if (bVar41) {
                    iVar30 = iVar30 + uVar9 + iVar26;
                  }
                  uVar27 = uVar27 + 1;
                  if (bVar41) {
                    *(int *)(puVar12 + 8) = iVar30;
                  }
                } while (uVar27 != uVar33);
              }
              iStack_9c = iVar30 + iVar26 + -1;
              *(int *)(puVar12 + 0x10) = iStack_9c;
              uStack_a8 = *(uint *)(puVar12 + 4);
              iStack_a4 = *(int *)(puVar12 + 8);
              iStack_a0 = *(int *)(puVar12 + 0xc);
              if (iStack_a0 <= (int)uStack_a8) {
                func_0x0c5976f8(&uStack_a8,2);
                func_0x0c597728(puVar12 + 4,&uStack_a8,9,0,0);
                *(uint *)(puVar12 + 4) = uStack_a8;
                *(int *)(puVar12 + 8) = iStack_a4;
                *(int *)(puVar12 + 0xc) = iStack_a0;
                *(int *)(puVar12 + 0x10) = iStack_9c;
                iStack_1e4 = iStack_1b0;
              }
              func_0x0c596350(puVar12 + 4,uVar38 - iStack_1e4,uVar11 - iStack_1ac);
              *(undefined4 *)(puVar12 + 0x18) = *(undefined4 *)(puVar12 + 8);
              *(undefined4 *)(puVar12 + 0x1c) = *(undefined4 *)(puVar12 + 0xc);
              *(undefined4 *)(puVar12 + 0x20) = *(undefined4 *)(puVar12 + 0x10);
              *(undefined4 *)(puVar12 + 0x14) = *(undefined4 *)(puVar12 + 4);
              func_0x0c595d98(puVar12 + 0x14,uVar38,uVar11);
LAB_0c6832c0:
              uVar40 = uVar40 + 1 & 0xff;
            } while (uVar40 < *(uint *)(param_2 + 0x5a0));
          }
          uVar10 = func_0x0c596100(param_1,0x90000,0xc);
          uStack_a8 = uVar10;
          func_0x0c597118(param_1,iVar8);
          uStack_1dc = uStack_1dc & 0xff000000;
          func_0x0c596cd8(param_1,uStack_1dc,0);
          func_0x0c596a78(param_1,auStack_120);
          FUN_0ca4ef40(6,0,0x2cc6055c,0x2cc5eb3c,0x2cdcda74,auStack_120[0]);
          FUN_0ca4ef40(6,0,0x2cc60580,0x2cc5eb3c,0x2cdcda74,(auStack_120[0] & 3) == 0);
          uVar13 = func_0x0c5977c8(auStack_120);
          uVar14 = func_0x0c597618(0);
          pbVar15 = (byte *)func_0x0c597308(auStack_1cc);
          for (; pbVar15 != (byte *)0x0; pbVar15 = (byte *)func_0x0c597628(auStack_1cc,pbVar15)) {
            pbVar16 = (byte *)func_0x0c596278(auStack_1cc,pbVar15);
            pbVar17 = (byte *)func_0x0c597628(auStack_1cc,pbVar15);
            iStack_184 = *(int *)(pbVar15 + 0x20);
            uVar20 = *(undefined4 *)(pbVar15 + 0x14);
            uVar18 = *(undefined4 *)(pbVar15 + 0x18);
            uStack_188 = *(undefined4 *)(pbVar15 + 0x1c);
            uStack_190 = (ushort)uVar20;
            uStack_18e = (undefined1)((uint)uVar20 >> 0x10);
            uStack_18d = (undefined1)((uint)uVar20 >> 0x18);
            uStack_18c = (undefined1)uVar18;
            uStack_18b = (ushort)((uint)uVar18 >> 8);
            uStack_189 = (undefined1)((uint)uVar18 >> 0x18);
            switch(*pbVar15) {
            case 0:
              uVar32 = 0xff;
              uVar36 = 0x3b;
              uStack_1e8._0_1_ = 0x76;
              break;
            case 1:
              uVar32 = 5;
              uVar36 = 0xff;
              uStack_1e8._0_1_ = 0xb9;
              break;
            case 2:
              uVar32 = 0xe;
              uVar36 = 0xe2;
              uStack_1e8._0_1_ = 0x6a;
              break;
            case 3:
              uVar32 = 0x24;
              uVar36 = 0xff;
              uStack_1e8._0_1_ = 0x2b;
              break;
            case 4:
              FUN_0ca4ef40(3,0,0x2cc605d0,0x2cc5eb3c,0x2cdcda54);
              goto code_r0x0c683454;
            default:
              uVar32 = 0xff;
              uStack_1e8._0_1_ = 0xff;
              uVar36 = uVar32;
            }
            uStack_a8 = 0;
            iStack_a4 = 0;
            iStack_a0 = 0;
            iStack_9c = 0;
            if (-1 < (int)uVar10) {
              FUN_0c682ce8(&uStack_a8,uVar10,pbVar16,pbVar15,pbVar17);
            }
            uStack_1a0 = CONCAT31(CONCAT12(uStack_1a0._3_1_,CONCAT11(uVar32,(undefined1)uStack_1e8))
                                  ,uVar36);
            func_0x0c596c50(uVar13);
            func_0x0c595e58(uVar14);
            func_0x0c595c10(uVar13,uStack_1a0);
            func_0x0c595e98(uVar13,0xff);
            func_0x0c597768(uVar13,0);
            FUN_0c682b18(uVar14,&uStack_190,&uStack_a8);
            func_0x0c596398(uVar13,uVar14);
            func_0x0c597280(uVar13);
code_r0x0c683454:
            if (pbVar17 != (byte *)0x0) {
              pbVar19 = (byte *)func_0x0c597628(auStack_1cc,pbVar17);
              uRam201080ec = 0xffff763b;
              uRam201080f0 = 0x6ae205b9;
              uRam201080f4 = 0x242bff0e;
              uStack_214 = *(uint *)(pbVar15 + 0x18);
              uStack_1e8 = *(uint *)(pbVar15 + 0x20);
              uVar34 = (uint)pbVar15[0x24];
              uVar25 = (uint)pbVar17[0x24];
              iVar26 = uStack_1e8 - uStack_214;
              if (uVar34 < uVar25) {
                uStack_214 = *(uint *)(pbVar17 + 0x18);
                uVar37 = uVar34;
                pbStack_220 = pbVar17;
                pbStack_218 = pbVar15;
              }
              else {
                if (uVar34 <= uVar25) {
                  FUN_0ca4ef40(3,0,0x2cc605fc,0x2cc5eb3c,0x2cdcda34,uVar34);
                  goto LAB_0c68371a;
                }
                uStack_1e8 = *(uint *)(pbVar17 + 0x20);
                uVar37 = uVar25;
                uVar25 = uVar34;
                pbStack_220 = pbVar15;
                pbStack_218 = pbVar17;
              }
              iVar23 = 0;
              iVar39 = *(int *)(pbVar17 + 0x14);
              iVar30 = (uVar25 - uVar37) * 2;
              uStack_19c = uStack_1e8;
              uVar25 = *(uint *)(pbVar15 + 0x1c);
              uVar34 = (uint)*pbStack_218;
              uStack_194 = 0;
              uStack_1a0 = iVar39;
              uStack_198 = uVar25;
              if ((int)uVar10 < 0) {
                iStack_228 = 0;
                iStack_224 = 0;
                uStack_230 = 0;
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
                FUN_0c682ce8(&uStack_190,uVar10,pbVar16,pbVar15,pbVar17);
                FUN_0c682ce8(&uStack_a8,uVar10,pbVar15,pbVar17,pbVar19);
                bVar1 = *pbVar17;
                bVar2 = *pbVar15;
                if (bVar2 < bVar1) {
                  if ((pbVar16 == (byte *)0x0) || (*pbVar16 <= bVar2)) {
                    uStack_230 = (iVar39 - *(int *)(pbVar15 + 0x14)) - iStack_184;
                  }
                  else {
                    uStack_230 = ((1 - *(int *)(pbVar16 + 0x1c)) + iVar39) / 2;
                  }
                  if ((pbVar19 == (byte *)0x0) || (bVar1 <= *pbVar19)) {
                    uVar25 = (*(int *)(pbVar17 + 0x1c) - uVar25) - iStack_a4;
                  }
                  else {
                    uVar25 = (int)((1 - uVar25) + *(int *)(pbVar19 + 0x14)) / 2;
                  }
                  uStack_230 = uStack_230 & ~((int)uStack_230 >> 0x1f);
                  uVar25 = uVar25 & ~((int)uVar25 >> 0x1f);
                  if ((int)uVar10 <= (int)uStack_230) {
                    uStack_230 = uVar10;
                  }
                  if ((int)uVar10 <= (int)uVar25) {
                    uVar25 = uVar10;
                  }
                  iVar23 = 0;
                  iStack_228 = -uVar25;
                  iStack_224 = 0;
                  uStack_230 = -uStack_230;
                }
                else {
                  if ((pbVar16 == (byte *)0x0) || (bVar2 <= *pbVar16)) {
                    uVar37 = (iVar39 - *(int *)(pbVar15 + 0x14)) -
                             CONCAT13(uStack_18d,CONCAT12(uStack_18e,uStack_190));
                  }
                  else {
                    uVar37 = ((1 - *(int *)(pbVar16 + 0x1c)) + iVar39) / 2;
                  }
                  if ((pbVar19 == (byte *)0x0) || (*pbVar19 <= bVar1)) {
                    uVar25 = (*(int *)(pbVar17 + 0x1c) - uVar25) - iStack_a0;
                  }
                  else {
                    uVar25 = (int)((1 - uVar25) + *(int *)(pbVar19 + 0x14)) / 2;
                  }
                  uVar25 = uVar25 & ~((int)uVar25 >> 0x1f);
                  uVar37 = uVar37 & ~((int)uVar37 >> 0x1f);
                  if ((int)uVar10 <= (int)uVar25) {
                    uVar25 = uVar10;
                  }
                  if ((int)uVar10 <= (int)uVar37) {
                    uVar37 = uVar10;
                  }
                  iStack_224 = -uVar25;
                  iStack_228 = 0;
                  iVar23 = -uVar37;
                  uStack_230 = 0;
                }
              }
              if (1 < iVar30) {
                iVar31 = 0;
                while (uVar34 < 3) {
                  if (iVar30 + -2 == iVar31) {
                    uStack_194 = uStack_214;
                    uStack_a8 = 0;
                    iStack_a4 = 0;
                    if (iVar31 == 0) goto LAB_0c68385a;
LAB_0c683874:
                    iStack_9c = 0;
                    iStack_a0 = 0;
                    iVar6 = iVar23;
                    if (pbStack_220 != pbVar15) {
                      iStack_a0 = iStack_228;
                      iVar6 = iStack_9c;
                    }
                  }
                  else {
                    uStack_a8 = 0;
                    iStack_a4 = 0;
                    uStack_194 = uVar9 + uVar11 * -2 + uStack_1e8;
                    iStack_a0 = 0;
                    iStack_9c = 0;
                    iVar6 = iStack_9c;
                    if (iVar31 == 0) {
LAB_0c68385a:
                      iStack_9c = 0;
                      iStack_a0 = 0;
                      iStack_a4 = 0;
                      uStack_a8 = 0;
                      if (pbStack_218 == pbVar15) {
                        uStack_a8 = uStack_230;
                      }
                      else {
                        iStack_a4 = iStack_224;
                      }
                      iVar6 = iStack_9c;
                      if (iVar30 == 2) goto LAB_0c683874;
                    }
                  }
                  iStack_9c = iVar6;
                  uVar25 = uStack_194;
                  uVar36 = *(undefined1 *)(uVar34 * 3 + 0x201080ee);
                  iVar6 = (uVar34 + 1) * 3;
                  uVar3 = *(ushort *)(uVar34 * 3 + 0x201080ec);
                  uVar32 = *(undefined1 *)(iVar6 + 0x201080ee);
                  uVar4 = *(ushort *)(iVar6 + 0x201080ec);
                  func_0x0c595e58(uVar14);
                  func_0x0c596c50(uVar13);
                  uStack_188 = CONCAT22(uStack_188._2_2_,0xffff);
                  uStack_18d = 0xff;
                  uStack_18c = 0;
                  uStack_190 = uVar3;
                  uStack_18e = uVar36;
                  uStack_18b = uVar4;
                  uStack_189 = uVar32;
                  FUN_0ca4ef40(6,0,0x2cc60630,0x2cc5eb3c,0x2cdcda18,uVar36,uVar3 >> 8,(char)uVar3,
                               uVar32,uVar4 >> 8,uVar4 & 0xff);
                  func_0x0c595ae0((float)(longlong)iVar39,(float)(longlong)(int)uStack_1e8,
                                  (float)(longlong)iVar39,(float)(longlong)(int)uVar25,uVar13);
                  func_0x0c5974d8(uVar13,&uStack_190,2);
                  func_0x0c596088(uVar13,0);
                  func_0x0c595e98(uVar13,0xff);
                  func_0x0c597768(uVar13,0);
                  FUN_0c682b18(uVar14,&uStack_1a0,&uStack_a8);
                  func_0x0c596398(uVar13,uVar14);
                  func_0x0c597280(uVar13);
                  uVar34 = uVar34 + 1 & 0xff;
                  uStack_1e8 = uVar25;
                  while( true ) {
                    iVar31 = iVar31 + 1;
                    uStack_19c = uStack_1e8;
                    if (iVar31 == iVar30 + -1) goto LAB_0c68371a;
                    if (-1 < iVar31 * -0x80000000) break;
                    uStack_1e8 = uStack_1e8 + iVar26 + 1;
                    uStack_a8 = 0;
                    iStack_a4 = 0;
                    uStack_190 = *(ushort *)(uVar34 * 3 + 0x201080ec);
                    iStack_a0 = 0;
                    iStack_9c = 0;
                    uStack_18e = *(undefined1 *)(uVar34 * 3 + 0x201080ee);
                    uStack_194 = uStack_1e8;
                    func_0x0c596c50(uVar13);
                    func_0x0c595e58(uVar14);
                    func_0x0c595c10(uVar13,CONCAT13(uStack_18d,CONCAT12(uStack_18e,uStack_190)));
                    func_0x0c595e98(uVar13,0xff);
                    func_0x0c597768(uVar13,0);
                    FUN_0c682b18(uVar14,&uStack_1a0,&uStack_a8);
                    func_0x0c596398(uVar13,uVar14);
                    func_0x0c597280(uVar13);
                  }
                }
                FUN_0ca4ef40(3,0,0x2cc605d0,0x2cc5eb3c,0x2cdcda34);
              }
            }
LAB_0c68371a:
          }
          func_0x0c5961f8(param_1,auStack_120);
          func_0x0c5967b8(uVar13);
          func_0x0c596c58(uVar14);
          uVar9 = func_0x0c596100(param_1,0x80000,0xc);
          uStack_a8 = uVar9;
          func_0x0c597118(param_1,*(undefined4 *)(param_1 + 0x94));
          uStack_1d8 = uStack_1d8 & 0xff000000;
          func_0x0c596cd8(param_1,uStack_1d8,0);
          func_0x0c596a78(param_1,&uStack_a8);
          func_0x0c595bc0(&uStack_190);
          iStack_174 = iVar8;
          uStack_1a0 = func_0x0c596100(param_1,0x90000,0x1d);
          uStack_144 = (undefined1)uStack_1a0;
          func_0x0c596a08(&uStack_a8,&uStack_190,&iStack_1c0);
          func_0x0c5961f8(param_1,&uStack_a8);
          func_0x0c595dd0(iVar8);
          FUN_0ca4ef40(6,0,0x2cc605ac,0x2cc5eb3c,0x2cdcda74,uStack_a8);
          FUN_0ca4ef40(6,0,0x2cc60580,0x2cc5eb3c,0x2cdcda74,(uStack_a8 & 3) == 0);
          uVar13 = func_0x0c5977c8(&uStack_a8);
          uVar14 = func_0x0c597618(0);
          puVar12 = (undefined1 *)func_0x0c597308(auStack_1cc);
          do {
            if (puVar12 == (undefined1 *)0x0) {
              func_0x0c5961f8(param_1,&uStack_a8);
              func_0x0c596c58(uVar14);
              func_0x0c5967b8(uVar13);
              func_0x0c596ba8(auStack_1cc,0);
              return;
            }
            switch(*puVar12) {
            case 0:
              uVar22 = 0xff;
              uVar32 = 0x76;
              uVar36 = 0x3b;
              break;
            case 1:
              uVar22 = 5;
              uVar32 = 0xb9;
              uVar36 = 0xff;
              break;
            case 2:
              uVar22 = 0xe;
              uVar32 = 0x6a;
              uVar36 = 0xe2;
              break;
            case 3:
              uVar22 = 0x24;
              uVar32 = 0x2b;
              uVar36 = 0xff;
              break;
            case 4:
              FUN_0ca4ef40(3,0,0x2cc605d0,0x2cc5eb3c,0x2cdcda00);
              goto code_r0x0c683936;
            default:
              uVar22 = 0xff;
              uVar36 = uVar22;
              uVar32 = uVar22;
            }
            uStack_1d4._3_1_ = (undefined1)((uint)uStack_1d4 >> 0x18);
            uStack_1a0 = ((*(int *)(puVar12 + 0xc) - *(int *)(puVar12 + 4)) + 1) / 2;
            if ((int)uVar9 <= (int)uStack_1a0) {
              uStack_1a0 = uVar9;
            }
            uStack_1d4 = CONCAT22(CONCAT11(uStack_1d4._3_1_,uVar22),CONCAT11(uVar32,uVar36));
            uStack_19c = uStack_1a0;
            uStack_198 = uStack_1a0;
            uStack_194 = uStack_1a0;
            func_0x0c596c50(uVar13);
            func_0x0c595e58(uVar14);
            func_0x0c595c10(uVar13,uStack_1d4);
            func_0x0c595e98(uVar13,0xff);
            func_0x0c597768(uVar13,0);
            FUN_0c682b18(uVar14,puVar12 + 4,&uStack_1a0);
            func_0x0c596398(uVar13,uVar14);
            func_0x0c597280(uVar13);
code_r0x0c683936:
            puVar12 = (undefined1 *)func_0x0c597628(auStack_1cc,puVar12);
          } while( true );
        }
      }
      FUN_0ca4ef40(4,0,0x2cc600f8,0x2cc5eb3c,0x2cdcda74);
      return;
    }
    uVar13 = 0xdd;
    uVar14 = 0x2cc60538;
LAB_0c682fa2:
    func_0x0c596c78(2,0x2cc603fc,uVar13,0x2cdcda98,uVar14);
    return;
  }
  uVar13 = 0xd6;
  uVar14 = 0x2cc60518;
LAB_0c683a14:
  func_0x0c596c78(3,0x2cc603fc,uVar13,0x2cdcda98,uVar14);
  return;
}


