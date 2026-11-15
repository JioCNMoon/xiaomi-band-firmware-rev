//  @ 0xc222254  (thumb)

void FUN_0c222254(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  ushort uVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined4 *puVar20;
  uint uVar21;
  undefined2 *puVar22;
  int iVar23;
  undefined4 *puVar24;
  bool bVar25;
  undefined4 uStack_d8;
  short sStack_cc;
  short sStack_ca;
  undefined4 *apuStack_c8 [3];
  undefined *puStack_bc;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  undefined *puStack_6c;
  undefined4 *puStack_64;
  undefined *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  iVar5 = func_0x0c1c098c(0x2c69e840);
  iVar6 = iRam200bf388;
  if (iVar5 != 1) {
    return;
  }
  if (iRam200bf388 == 0) {
    return;
  }
  puVar18 = (undefined4 *)*param_2;
  puVar24 = (undefined4 *)param_2[1];
  bVar1 = *(byte *)(param_2 + 2);
  puVar13 = puVar24;
  if (puVar18 != puVar24) {
    puVar13 = puVar18;
    if (puVar18 != (undefined4 *)0x0) {
      puVar13 = (undefined4 *)puVar18[1];
    }
    if (puVar24 == puVar13) {
      puVar13 = puVar18;
    }
  }
  if ((int)((uint)*(byte *)((int)puVar24 + 0x88e) << 0x1d) < 0) {
    return;
  }
  func_0x0c1b9f92(iRam200bf388,&sStack_cc);
  switch(bVar1 & 0x7f) {
  case 2:
    goto code_r0x0c22230a;
  case 3:
  case 8:
    goto code_r0x0c2225fc;
  default:
    break;
  case 5:
    func_0x0c06b0e8(6,0x2c69ca38,0x2c69c996,0x2c69e543);
    if ((int)((uint)*(byte *)((int)puVar24 + 0x88e) << 0x1e) < 0) {
      uVar16 = 0x2c69ca56;
    }
    else {
      if ((-1 < (int)((uint)*(byte *)((int)puVar24 + 0x88e) << 0x1b)) || (sStack_ca == 0)) {
        if (*(char *)(puVar24 + 0x21f) == '\0') {
          *(undefined1 *)(puVar24 + 0x21f) = 1;
          func_0x0c06b0e8(6,0x2c69ca1d,0x2c69c996,0x2c69e543);
          FUN_0c21f6aa();
          if ((puVar24[0x220] & 0xffff0000) == 0) {
            FUN_0c221fa8(puVar24,puVar24[0x220] | 0x10000);
            FUN_0c220d40(puVar24);
            func_0x0c1bbaba(puVar24,0x300);
          }
          func_0x0c1b9fb8(iVar6);
          return;
        }
        if (*(char *)(puVar24 + 0x21f) != '\x01') {
          return;
        }
        if (puVar13 == puVar24) {
          return;
        }
        FUN_0c21f6aa();
        *(undefined1 *)(puVar24 + 0x21f) = 2;
        func_0x0c06b0e8(6,0x2c69caa1,0x2c69c996,0x2c69e543);
        uVar2 = *(undefined2 *)((int)puVar13 + 0x36);
        uVar12 = puVar24[0x21d];
        uVar10 = (uint)*(short *)((int)puVar13 + 0x36);
        uVar16 = func_0x0c1bae24(puVar13,0);
        uVar11 = func_0x0c1bae32(puVar13,0);
        uVar9 = func_0x0c1ba64c(puVar13,0);
        iVar6 = func_0x0c1ba65a(puVar13,0);
        FUN_0c21f2be(puVar13,uVar12);
        func_0x0c44f200(uVar12,uVar16);
        func_0x0c44f1ac(uVar12,uVar11);
        func_0x0c1c2eca(uVar12,uVar9,0);
        func_0x0c1c2eda(uVar12,iVar6,0);
        iVar5 = func_0x0c474846(*puVar13,0x2c6825bc);
        if (iVar5 == 0) {
          func_0x0c1c2eca(puVar13,(int)(uVar9 * uVar10 * 0x100) >> 0x10,0);
          func_0x0c1c2eda(puVar13,(int)(uVar10 * iVar6 * 0x100) >> 0x10,0);
        }
        else {
          uVar21 = (uint)*(ushort *)((int)puVar13 + 0x36);
          func_0x0c1e17d8(uVar12,puVar13[9]);
          func_0x0c1def2c(uVar12,uVar21);
          iVar6 = func_0x0c1c073c(puVar13,1);
          if (iVar6 != 0) {
            func_0x0c1bba44(iVar6,1);
          }
          iVar6 = func_0x0c1c073c(puVar13,2);
          if (iVar6 != 0) {
            func_0x0c1bba44(iVar6,1);
          }
          puVar22 = (undefined2 *)func_0x0c071170(0xc);
          if (puVar22 == (undefined2 *)0x0) {
            func_0x0c06b0e8(4,0x2c69ca09,0x2c69c996,0x2c69e012);
            func_0x0c1def2c(puVar13,uVar2);
            func_0x0c1c2fca(puVar13,0xcc,0);
          }
          else {
            iVar6 = 0xccff;
            bVar25 = uVar10 <= uVar21;
            *puVar22 = 0xccff;
            if (!bVar25) {
              iVar6 = 0x60;
            }
            *(uint *)(puVar22 + 2) = uVar21;
            if (!bVar25) {
              uVar21 = (iVar6 * uVar21) / uVar9;
            }
            if (bVar25) {
              *(uint *)(puVar22 + 4) = uVar10;
            }
            if (!bVar25) {
              *(uint *)(puVar22 + 4) = uVar21;
            }
            func_0x0c1d9218(&puStack_7c);
            uStack_50 = 300;
            puStack_60 = &UNK_0c25831f;
            puStack_78 = (undefined4 *)&UNK_0c29f3c9;
            puStack_6c = &UNK_0c29ee45;
            uStack_5c = 0;
            uStack_58 = 0;
            uStack_54 = 0x400;
            puStack_7c = puVar13;
            puStack_64 = (undefined4 *)puVar22;
            func_0x0c1dbb58(&puStack_7c);
          }
        }
        func_0x0c1c2840(puVar13,puVar24);
        func_0x0c1bba44(puVar13,0x20000);
        if (uRam200caebc == 0) {
          uRam200caebc = func_0x0c44f150(&UNK_0c29fff9);
        }
        func_0x0c44f18c(puVar13,uRam200caebc & 0xffff);
        func_0x0c1baf98(puVar13);
        puVar24[0x21e] = puVar13;
        return;
      }
      uVar16 = 0x2c69ca7b;
    }
    goto code_r0x0c222706;
  case 9:
    *(byte *)(param_2 + 6) = *(byte *)(param_2 + 6) | 1;
  case 1:
    iVar6 = func_0x0c1d8710(puVar24,&UNK_0c29f687);
    *(undefined1 *)(puVar24 + 0x223) = 0;
    *(byte *)((int)puVar24 + 0x88e) =
         *(byte *)((int)puVar24 + 0x88e) & 0xec | (byte)(iVar6 << 4) & 0x13;
    puVar24[0x221] = 0;
    break;
  case 10:
    *(byte *)(param_2 + 6) = *(byte *)(param_2 + 6) | 1;
code_r0x0c2225fc:
    if ((puVar13 != puVar24) && (*(char *)(puVar24 + 0x21f) == '\x02')) {
      *(undefined1 *)(puVar24 + 0x21f) = 1;
      func_0x0c1d9218(apuStack_c8);
      uStack_9c = 0;
      uStack_98 = 0xfffffed4;
      puStack_bc = &UNK_0c29f25f;
      apuStack_c8[0] = puVar24;
      func_0x0c1dbb58(apuStack_c8);
      puVar22 = (undefined2 *)puVar24[0x21d];
      func_0x0c1bbaba(puVar13,0x20000);
      func_0x0c45d264(puVar13,10);
      func_0x0c1d9218(&puStack_7c);
      uStack_50 = 200;
      puStack_60 = &UNK_0c25831f;
      puStack_7c = puVar13;
      puStack_64 = (undefined4 *)puVar22;
      uVar16 = func_0x0c1ba64c(puVar22,0);
      uVar11 = func_0x0c1ba65a(puVar22,0);
      uStack_5c = func_0x0c1ba64c(puVar13,0);
      puStack_78 = (undefined4 *)&UNK_0c29f289;
      uStack_58 = uStack_5c;
      uStack_54 = uVar16;
      func_0x0c1dbb58(&puStack_7c);
      uStack_5c = func_0x0c1ba65a(puVar13,0);
      puStack_78 = (undefined4 *)&UNK_0c29f2b1;
      uStack_58 = uStack_5c;
      uStack_54 = uVar11;
      func_0x0c1dbb58(&puStack_7c);
      uVar16 = func_0x0c1bae24(puVar22,0);
      uVar11 = func_0x0c1bae32(puVar22,0);
      uStack_5c = func_0x0c1bae24(puVar13,0);
      puStack_78 = (undefined4 *)&UNK_0c29f271;
      uStack_58 = uStack_5c;
      uStack_54 = uVar16;
      func_0x0c1dbb58(&puStack_7c);
      puStack_6c = &UNK_0c2a0479;
      uStack_5c = func_0x0c1bae32(puVar13,0);
      puStack_78 = (undefined4 *)&UNK_0c29f27d;
      uStack_58 = uStack_5c;
      uStack_54 = uVar11;
      func_0x0c1dbb58(&puStack_7c);
      uVar16 = 0x2c69ca1d;
      puVar24[0x21e] = 0;
code_r0x0c222706:
      func_0x0c06b0e8(6,uVar16,0x2c69c996,0x2c69e543);
      return;
    }
    if ((int)((uint)*(byte *)((int)puVar24 + 0x88e) << 0x1e) < 0) {
      func_0x0c1ba178(iVar6,0);
    }
    if ((*(byte *)((int)puVar24 + 0x88e) & 0x11) == 0) {
      return;
    }
    if ((*(char *)(puVar24 + 0x223) != '\f') &&
       (-1 < (int)((uint)*(byte *)((int)puVar24 + 0x88e) << 0x1b))) goto code_r0x0c222798;
    iVar5 = 0;
    *(undefined2 *)(iVar6 + 0x1e) = 0;
    if (*(char *)(puVar24 + 0x223) == '\x03') {
      sVar3 = *(short *)(iVar6 + 0x20);
code_r0x0c222750:
      iVar5 = 0;
      for (iVar19 = (int)sVar3; iVar19 != 0; iVar19 = (iVar19 * 0x5d) / 100) {
        iVar5 = iVar5 + iVar19;
      }
      iVar5 = (int)(short)iVar5;
    }
    else if (*(char *)(puVar24 + 0x223) == '\f') {
      sVar3 = *(short *)(iVar6 + 0x22);
      goto code_r0x0c222750;
    }
    if ((puVar24[0x220] & 0xfffeffff) == 2) {
      sVar3 = 100;
    }
    else {
      sVar3 = 0x49;
    }
    func_0x0c4338a8(puVar24,iVar5,(int)*(short *)((int)puVar24 + 0x88a),0,
                    (int)(short)(((*(short *)((int)puVar24 + 0x56) + *(short *)(puVar24 + 0x16) +
                                  (short)puVar24[0x18]) - *(short *)((int)puVar24 + 0x5a)) * sVar3),
                    &UNK_0c29f5d3);
code_r0x0c222798:
    *(undefined2 *)(puVar24 + 0x223) = 0;
    *(byte *)(iVar6 + 5) = *(byte *)(iVar6 + 5) & 0xf7;
    return;
  case 0xb:
    *(byte *)(param_2 + 6) = *(byte *)(param_2 + 6) | 1;
code_r0x0c22230a:
    if (*(char *)(puVar24 + 0x21f) != '\x02') {
      if (-1 < (int)((uint)*(byte *)((int)puVar24 + 0x88e) << 0x1f)) {
        uVar9 = (uint)(short)(*(short *)(puVar24 + 0x221) + sStack_cc);
        *(short *)(puVar24 + 0x221) = *(short *)(puVar24 + 0x221) + sStack_cc;
        if ((int)uVar9 < 0) {
          uVar9 = -uVar9;
        }
        uVar17 = *(short *)((int)puVar24 + 0x886) + sStack_ca;
        *(ushort *)((int)puVar24 + 0x886) = uVar17;
        if ((uVar9 & 0xffff) < 10) {
          if ((short)uVar17 < 0) {
            uVar17 = -uVar17;
          }
          if (uVar17 < 10) {
            return;
          }
        }
        *(undefined1 *)(puVar24 + 0x223) = 0xc;
        *(byte *)((int)puVar24 + 0x88e) = *(byte *)((int)puVar24 + 0x88e) & 0xfc | 3;
        puVar24[0x221] = 0;
      }
      FUN_0c21f64e(puVar24,&sStack_cc,0);
      return;
    }
    if ((puVar24[0x21e] != 0) && (puVar13 != puVar24)) {
      sVar3 = func_0x0c1bae24(puVar13,0);
      sVar4 = func_0x0c1bae32(puVar13,0);
      iVar19 = (int)(short)(sVar4 + sStack_ca);
      FUN_0c21f424(puVar13,(int)(short)(sVar3 + sStack_cc));
      FUN_0c21f47c(puVar13,iVar19);
      iVar5 = func_0x0c1ba65a(puVar13,0);
      if (iVar19 < 1) {
        uVar16 = 10;
      }
      else {
        if (iVar19 < 0x1e0 - iVar5) {
          if (sStack_cc != 0 || sStack_ca != 0) {
            iVar5 = func_0x0c1c075e(puVar24);
            puVar18 = (undefined4 *)puVar24[0x21d];
            for (iVar19 = 0; iVar5 != iVar19; iVar19 = iVar19 + 1) {
              puVar7 = (undefined4 *)func_0x0c1c073c(puVar24,iVar19);
              if ((((puVar7 != (undefined4 *)0x0) &&
                   (puVar20 = (undefined4 *)(puVar7[7] & 0x60001), puVar20 == (undefined4 *)0x0)) &&
                  (puVar13 != puVar7)) && (puVar18 != puVar7)) {
                puStack_7c = puVar20;
                puStack_78 = puVar20;
                iVar8 = func_0x0c1d7a44(&puStack_7c,puVar7 + 5,puVar13 + 5);
                if (iVar8 != 0) {
                  uVar9 = func_0x0c1d79dc(puVar7 + 5);
                  uVar10 = func_0x0c1d79dc(&puStack_7c);
                  if (uVar9 >> 2 < uVar10) {
                    if (*(short *)(puVar24 + 4) == 0) {
                      func_0x0c1d9218(&puStack_7c);
                      uStack_50 = 200;
                      puStack_60 = &UNK_0c25831f;
                      puStack_64 = puVar24;
                      iVar5 = func_0x0c1c08d0(puVar18);
                      iVar19 = func_0x0c1c08d0(puVar7);
                      uVar16 = func_0x0c1bae24(puVar18,0);
                      uStack_d8 = func_0x0c1bae32(puVar18,0);
                      uVar11 = func_0x0c1bae24(puVar7,0);
                      uVar12 = func_0x0c1bae32(puVar7,0);
                      if (iVar5 < iVar19) {
                        sVar3 = 0;
                        while( true ) {
                          iVar5 = iVar5 + 1;
                          iVar8 = (int)sVar3;
                          sVar3 = sVar3 + 1;
                          if (iVar19 < iVar5) break;
                          puVar13 = (undefined4 *)func_0x0c1c073c(puVar24,iVar5);
                          uVar14 = func_0x0c1bae24(puVar13,0);
                          uVar15 = func_0x0c1bae32(puVar13,0);
                          puStack_6c = (undefined *)0x0;
                          puStack_78 = (undefined4 *)&UNK_0c29f425;
                          puStack_7c = puVar13;
                          uStack_5c = uVar14;
                          uStack_58 = uVar14;
                          uStack_54 = uVar16;
                          func_0x0c1dbb58(&puStack_7c);
                          puStack_6c = &UNK_0c29f181;
                          uStack_54 = uStack_d8;
                          puStack_78 = (undefined4 *)&UNK_0c29f47d;
                          uStack_5c = uVar15;
                          uStack_58 = uVar15;
                          func_0x0c1dbb58(&puStack_7c);
                          uVar16 = uVar14;
                          uStack_d8 = uVar15;
                        }
                      }
                      else {
                        iVar8 = 0;
                        if (iVar19 < iVar5) {
                          for (iVar23 = iVar5 + -1;
                              iVar8 = (int)(short)((short)(iVar5 + -1) - (short)iVar23),
                              iVar19 <= iVar23; iVar23 = iVar23 + -1) {
                            puVar13 = (undefined4 *)func_0x0c1c073c(puVar24,iVar23);
                            func_0x0c1bbaba(puVar13,2);
                            uVar14 = func_0x0c1bae24(puVar13,0);
                            uVar15 = func_0x0c1bae32(puVar13,0);
                            puStack_6c = (undefined *)0x0;
                            puStack_78 = (undefined4 *)&UNK_0c29f425;
                            puStack_7c = puVar13;
                            uStack_5c = uVar14;
                            uStack_58 = uVar14;
                            uStack_54 = uVar16;
                            func_0x0c1dbb58(&puStack_7c);
                            puStack_6c = &UNK_0c29f181;
                            uStack_54 = uStack_d8;
                            puStack_78 = (undefined4 *)&UNK_0c29f47d;
                            uStack_5c = uVar15;
                            uStack_58 = uVar15;
                            func_0x0c1dbb58(&puStack_7c);
                            uVar16 = uVar14;
                            uStack_d8 = uVar15;
                          }
                        }
                      }
                      func_0x0c44f200(puVar18,uVar11);
                      func_0x0c44f1ac(puVar18,uVar12);
                      func_0x0c1c0ed0(puVar18,iVar19);
                      puVar24[4] = iVar8;
                    }
                    break;
                  }
                }
              }
            }
          }
          goto code_r0x0c222366;
        }
        uVar16 = 0xfffffff6;
      }
      func_0x0c47b974(puVar24,uVar16,0);
    }
code_r0x0c222366:
    *(byte *)(iVar6 + 0x41) = *(byte *)(iVar6 + 0x41) | 1;
  }
  return;
}


