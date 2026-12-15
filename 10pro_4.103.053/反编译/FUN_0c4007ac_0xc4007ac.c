// FUN_0c4007ac @ 0xc4007ac  (thumb)

/* WARNING: Instruction at (ram,0x0c400ac2) overlaps instruction at (ram,0x0c400ac0)
    */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c4007ac(int param_1,int param_2,undefined4 param_3)

{
  ulonglong uVar1;
  undefined1 auVar2 [4];
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined1 *puVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint *puVar24;
  int iVar25;
  byte bVar26;
  uint *puVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  undefined4 unaff_r11;
  uint uVar31;
  uint *puVar32;
  uint *puVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  uint uVar36;
  bool bVar37;
  undefined1 *puVar38;
  undefined8 uVar39;
  ulonglong uVar40;
  byte abStack_560 [1112];
  byte abStack_108 [92];
  undefined1 auStack_ac [4];
  uint uStack_a8;
  uint *puStack_a4;
  byte abStack_9c [36];
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  undefined1 *puStack_6c;
  int iStack_68;
  uint *puStack_64;
  undefined1 auStack_58 [4];
  uint uStack_54;
  uint *puStack_50;
  int iStack_4c;
  int iStack_48;
  undefined1 auStack_44 [4];
  uint uStack_40;
  uint *puStack_3c;
  int aiStack_38 [4];
  int *piStack_28;
  
  pbVar10 = auStack_58;
  uVar3 = func_0x0c5975d8(param_3);
  if (uVar3 < 0xb) {
    auStack_58[0] = (char)(uVar3 << 1);
    puVar4 = (uint *)(auStack_58 + 1);
    if (uVar3 != 0) goto LAB_0c4008cc;
  }
  else {
    uVar23 = uVar3 + 0x10 & 0xfffffff0;
    puVar4 = (uint *)FUN_0c9c1e5c(uVar23);
    auStack_58 = (undefined1  [4])(uVar23 | 1);
    uStack_54 = uVar3;
    puStack_50 = puVar4;
LAB_0c4008cc:
    puVar4 = (uint *)func_0x0c595e30(puVar4,param_3,uVar3);
  }
  auVar2 = auStack_58;
  *(undefined1 *)((int)puVar4 + uVar3) = 0;
  puVar27 = puStack_50;
  uVar3 = uStack_54;
  iStack_4c = *(int *)(param_1 + 0xac);
  uVar21 = (uint)auStack_58 & 1;
  uVar23 = *(int *)(param_1 + 4) + 0x4c;
  iStack_48 = param_2;
  if (((uint)auStack_58 & 1) == 0) {
    auStack_44 = auStack_58;
    uStack_40 = uStack_54;
    puStack_3c = puStack_50;
    goto LAB_0c4007fa;
  }
  if (uStack_54 < 0xb) {
    auStack_44[0] = (char)(uStack_54 << 1);
    puVar4 = (uint *)(auStack_44 + 1);
  }
  else {
    if (0xffffffef < uStack_54) {
      uVar39 = FUN_0ca47fd4();
      uVar17 = (uint)((ulonglong)uVar39 >> 0x20);
      uVar15 = (uint)uVar39;
      if (uVar3 == 0) {
        uVar15 = uVar17 >> 1;
      }
      else {
        puStack_64 = puVar27;
        uStack_78 = uVar3;
        uStack_74 = uVar21;
        uStack_70 = uVar23;
        puStack_6c = auStack_58;
        iStack_68 = param_1;
        uVar23 = func_0x0c5975d8(uVar17);
        puVar27 = *(uint **)(uVar15 + 0xac);
        if (uVar23 < 0xb) {
          auStack_ac[0] = (char)(uVar23 << 1);
          puVar4 = (uint *)(auStack_ac + 1);
          pbVar10 = abStack_108 + 0x58;
          if (uVar23 == 0) goto LAB_0c40092a;
        }
        else {
          uVar3 = uVar23 + 0x10 & 0xfffffff0;
          puVar4 = (uint *)FUN_0c9c1e5c(uVar3);
          auStack_ac = (undefined1  [4])(uVar3 | 1);
          uStack_a8 = uVar23;
          puStack_a4 = puVar4;
        }
        puVar4 = (uint *)func_0x0c595e30(puVar4,uVar17,uVar23);
        pbVar10 = abStack_108 + 0x58;
      }
LAB_0c40092a:
      uVar13 = 0;
      *(undefined1 *)((int)puVar4 + uVar23) = 0;
      bVar30 = pbVar10[4];
      iVar12 = *(int *)(uVar15 + 4);
      uVar3 = bVar30 & 1;
      *(uint **)(pbVar10 + 0x10) = puVar27;
      iVar12 = iVar12 + 0x4c;
      if ((bVar30 & 1) == 0) {
        *(undefined4 *)(pbVar10 + 0x14) = *(undefined4 *)(pbVar10 + 4);
        *(undefined4 *)(pbVar10 + 0x18) = *(undefined4 *)(pbVar10 + 8);
        *(undefined4 *)(pbVar10 + 0x1c) = *(undefined4 *)(pbVar10 + 0xc);
      }
      else {
        uVar23 = *(uint *)(pbVar10 + 8);
        uVar14 = *(undefined4 *)(pbVar10 + 0xc);
        if (uVar23 < 0xb) {
          pbVar10[0x14] = (char)(uVar23 << 1);
          puVar38 = pbVar10 + 0x15;
        }
        else {
          if (0xffffffef < uVar23) {
            uVar34 = 0xc400a49;
            uVar39 = FUN_0ca47fd4();
            puVar7 = (uint *)uVar39;
            puVar24 = puVar7;
            if (uVar15 != 0) {
              *(undefined4 *)(pbVar10 + -4) = uVar34;
              *(uint **)(pbVar10 + -8) = puVar27;
              *(int *)(pbVar10 + -0xc) = iVar12;
              *(byte **)(pbVar10 + -0x10) = pbVar10;
              *(uint *)(pbVar10 + -0x14) = uVar3;
              *(uint *)(pbVar10 + -0x18) = uVar23;
              *(uint *)(pbVar10 + -0x1c) = uVar15;
              puVar27 = (uint *)(pbVar10 + -0x58);
              uVar3 = func_0x0c5975d8(uVar13);
              if (uVar3 < 0xb) {
                pbVar10[-0x58] = (char)(uVar3 << 1);
                puVar38 = pbVar10 + -0x57;
                if (uVar3 != 0) goto LAB_0c400b6c;
              }
              else {
                uVar23 = uVar3 + 0x10 & 0xfffffff0;
                puVar38 = (undefined1 *)FUN_0c9c1e5c(uVar23);
                *(uint *)(pbVar10 + -0x58) = uVar23 | 1;
                *(uint *)(pbVar10 + -0x54) = uVar3;
                *(undefined1 **)(pbVar10 + -0x50) = puVar38;
LAB_0c400b6c:
                puVar38 = (undefined1 *)func_0x0c595e30(puVar38,uVar13,uVar3);
              }
              puVar38[uVar3] = 0;
              uVar3 = puVar7[1];
              uVar21 = puVar7[0x2b];
              uVar23 = pbVar10[-0x58] & 1;
              *(int *)(pbVar10 + -0x48) = (int)((ulonglong)uVar39 >> 0x20);
              *(uint *)(pbVar10 + -0x4c) = uVar21;
              uVar3 = uVar3 + 0x4c;
              if ((pbVar10[-0x58] & 1) == 0) {
                *(undefined4 *)(pbVar10 + -0x44) = *(undefined4 *)(pbVar10 + -0x58);
                *(undefined4 *)(pbVar10 + -0x40) = *(undefined4 *)(pbVar10 + -0x54);
                *(undefined4 *)(pbVar10 + -0x3c) = *(undefined4 *)(pbVar10 + -0x50);
              }
              else {
                uVar21 = *(uint *)(pbVar10 + -0x54);
                iVar12 = *(int *)(pbVar10 + -0x50);
                if (uVar21 < 0xb) {
                  pbVar10[-0x44] = (char)(uVar21 << 1);
                  puVar38 = pbVar10 + -0x43;
                }
                else {
                  if (0xffffffef < uVar21) {
                    uVar34 = 0xc400ba1;
                    uVar39 = FUN_0ca47fd4();
                    uVar13 = (undefined4)((ulonglong)uVar39 >> 0x20);
                    uVar15 = (uint)uVar39;
                    *(undefined4 *)(pbVar10 + -0x16c) = uVar34;
                    *(undefined4 *)(pbVar10 + -0x170) = uVar14;
                    *(int *)(pbVar10 + -0x174) = iVar12;
                    *(uint **)(pbVar10 + -0x178) = puVar7;
                    *(byte **)(pbVar10 + -0x17c) = pbVar10 + -0x58;
                    *(uint *)(pbVar10 + -0x180) = uVar3;
                    *(uint *)(pbVar10 + -0x184) = uVar23;
                    *(uint *)(pbVar10 + -0x188) = uVar21;
                    puVar32 = (uint *)(pbVar10 + -0x1c0);
                    uVar3 = func_0x0c5975d8(uVar13);
                    if (uVar3 < 0xb) {
                      pbVar10[-0x1bc] = (char)(uVar3 << 1);
                      puVar38 = pbVar10 + -0x1bb;
                      if (uVar3 != 0) goto LAB_0c400c9a;
                    }
                    else {
                      uVar23 = uVar3 + 0x10 & 0xfffffff0;
                      puVar38 = (undefined1 *)FUN_0c9c1e5c(uVar23);
                      *(uint *)(pbVar10 + -0x1bc) = uVar23 | 1;
                      *(uint *)(pbVar10 + -0x1b8) = uVar3;
                      *(undefined1 **)(pbVar10 + -0x1b4) = puVar38;
LAB_0c400c9a:
                      puVar38 = (undefined1 *)func_0x0c595e30(puVar38,uVar13,uVar3);
                    }
                    iVar16 = 0;
                    puVar38[uVar3] = 0;
                    bVar30 = pbVar10[-0x1bc];
                    uVar3 = bVar30 & 1;
                    iVar25 = *(int *)(uVar15 + 4) + 0x4c;
                    *(undefined4 *)(pbVar10 + -0x1b0) = *(undefined4 *)(uVar15 + 0xac);
                    if ((bVar30 & 1) == 0) {
                      *(undefined4 *)(pbVar10 + -0x1ac) = *(undefined4 *)(pbVar10 + -0x1bc);
                      *(undefined4 *)(pbVar10 + -0x1a8) = *(undefined4 *)(pbVar10 + -0x1b8);
                      *(undefined4 *)(pbVar10 + -0x1a4) = *(undefined4 *)(pbVar10 + -0x1b4);
                      goto LAB_0c400bea;
                    }
                    puVar5 = *(undefined4 **)(pbVar10 + -0x1b8);
                    uVar13 = *(undefined4 *)(pbVar10 + -0x1b4);
                    if (puVar5 < (undefined4 *)0xb) {
                      pbVar10[-0x1ac] = (char)((int)puVar5 << 1);
                      puVar38 = pbVar10 + -0x1ab;
                    }
                    else {
                      if ((undefined4 *)0xffffffef < puVar5) {
                        uVar34 = 0xc400ced;
                        uVar39 = FUN_0ca47fd4();
                        uVar14 = (undefined4)((ulonglong)uVar39 >> 0x20);
                        puVar8 = (undefined4 *)uVar39;
                        puVar9 = puVar8;
                        if (uVar15 == 0) goto LAB_0c400d42;
                        *(undefined4 *)(pbVar10 + -0x1c4) = uVar34;
                        *(undefined4 *)(pbVar10 + -0x1c8) = unaff_r11;
                        *(undefined4 *)(pbVar10 + -0x1cc) = uVar13;
                        *(int *)(pbVar10 + -0x1d0) = iVar12;
                        *(int *)(pbVar10 + -0x1d4) = iVar25;
                        *(byte **)(pbVar10 + -0x1d8) = pbVar10 + -0x1c0;
                        *(uint *)(pbVar10 + -0x1dc) = uVar3;
                        *(undefined4 **)(pbVar10 + -0x1e0) = puVar5;
                        *(uint *)(pbVar10 + -0x1e4) = uVar15;
                        puVar32 = (uint *)(pbVar10 + -0x220);
                        uVar3 = func_0x0c5975d8(uVar14);
                        if (uVar3 < 0xb) {
                          pbVar10[-0x220] = (char)(uVar3 << 1);
                          puVar38 = pbVar10 + -0x21f;
                          if (uVar3 != 0) goto LAB_0c400dec;
                        }
                        else {
                          uVar23 = uVar3 + 0x10 & 0xfffffff0;
                          puVar38 = (undefined1 *)FUN_0c9c1e5c(uVar23);
                          *(uint *)(pbVar10 + -0x220) = uVar23 | 1;
                          *(uint *)(pbVar10 + -0x21c) = uVar3;
                          *(undefined1 **)(pbVar10 + -0x218) = puVar38;
LAB_0c400dec:
                          puVar38 = (undefined1 *)func_0x0c595e30(puVar38,uVar14,uVar3);
                        }
                        uVar14 = 0;
                        puVar38[uVar3] = 0;
                        iVar12 = puVar8[1];
                        uVar3 = pbVar10[-0x220] & 1;
                        *(undefined4 **)(pbVar10 + -0x214) = puVar8;
                        iVar12 = iVar12 + 0x4c;
                        if ((pbVar10[-0x220] & 1) == 0) {
                          *(undefined4 *)(pbVar10 + -0x210) = *(undefined4 *)(pbVar10 + -0x220);
                          *(undefined4 *)(pbVar10 + -0x20c) = *(undefined4 *)(pbVar10 + -0x21c);
                          *(undefined4 *)(pbVar10 + -0x208) = *(undefined4 *)(pbVar10 + -0x218);
                        }
                        else {
                          uVar23 = *(uint *)(pbVar10 + -0x21c);
                          uVar34 = *(undefined4 *)(pbVar10 + -0x218);
                          if (uVar23 < 0xb) {
                            pbVar10[-0x210] = (char)(uVar23 << 1);
                            puVar38 = pbVar10 + -0x20f;
                          }
                          else {
                            if (0xffffffef < uVar23) {
                              uVar35 = 0xc400e3f;
                              uVar39 = FUN_0ca47fd4();
                              uVar18 = (undefined4)((ulonglong)uVar39 >> 0x20);
                              iVar25 = (int)uVar39;
                              *(undefined4 *)(pbVar10 + -0x224) = uVar35;
                              *(undefined4 *)(pbVar10 + -0x228) = uVar34;
                              *(undefined4 *)(pbVar10 + -0x22c) = uVar13;
                              *(int *)(pbVar10 + -0x230) = iVar12;
                              *(int *)(pbVar10 + -0x234) = iVar16;
                              *(byte **)(pbVar10 + -0x238) = pbVar10 + -0x220;
                              *(uint *)(pbVar10 + -0x23c) = uVar3;
                              *(undefined4 **)(pbVar10 + -0x240) = puVar8;
                              *(int *)(pbVar10 + -0x244) = (int)(char)uVar3;
                              uVar3 = func_0x0c5975d8(uVar18);
                              uVar23 = *(uint *)(iVar25 + 0xac);
                              if (uVar3 < 0xb) {
                                pbVar10[-0x280] = (char)(uVar3 << 1);
                                puVar38 = pbVar10 + -0x27f;
                                if (uVar3 != 0) goto LAB_0c400f42;
                              }
                              else {
                                uVar21 = uVar3 + 0x10 & 0xfffffff0;
                                puVar38 = (undefined1 *)FUN_0c9c1e5c(uVar21);
                                *(uint *)(pbVar10 + -0x27c) = uVar3;
                                *(undefined1 **)(pbVar10 + -0x278) = puVar38;
                                *(uint *)(pbVar10 + -0x280) = uVar21 | 1;
LAB_0c400f42:
                                puVar38 = (undefined1 *)func_0x0c595e30(puVar38,uVar18,uVar3);
                              }
                              uVar21 = 0;
                              puVar38[uVar3] = 0;
                              bVar30 = pbVar10[-0x280];
                              iVar12 = *(int *)(iVar25 + 4);
                              *(uint *)(pbVar10 + -0x274) = uVar23;
                              iVar12 = iVar12 + 0x4c;
                              if ((bVar30 & 1) == 0) {
                                *(undefined4 *)(pbVar10 + -0x270) =
                                     *(undefined4 *)(pbVar10 + -0x280);
                                *(undefined4 *)(pbVar10 + -0x26c) =
                                     *(undefined4 *)(pbVar10 + -0x27c);
                                *(undefined4 *)(pbVar10 + -0x268) =
                                     *(undefined4 *)(pbVar10 + -0x278);
                              }
                              else {
                                uVar3 = *(uint *)(pbVar10 + -0x27c);
                                uVar13 = *(undefined4 *)(pbVar10 + -0x278);
                                if (uVar3 < 0xb) {
                                  pbVar10[-0x270] = (char)(uVar3 << 1);
                                  puVar38 = pbVar10 + -0x26f;
                                }
                                else {
                                  if (0xffffffef < uVar3) {
                                    uVar18 = 0xc400f93;
                                    uVar39 = FUN_0ca47fd4();
                                    uVar34 = (undefined4)((ulonglong)uVar39 >> 0x20);
                                    iVar16 = (int)uVar39;
                                    *(undefined4 *)(pbVar10 + -0x284) = uVar18;
                                    *(undefined4 *)(pbVar10 + -0x288) = uVar13;
                                    *(uint *)(pbVar10 + -0x28c) = uVar23;
                                    *(int *)(pbVar10 + -0x290) = iVar12;
                                    *(undefined4 *)(pbVar10 + -0x294) = uVar14;
                                    *(byte **)(pbVar10 + -0x298) = pbVar10 + -0x280;
                                    *(uint *)(pbVar10 + -0x29c) = bVar30 & 1;
                                    *(int *)(pbVar10 + -0x2a0) = iVar25;
                                    *(uint *)(pbVar10 + -0x2a4) = uVar3;
                                    uVar3 = func_0x0c5975d8(uVar34);
                                    if (uVar3 < 0xb) {
                                      pbVar10[-0x2e0] = (char)(uVar3 << 1);
                                      puVar38 = pbVar10 + -0x2df;
                                      if (uVar3 != 0) goto LAB_0c401094;
                                    }
                                    else {
                                      uVar15 = uVar3 + 0x10 & 0xfffffff0;
                                      puVar38 = (undefined1 *)FUN_0c9c1e5c(uVar15);
                                      *(uint *)(pbVar10 + -0x2e0) = uVar15 | 1;
                                      *(uint *)(pbVar10 + -0x2dc) = uVar3;
                                      *(undefined1 **)(pbVar10 + -0x2d8) = puVar38;
LAB_0c401094:
                                      puVar38 = (undefined1 *)func_0x0c595e30(puVar38,uVar34,uVar3);
                                    }
                                    uVar15 = 0;
                                    puVar38[uVar3] = 0;
                                    bVar30 = pbVar10[-0x2e0];
                                    iVar12 = *(int *)(iVar16 + 4);
                                    *(int *)(pbVar10 + -0x2d4) = iVar16;
                                    iVar12 = iVar12 + 0x4c;
                                    if ((bVar30 & 1) == 0) {
                                      *(undefined4 *)(pbVar10 + -0x2d0) =
                                           *(undefined4 *)(pbVar10 + -0x2e0);
                                      *(undefined4 *)(pbVar10 + -0x2cc) =
                                           *(undefined4 *)(pbVar10 + -0x2dc);
                                      *(undefined4 *)(pbVar10 + -0x2c8) =
                                           *(undefined4 *)(pbVar10 + -0x2d8);
                                      goto LAB_0c400fdc;
                                    }
                                    uVar3 = *(uint *)(pbVar10 + -0x2dc);
                                    uVar13 = *(undefined4 *)(pbVar10 + -0x2d8);
                                    if (uVar3 < 0xb) {
                                      pbVar10[-0x2d0] = (char)(uVar3 << 1);
                                      puVar38 = pbVar10 + -0x2cf;
                                    }
                                    else {
                                      if (0xffffffef < uVar3) {
                                        uVar14 = 0xc4010e7;
                                        uVar40 = FUN_0ca47fd4();
                                        uVar17 = (uint)uVar40;
                                        puVar4 = (uint *)(pbVar10 + -0x2e0);
                                        uVar1 = (ulonglong)CONCAT14(bVar30,iVar16) & 0x1ffffffff;
                                        if (uVar17 == 0) {
LAB_0c40110a:
                                          uVar15 = uVar21;
                                          uVar21 = (uint)uVar1;
                                          puVar38 = (undefined1 *)((int)puVar4 + 1);
                                          bVar37 = uVar17 != 0;
                                          uVar17 = uVar3;
                                          uVar40 = uVar1;
                                          if (bVar37) goto LAB_0c4011ec;
                                        }
                                        else {
                                          *(undefined4 *)(pbVar10 + -0x2e4) = uVar14;
                                          *(undefined4 *)(pbVar10 + -0x2e8) = uVar13;
                                          *(uint *)(pbVar10 + -0x2ec) = uVar23;
                                          *(int *)(pbVar10 + -0x2f0) = iVar12;
                                          *(uint *)(pbVar10 + -0x2f4) = uVar21;
                                          *(byte **)(pbVar10 + -0x2f8) = pbVar10 + -0x2e0;
                                          *(uint *)(pbVar10 + -0x2fc) = bVar30 & 1;
                                          *(int *)(pbVar10 + -0x300) = iVar16;
                                          *(uint *)(pbVar10 + -0x304) = uVar3;
                                          puVar4 = (uint *)(pbVar10 + -0x340);
                                          uVar17 = func_0x0c5975d8((int)(uVar40 >> 0x20));
                                          if (uVar17 < 0xb) {
                                            pbVar10[-0x340] = (char)(uVar17 << 1);
                                            uVar3 = uVar17;
                                            uVar21 = uVar15;
                                            puVar4 = (uint *)(pbVar10 + -0x340);
                                            uVar1 = uVar40;
                                            goto LAB_0c40110a;
                                          }
                                          uVar3 = uVar17 + 0x10 & 0xfffffff0;
                                          puVar38 = (undefined1 *)FUN_0c9c1e5c(uVar3);
                                          *(uint *)(pbVar10 + -0x340) = uVar3 | 1;
                                          *(uint *)(pbVar10 + -0x33c) = uVar17;
                                          *(undefined1 **)(pbVar10 + -0x338) = puVar38;
LAB_0c4011ec:
                                          uVar21 = (uint)uVar40;
                                          puVar38 = (undefined1 *)
                                                    func_0x0c595e30(puVar38,(int)(uVar40 >> 0x20),
                                                                    uVar17);
                                        }
                                        uVar3 = 0;
                                        iVar12 = *(int *)(uVar21 + 4);
                                        puVar38[uVar17] = 0;
                                        bVar30 = (byte)*puVar4;
                                        uVar17 = iVar12 + 0x4c;
                                        puVar4[3] = *(uint *)(uVar21 + 0xac);
                                        if ((bVar30 & 1) == 0) {
                                          puVar4[4] = *puVar4;
                                          puVar4[5] = puVar4[1];
                                          puVar4[6] = puVar4[2];
                                          goto LAB_0c401134;
                                        }
                                        uVar19 = puVar4[1];
                                        uVar31 = puVar4[2];
                                        if (uVar19 < 0xb) {
                                          *(byte *)(puVar4 + 4) = (byte)(uVar19 << 1);
                                          pbVar10 = (byte *)((int)puVar4 + 0x11);
                                        }
                                        else {
                                          if (0xffffffef < uVar19) {
                                            uVar36 = 0xc40123f;
                                            uVar39 = FUN_0ca47fd4();
                                            uVar13 = (undefined4)((ulonglong)uVar39 >> 0x20);
                                            uVar22 = (uint)uVar39;
                                            uVar11 = uVar22;
                                            puVar20 = (undefined1 *)(bVar30 & 1);
                                            puVar27 = puVar4;
                                            if (uVar22 != 0) {
                                              puVar4[-1] = uVar36;
                                              puVar4[-2] = uVar31;
                                              puVar4[-3] = uVar23;
                                              puVar4[-4] = uVar17;
                                              puVar4[-5] = uVar15;
                                              puVar4[-6] = (uint)puVar4;
                                              puVar4[-7] = bVar30 & 1;
                                              puVar4[-8] = uVar21;
                                              puVar4[-9] = uVar19;
                                              puVar33 = puVar4 + -0x1e;
                                              puVar27 = puVar4 + -0x1e;
                                              uVar15 = *(uint *)(uVar22 + 0xac);
                                              uVar21 = func_0x0c5975d8(uVar13);
                                              uVar23 = *puVar4;
                                              if (uVar21 < 0xb) {
                                                *(byte *)(puVar4 + -0x1b) = (byte)(uVar21 << 1);
                                                pbVar10 = (byte *)((int)puVar4 + -0x6b);
                                                if (uVar21 != 0) goto LAB_0c401362;
                                              }
                                              else {
                                                uVar17 = uVar21 + 0x10 & 0xfffffff0;
                                                puVar4[-0x1d] = uVar17;
                                                pbVar10 = (byte *)FUN_0c9c1e5c(uVar17);
                                                puVar4[-0x1a] = uVar21;
                                                puVar4[-0x19] = (uint)pbVar10;
                                                puVar4[-0x1b] = puVar4[-0x1d] | 1;
LAB_0c401362:
                                                pbVar10 = (byte *)func_0x0c595e30(pbVar10,uVar13,
                                                                                  uVar21);
                                              }
                                              pbVar10[uVar21] = 0;
                                              uVar21 = *(uint *)(uVar22 + 4);
                                              puVar7 = (uint *)((byte)puVar4[-0x1b] & 1);
                                              puVar4[-0x11] = uVar15;
                                              uVar17 = uVar21 + 0x4c;
                                              puVar4[-0x1d] = (uint)puVar7;
                                              if (((byte)puVar4[-0x1b] & 1) == 0) {
                                                puVar4[-0x10] = puVar4[-0x1b];
                                                puVar4[-0xf] = puVar4[-0x1a];
                                                puVar4[-0xe] = puVar4[-0x19];
                                              }
                                              else {
                                                uVar15 = puVar4[-0x1a];
                                                uVar19 = puVar4[-0x19];
                                                if (uVar15 < 0xb) {
                                                  *(byte *)(puVar4 + -0x10) = (byte)(uVar15 << 1);
                                                  pbVar10 = (byte *)((int)puVar4 + -0x3f);
                                                }
                                                else {
                                                  if (0xffffffef < uVar15) {
                                                    uVar11 = 0xc4013b5;
                                                    uVar39 = FUN_0ca47fd4();
                                                    uVar31 = (uint)((ulonglong)uVar39 >> 0x20);
                                                    iVar12 = (int)uVar39;
                                                    if (iVar12 == 0) {
LAB_0c401426:
                                                      uVar31 = uVar3;
                                                      *(undefined8 *)puVar7 = uVar39;
                                                      puVar7[2] = uVar21;
                                                      puVar27 = puVar33;
LAB_0c40142a:
                                                      bVar30 = *(byte *)((int)puVar27 + 0x14);
                                                      if ((bVar30 & 1) == 0) {
                                                        *(undefined4 *)((int)puVar27 + 0x54) =
                                                             *(undefined4 *)((int)puVar27 + 0x1c);
                                                        *(undefined4 *)((int)puVar27 + 0x50) =
                                                             *(undefined4 *)((int)puVar27 + 0x18);
                                                        *(undefined4 *)((int)puVar27 + 0x4c) =
                                                             *(undefined4 *)((int)puVar27 + 0x14);
                                                        goto LAB_0c401442;
                                                      }
                                                      uVar3 = *(uint *)((int)puVar27 + 0x18);
                                                      uVar23 = *(uint *)((int)puVar27 + 0x1c);
                                                      if (uVar3 < 0xb) {
                                                        *(char *)((int)puVar27 + 0x4c) =
                                                             (char)(uVar3 << 1);
                                                        puVar38 = (undefined1 *)
                                                                  ((int)puVar27 + 0x4d);
                                                      }
                                                      else {
                                                        uVar11 = uVar21;
                                                        uVar21 = bVar30 & 1;
                                                        puVar7 = puVar27;
                                                        if (0xffffffef < uVar3) goto LAB_0c4015fa;
                                                        uVar21 = uVar3 + 0x10 & 0xfffffff0;
                                                        puVar38 = (undefined1 *)FUN_0c9c1e5c(uVar21)
                                                        ;
                                                        *(uint *)((int)puVar27 + 0x4c) = uVar21 | 1;
                                                        *(uint *)((int)puVar27 + 0x50) = uVar3;
                                                        *(undefined1 **)((int)puVar27 + 0x54) =
                                                             puVar38;
                                                      }
                                                      func_0x0c595c58(puVar38,uVar23,uVar3 + 1);
LAB_0c401442:
                                                      *(undefined4 *)((int)puVar27 + 0x30) = 0;
                                                      puVar5 = (undefined4 *)FUN_0c9c1e5c(0x20);
                                                      if (puVar5 == (undefined4 *)0x0) {
                                                        bVar28 = *(byte *)((int)puVar27 + 0x4c) & 1;
                                                        bVar26 = *(byte *)((int)puVar27 + 0x40) & 1;
                                                      }
                                                      else {
                                                        bVar26 = 0;
                                                        bVar28 = 0;
                                                        *puVar5 = 0x2cdab1c0;
                                                        puVar5[1] = *(undefined4 *)
                                                                     ((int)puVar27 + 0x3c);
                                                        uVar13 = *(undefined4 *)
                                                                  ((int)puVar27 + 0x40);
                                                        uVar14 = *(undefined4 *)
                                                                  ((int)puVar27 + 0x44);
                                                        uVar34 = *(undefined4 *)
                                                                  ((int)puVar27 + 0x48);
                                                        *(undefined4 *)((int)puVar27 + 0x40) = 0;
                                                        *(undefined4 *)((int)puVar27 + 0x44) = 0;
                                                        *(undefined4 *)((int)puVar27 + 0x48) = 0;
                                                        puVar5[2] = uVar13;
                                                        puVar5[3] = uVar14;
                                                        puVar5[4] = uVar34;
                                                        uVar13 = *(undefined4 *)
                                                                  ((int)puVar27 + 0x50);
                                                        uVar14 = *(undefined4 *)
                                                                  ((int)puVar27 + 0x54);
                                                        puVar5[5] = *(undefined4 *)
                                                                     ((int)puVar27 + 0x4c);
                                                        puVar5[6] = uVar13;
                                                        puVar5[7] = uVar14;
                                                        *(undefined4 *)((int)puVar27 + 0x4c) = 0;
                                                        *(undefined4 *)((int)puVar27 + 0x50) = 0;
                                                        *(undefined4 *)((int)puVar27 + 0x54) = 0;
                                                      }
                                                      *(undefined4 **)((int)puVar27 + 0x30) = puVar5
                                                      ;
                                                      FUN_0c401b64(*(undefined4 *)((int)puVar27 + 4)
                                                                   ,(int *)((int)puVar27 + 0x20));
                                                      piVar6 = *(int **)((int)puVar27 + 0x30);
                                                      if (piVar6 == (int *)((int)puVar27 + 0x20)) {
                                                        (**(code **)(*(int *)((int)puVar27 + 0x20) +
                                                                    0x10))();
                                                      }
                                                      else if (piVar6 != (int *)0x0) {
                                                        (**(code **)(*piVar6 + 0x14))();
                                                      }
                                                      if (bVar28 != 0) {
                                                        FUN_0c9c1eac(*(undefined4 *)
                                                                      ((int)puVar27 + 0x54),
                                                                     *(uint *)((int)puVar27 + 0x4c)
                                                                     & 0xfffffffe);
                                                      }
                                                      if (bVar26 != 0) {
                                                        FUN_0c9c1eac(*(undefined4 *)
                                                                      ((int)puVar27 + 0x48),
                                                                     *(uint *)((int)puVar27 + 0x40)
                                                                     & 0xfffffffe);
                                                      }
                                                      if ((bVar30 & 1) != 0) {
                                                        FUN_0c9c1eac(*(undefined4 *)
                                                                      ((int)puVar27 + 0x1c),
                                                                     *(uint *)((int)puVar27 + 0x14)
                                                                     & 0xfffffffe);
                                                      }
                                                      if (uVar22 == 0) {
                                                        return 0;
                                                      }
                                                      FUN_0c9c1eac(*(undefined4 *)
                                                                    ((int)puVar27 + 0x10),
                                                                   *(uint *)((int)puVar27 + 8) &
                                                                   0xfffffffe);
                                                      return 0;
                                                    }
                                                    puVar4[-0x1f] = uVar11;
                                                    puVar4[-0x20] = uVar19;
                                                    puVar4[-0x21] = uVar23;
                                                    puVar4[-0x22] = uVar17;
                                                    puVar4[-0x23] = uVar3;
                                                    puVar4[-0x24] = (uint)(puVar4 + -0x1e);
                                                    puVar4[-0x25] = (uint)puVar38;
                                                    puVar4[-0x26] = uVar22;
                                                    puVar4[-0x27] = uVar15;
                                                    puVar7 = puVar4 + -0x3e;
                                                    puVar27 = puVar4 + -0x3e;
                                                    puVar33 = puVar4 + -0x3e;
                                                    uVar3 = func_0x0c5975d8(uVar31);
                                                    if (uVar3 < 0xb) {
                                                      *(byte *)(puVar4 + -0x3c) = (byte)(uVar3 << 1)
                                                      ;
                                                      pbVar10 = (byte *)((int)puVar4 + -0xef);
                                                      if (uVar3 != 0) goto LAB_0c4015b2;
                                                    }
                                                    else {
                                                      uVar17 = uVar3 + 0x10 & 0xfffffff0;
                                                      pbVar10 = (byte *)FUN_0c9c1e5c(uVar17);
                                                      puVar4[-0x3c] = uVar17 | 1;
                                                      puVar4[-0x3b] = uVar3;
                                                      puVar4[-0x3a] = (uint)pbVar10;
LAB_0c4015b2:
                                                      pbVar10 = (byte *)func_0x0c595e30(pbVar10,
                                                  uVar31,uVar3);
                                                  }
                                                  pbVar10[uVar3] = 0;
                                                  uVar3 = func_0x0c5975d8(uVar21);
                                                  if (uVar3 < 0xb) {
                                                    *(byte *)(puVar4 + -0x39) = (byte)(uVar3 << 1);
                                                    pbVar10 = (byte *)((int)puVar4 + -0xe3);
                                                    if (uVar3 != 0) goto LAB_0c40158a;
                                                  }
                                                  else {
                                                    uVar31 = uVar3 + 0x10 & 0xfffffff0;
                                                    pbVar10 = (byte *)FUN_0c9c1e5c(uVar31);
                                                    puVar4[-0x39] = uVar31 | 1;
                                                    puVar4[-0x38] = uVar3;
                                                    puVar4[-0x37] = (uint)pbVar10;
LAB_0c40158a:
                                                    pbVar10 = (byte *)func_0x0c595e30(pbVar10,uVar21
                                                                                      ,uVar3);
                                                  }
                                                  uVar11 = 0;
                                                  uVar36 = *(uint *)(iVar12 + 0xac);
                                                  uVar15 = puVar4[-0x3c];
                                                  uVar22 = (byte)uVar15 & 1;
                                                  puVar4[-0x3d] = *(int *)(iVar12 + 4) + 0x4c;
                                                  puVar4[-0x2f] = uVar36;
                                                  pbVar10[uVar3] = 0;
                                                  if (((byte)uVar15 & 1) == 0) {
                                                    puVar7 = puVar4 + -0x2e;
                                                    uVar39 = *(undefined8 *)(puVar4 + -0x3c);
                                                    uVar21 = puVar4[-0x3a];
                                                    uVar3 = uVar31;
                                                    goto LAB_0c401426;
                                                  }
                                                  uVar3 = puVar4[-0x3b];
                                                  uVar17 = puVar4[-0x3a];
                                                  if (uVar3 < 0xb) {
                                                    *(byte *)(puVar4 + -0x2e) = (byte)(uVar3 << 1);
                                                    pbVar10 = (byte *)((int)puVar4 + -0xb7);
LAB_0c401566:
                                                    uVar21 = uVar3 + 1;
                                                    func_0x0c595c58(pbVar10,uVar17,uVar21);
                                                    goto LAB_0c40142a;
                                                  }
                                                  if (uVar3 < 0xfffffff0) {
                                                    uVar23 = uVar3 + 0x10 & 0xfffffff0;
                                                    pbVar10 = (byte *)FUN_0c9c1e5c(uVar23);
                                                    puVar4[-0x2e] = uVar23 | 1;
                                                    puVar4[-0x2d] = uVar3;
                                                    puVar4[-0x2c] = (uint)pbVar10;
                                                    goto LAB_0c401566;
                                                  }
LAB_0c4015fa:
                                                  uVar14 = 0xc4015ff;
                                                  uVar39 = FUN_0ca47fd4();
                                                  uVar13 = (undefined4)((ulonglong)uVar39 >> 0x20);
                                                  uVar36 = (uint)uVar39;
                                                  uVar15 = uVar36;
                                                  puVar38 = (undefined1 *)puVar7;
                                                  if (uVar36 != 0) {
                                                    *(undefined4 *)((int)puVar7 + -4) = uVar14;
                                                    *(uint *)((int)puVar7 + -8) = uVar19;
                                                    *(uint *)((int)puVar7 + -0xc) = uVar23;
                                                    *(uint *)((int)puVar7 + -0x10) = uVar17;
                                                    *(uint *)((int)puVar7 + -0x14) = uVar31;
                                                    *(uint **)((int)puVar7 + -0x18) = puVar7;
                                                    *(uint *)((int)puVar7 + -0x1c) = uVar21;
                                                    *(uint *)((int)puVar7 + -0x20) = uVar22;
                                                    *(uint *)((int)puVar7 + -0x24) = uVar3;
                                                    puVar38 = (undefined1 *)((int)puVar7 + -0x80);
                                                    uVar3 = func_0x0c5975d8(uVar13);
                                                    if (uVar3 < 0xb) {
                                                      *(char *)((int)puVar7 + -0x78) =
                                                           (char)(uVar3 << 1);
                                                      puVar20 = (undefined1 *)((int)puVar7 + -0x77);
                                                      if (uVar3 != 0) goto LAB_0c4017fe;
                                                    }
                                                    else {
                                                      uVar23 = uVar3 + 0x10 & 0xfffffff0;
                                                      puVar20 = (undefined1 *)FUN_0c9c1e5c(uVar23);
                                                      *(uint *)((int)puVar7 + -0x78) = uVar23 | 1;
                                                      *(uint *)((int)puVar7 + -0x74) = uVar3;
                                                      *(undefined1 **)((int)puVar7 + -0x70) =
                                                           puVar20;
LAB_0c4017fe:
                                                      puVar20 = (undefined1 *)
                                                                func_0x0c595e30(puVar20,uVar13,uVar3
                                                                               );
                                                    }
                                                    puVar20[uVar3] = 0;
                                                    uVar15 = uVar11;
                                                    uVar22 = uVar36;
                                                    uVar21 = uVar11;
                                                  }
                                                  uVar3 = func_0x0c5975d8(uVar15);
                                                  if (uVar3 < 0xb) {
                                                    puVar38[0x14] = (char)(uVar3 << 1);
                                                    puVar20 = puVar38 + 0x15;
                                                    if (uVar3 != 0) goto LAB_0c4017d6;
                                                  }
                                                  else {
                                                    uVar23 = uVar3 + 0x10 & 0xfffffff0;
                                                    puVar20 = (undefined1 *)FUN_0c9c1e5c(uVar23);
                                                    *(uint *)(puVar38 + 0x14) = uVar23 | 1;
                                                    *(uint *)(puVar38 + 0x18) = uVar3;
                                                    *(undefined1 **)(puVar38 + 0x1c) = puVar20;
LAB_0c4017d6:
                                                    puVar20 = (undefined1 *)
                                                              func_0x0c595e30(puVar20,uVar21,uVar3);
                                                  }
                                                  uVar13 = *(undefined4 *)(uVar22 + 0xac);
                                                  bVar30 = puVar38[8];
                                                  *(int *)(puVar38 + 4) =
                                                       *(int *)(uVar22 + 4) + 0x4c;
                                                  *(undefined4 *)(puVar38 + 0x3c) = uVar13;
                                                  puVar20[uVar3] = 0;
                                                  if ((bVar30 & 1) == 0) {
                                                    *(undefined4 *)(puVar38 + 0x40) =
                                                         *(undefined4 *)(puVar38 + 8);
                                                    *(undefined4 *)(puVar38 + 0x44) =
                                                         *(undefined4 *)(puVar38 + 0xc);
                                                    *(undefined4 *)(puVar38 + 0x48) =
                                                         *(undefined4 *)(puVar38 + 0x10);
                                                  }
                                                  else {
                                                    uVar3 = *(uint *)(puVar38 + 0xc);
                                                    uVar13 = *(undefined4 *)(puVar38 + 0x10);
                                                    if (uVar3 < 0xb) {
                                                      puVar38[0x40] = (char)(uVar3 << 1);
                                                      puVar20 = puVar38 + 0x41;
                                                    }
                                                    else {
                                                      if (0xffffffef < uVar3) goto LAB_0c401846;
                                                      uVar23 = uVar3 + 0x10 & 0xfffffff0;
                                                      puVar20 = (undefined1 *)FUN_0c9c1e5c(uVar23);
                                                      *(uint *)(puVar38 + 0x40) = uVar23 | 1;
                                                      *(uint *)(puVar38 + 0x44) = uVar3;
                                                      *(undefined1 **)(puVar38 + 0x48) = puVar20;
                                                    }
                                                    func_0x0c595c58(puVar20,uVar13,uVar3 + 1);
                                                  }
                                                  bVar26 = puVar38[0x14];
                                                  if ((bVar26 & 1) == 0) {
                                                    *(undefined4 *)(puVar38 + 0x54) =
                                                         *(undefined4 *)(puVar38 + 0x1c);
                                                    *(undefined4 *)(puVar38 + 0x50) =
                                                         *(undefined4 *)(puVar38 + 0x18);
                                                    *(undefined4 *)(puVar38 + 0x4c) =
                                                         *(undefined4 *)(puVar38 + 0x14);
                                                  }
                                                  else {
                                                    uVar3 = *(uint *)(puVar38 + 0x18);
                                                    uVar13 = *(undefined4 *)(puVar38 + 0x1c);
                                                    if (uVar3 < 0xb) {
                                                      puVar38[0x4c] = (char)(uVar3 << 1);
                                                      puVar20 = puVar38 + 0x4d;
                                                    }
                                                    else {
                                                      if (0xffffffef < uVar3) {
LAB_0c401846:
                                                        uVar13 = FUN_0ca47fd4();
                                                        *(undefined1 **)(puVar38 + -0x84) = puVar38;
                                                        return uVar13;
                                                      }
                                                      uVar23 = uVar3 + 0x10 & 0xfffffff0;
                                                      puVar20 = (undefined1 *)FUN_0c9c1e5c(uVar23);
                                                      *(uint *)(puVar38 + 0x4c) = uVar23 | 1;
                                                      *(uint *)(puVar38 + 0x50) = uVar3;
                                                      *(undefined1 **)(puVar38 + 0x54) = puVar20;
                                                    }
                                                    func_0x0c595c58(puVar20,uVar13,uVar3 + 1);
                                                  }
                                                  *(undefined4 *)(puVar38 + 0x30) = 0;
                                                  puVar5 = (undefined4 *)FUN_0c9c1e5c(0x20);
                                                  if (puVar5 == (undefined4 *)0x0) {
                                                    bVar29 = puVar38[0x4c] & 1;
                                                    bVar28 = puVar38[0x40] & 1;
                                                  }
                                                  else {
                                                    bVar28 = 0;
                                                    bVar29 = 0;
                                                    *puVar5 = 0x2cdab0a0;
                                                    puVar5[1] = *(undefined4 *)(puVar38 + 0x3c);
                                                    uVar13 = *(undefined4 *)(puVar38 + 0x40);
                                                    uVar14 = *(undefined4 *)(puVar38 + 0x44);
                                                    uVar34 = *(undefined4 *)(puVar38 + 0x48);
                                                    *(undefined4 *)(puVar38 + 0x40) = 0;
                                                    *(undefined4 *)(puVar38 + 0x44) = 0;
                                                    *(undefined4 *)(puVar38 + 0x48) = 0;
                                                    puVar5[2] = uVar13;
                                                    puVar5[3] = uVar14;
                                                    puVar5[4] = uVar34;
                                                    uVar13 = *(undefined4 *)(puVar38 + 0x50);
                                                    uVar14 = *(undefined4 *)(puVar38 + 0x54);
                                                    puVar5[5] = *(undefined4 *)(puVar38 + 0x4c);
                                                    puVar5[6] = uVar13;
                                                    puVar5[7] = uVar14;
                                                    *(undefined4 *)(puVar38 + 0x4c) = 0;
                                                    *(undefined4 *)(puVar38 + 0x50) = 0;
                                                    *(undefined4 *)(puVar38 + 0x54) = 0;
                                                  }
                                                  *(undefined4 **)(puVar38 + 0x30) = puVar5;
                                                  FUN_0c401b64(*(undefined4 *)(puVar38 + 4),
                                                               puVar38 + 0x20);
                                                  piVar6 = *(int **)(puVar38 + 0x30);
                                                  if (piVar6 == (int *)(puVar38 + 0x20)) {
                                                    (**(code **)(*(int *)(puVar38 + 0x20) + 0x10))()
                                                    ;
                                                  }
                                                  else if (piVar6 != (int *)0x0) {
                                                    (**(code **)(*piVar6 + 0x14))();
                                                  }
                                                  if (bVar29 != 0) {
                                                    FUN_0c9c1eac(*(undefined4 *)(puVar38 + 0x54),
                                                                 *(uint *)(puVar38 + 0x4c) &
                                                                 0xfffffffe);
                                                  }
                                                  if (bVar28 != 0) {
                                                    FUN_0c9c1eac(*(undefined4 *)(puVar38 + 0x48),
                                                                 *(uint *)(puVar38 + 0x40) &
                                                                 0xfffffffe);
                                                  }
                                                  if ((bVar26 & 1) != 0) {
                                                    FUN_0c9c1eac(*(undefined4 *)(puVar38 + 0x1c),
                                                                 *(uint *)(puVar38 + 0x14) &
                                                                 0xfffffffe);
                                                  }
                                                  if ((bVar30 & 1) == 0) {
                                                    return 0;
                                                  }
                                                  FUN_0c9c1eac(*(undefined4 *)(puVar38 + 0x10),
                                                               *(uint *)(puVar38 + 8) & 0xfffffffe);
                                                  return 0;
                                                  }
                                                  uVar21 = uVar15 + 0x10 & 0xfffffff0;
                                                  puVar4[-0x1e] = uVar21;
                                                  pbVar10 = (byte *)FUN_0c9c1e5c(uVar21);
                                                  puVar4[-0xe] = (uint)pbVar10;
                                                  puVar4[-0x10] = puVar4[-0x1e] | 1;
                                                  puVar4[-0xf] = uVar15;
                                                }
                                                func_0x0c595c58(pbVar10,uVar19,uVar15 + 1);
                                              }
                                              uVar11 = 0x20;
                                              puVar4[-0x14] = 0;
                                              uVar21 = uVar22;
                                              puVar20 = puVar38;
                                              uVar15 = uVar3;
                                            }
                                            *(uint *)((int)puVar27 + 0x44) = uVar15;
                                            *(undefined1 **)((int)puVar27 + 0x48) = puVar20;
                                            *(uint *)((int)puVar27 + 0x4c) = uVar23;
                                            puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar11);
                                            if (puVar5 == (undefined4 *)0x0) {
                                              bVar30 = *(byte *)((int)puVar27 + 0x38) & 1;
                                            }
                                            else {
                                              bVar30 = 0;
                                              *puVar5 = 0x2cdab3b8;
                                              puVar5[1] = *(undefined4 *)((int)puVar27 + 0x34);
                                              uVar13 = *(undefined4 *)((int)puVar27 + 0x38);
                                              uVar14 = *(undefined4 *)((int)puVar27 + 0x3c);
                                              uVar34 = *(undefined4 *)((int)puVar27 + 0x40);
                                              *(undefined4 *)((int)puVar27 + 0x38) = 0;
                                              puVar5[2] = uVar13;
                                              puVar5[3] = uVar14;
                                              puVar5[4] = uVar34;
                                              *(undefined4 *)((int)puVar27 + 0x3c) = 0;
                                              *(undefined4 *)((int)puVar27 + 0x40) = 0;
                                              puVar5[5] = uVar15;
                                              puVar5[6] = puVar20;
                                              puVar5[7] = uVar23;
                                            }
                                            *(undefined4 **)((int)puVar27 + 0x28) = puVar5;
                                            FUN_0c401b64(uVar17,(int *)((int)puVar27 + 0x18));
                                            piVar6 = *(int **)((int)puVar27 + 0x28);
                                            if (piVar6 == (int *)((int)puVar27 + 0x18)) {
                                              (**(code **)(*(int *)((int)puVar27 + 0x18) + 0x10))();
                                            }
                                            else if (piVar6 != (int *)0x0) {
                                              (**(code **)(*piVar6 + 0x14))();
                                            }
                                            if (bVar30 != 0) {
                                              FUN_0c9c1eac(*(undefined4 *)((int)puVar27 + 0x40),
                                                           *(uint *)((int)puVar27 + 0x38) &
                                                           0xfffffffe);
                                            }
                                            uVar13 = FUN_0c41beb4(*(undefined4 *)(uVar21 + 4));
                                            if (*(int *)((int)puVar27 + 4) == 0) {
                                              return uVar13;
                                            }
                                            uVar13 = *(undefined4 *)((int)puVar27 + 0x14);
                                            uVar3 = *(uint *)((int)puVar27 + 0xc) & 0xfffffffe;
                                            uVar14 = *(undefined4 *)((int)puVar27 + 0x60);
                                            uVar34 = *(undefined4 *)((int)puVar27 + 0x74);
                                            puVar38 = (undefined1 *)((int)puVar27 + 0x78);
                                            goto code_r0x0c9c1eac;
                                          }
                                          uVar3 = uVar19 + 0x10 & 0xfffffff0;
                                          pbVar10 = (byte *)FUN_0c9c1e5c(uVar3);
                                          puVar4[4] = uVar3 | 1;
                                          puVar4[5] = uVar19;
                                          puVar4[6] = (uint)pbVar10;
                                        }
                                        func_0x0c595c58(pbVar10,uVar31,uVar19 + 1);
LAB_0c401134:
                                        puVar4[7] = uVar15;
                                        puVar4[0xc] = 0;
                                        puVar5 = (undefined4 *)FUN_0c9c1e5c(0x18);
                                        if (puVar5 == (undefined4 *)0x0) {
                                          bVar26 = (byte)puVar4[4] & 1;
                                        }
                                        else {
                                          bVar26 = 0;
                                          *puVar5 = 0x2cdab370;
                                          puVar5[1] = puVar4[3];
                                          uVar3 = puVar4[4];
                                          uVar23 = puVar4[5];
                                          uVar19 = puVar4[6];
                                          puVar4[4] = 0;
                                          puVar4[5] = 0;
                                          puVar4[6] = 0;
                                          puVar5[2] = uVar3;
                                          puVar5[3] = uVar23;
                                          puVar5[4] = uVar19;
                                          puVar5[5] = uVar15;
                                        }
                                        puVar4[0xc] = (uint)puVar5;
                                        FUN_0c401b64(uVar17,puVar4 + 8);
                                        puVar27 = (uint *)puVar4[0xc];
                                        if (puVar27 == puVar4 + 8) {
                                          (**(code **)(puVar4[8] + 0x10))();
                                        }
                                        else if (puVar27 != (uint *)0x0) {
                                          (**(code **)(*puVar27 + 0x14))();
                                        }
                                        if (bVar26 != 0) {
                                          FUN_0c9c1eac(puVar4[6],puVar4[4] & 0xfffffffe);
                                        }
                                        uVar13 = FUN_0c41beb4(*(undefined4 *)(uVar21 + 4));
                                        if ((bVar30 & 1) != 0) {
                                          FUN_0c9c1eac(puVar4[2],*puVar4 & 0xfffffffe);
                                          return uVar13;
                                        }
                                        return uVar13;
                                      }
                                      uVar23 = uVar3 + 0x10 & 0xfffffff0;
                                      puVar38 = (undefined1 *)FUN_0c9c1e5c(uVar23);
                                      *(uint *)(pbVar10 + -0x2d0) = uVar23 | 1;
                                      *(uint *)(pbVar10 + -0x2cc) = uVar3;
                                      *(undefined1 **)(pbVar10 + -0x2c8) = puVar38;
                                    }
                                    func_0x0c595c58(puVar38,uVar13,uVar3 + 1);
LAB_0c400fdc:
                                    *(uint *)(pbVar10 + -0x2c4) = uVar21;
                                    *(undefined4 *)(pbVar10 + -0x2b0) = 0;
                                    puVar5 = (undefined4 *)FUN_0c9c1e5c(0x18);
                                    if (puVar5 == (undefined4 *)0x0) {
                                      bVar26 = pbVar10[-0x2d0] & 1;
                                    }
                                    else {
                                      bVar26 = 0;
                                      *puVar5 = 0x2cdab178;
                                      puVar5[1] = *(undefined4 *)(pbVar10 + -0x2d4);
                                      uVar13 = *(undefined4 *)(pbVar10 + -0x2d0);
                                      uVar14 = *(undefined4 *)(pbVar10 + -0x2cc);
                                      uVar34 = *(undefined4 *)(pbVar10 + -0x2c8);
                                      *(undefined4 *)(pbVar10 + -0x2d0) = 0;
                                      *(undefined4 *)(pbVar10 + -0x2cc) = 0;
                                      *(undefined4 *)(pbVar10 + -0x2c8) = 0;
                                      puVar5[2] = uVar13;
                                      puVar5[3] = uVar14;
                                      puVar5[4] = uVar34;
                                      puVar5[5] = uVar21;
                                    }
                                    *(undefined4 **)(pbVar10 + -0x2b0) = puVar5;
                                    FUN_0c401b64(iVar12,pbVar10 + -0x2c0);
                                    piVar6 = *(int **)(pbVar10 + -0x2b0);
                                    if ((byte *)piVar6 == pbVar10 + -0x2c0) {
                                      (**(code **)(*(int *)(pbVar10 + -0x2c0) + 0x10))();
                                    }
                                    else if (piVar6 != (int *)0x0) {
                                      (**(code **)(*piVar6 + 0x14))();
                                    }
                                    if (bVar26 != 0) {
                                      FUN_0c9c1eac(*(undefined4 *)(pbVar10 + -0x2c8),
                                                   *(uint *)(pbVar10 + -0x2d0) & 0xfffffffe);
                                    }
                                    uVar13 = FUN_0c41beb4(*(undefined4 *)(iVar16 + 4));
                                    if ((bVar30 & 1) != 0) {
                                      FUN_0c9c1eac(*(undefined4 *)(pbVar10 + -0x2d8),
                                                   *(uint *)(pbVar10 + -0x2e0) & 0xfffffffe);
                                      return uVar13;
                                    }
                                    return uVar13;
                                  }
                                  uVar23 = uVar3 + 0x10 & 0xfffffff0;
                                  puVar38 = (undefined1 *)FUN_0c9c1e5c(uVar23);
                                  *(uint *)(pbVar10 + -0x270) = uVar23 | 1;
                                  *(uint *)(pbVar10 + -0x26c) = uVar3;
                                  *(undefined1 **)(pbVar10 + -0x268) = puVar38;
                                }
                                func_0x0c595c58(puVar38,uVar13,uVar3 + 1);
                              }
                              *(undefined4 *)(pbVar10 + -0x264) = uVar14;
                              *(undefined4 *)(pbVar10 + -0x250) = 0;
                              puVar5 = (undefined4 *)FUN_0c9c1e5c(0x18);
                              if (puVar5 == (undefined4 *)0x0) {
                                bVar26 = pbVar10[-0x270] & 1;
                              }
                              else {
                                bVar26 = 0;
                                *puVar5 = 0x2cdab400;
                                puVar5[1] = *(undefined4 *)(pbVar10 + -0x274);
                                uVar13 = *(undefined4 *)(pbVar10 + -0x270);
                                uVar34 = *(undefined4 *)(pbVar10 + -0x26c);
                                uVar18 = *(undefined4 *)(pbVar10 + -0x268);
                                *(undefined4 *)(pbVar10 + -0x270) = 0;
                                *(undefined4 *)(pbVar10 + -0x26c) = 0;
                                *(undefined4 *)(pbVar10 + -0x268) = 0;
                                puVar5[2] = uVar13;
                                puVar5[3] = uVar34;
                                puVar5[4] = uVar18;
                                puVar5[5] = uVar14;
                              }
                              *(undefined4 **)(pbVar10 + -0x250) = puVar5;
                              FUN_0c401b64(iVar12,pbVar10 + -0x260);
                              piVar6 = *(int **)(pbVar10 + -0x250);
                              if ((byte *)piVar6 == pbVar10 + -0x260) {
                                (**(code **)(*(int *)(pbVar10 + -0x260) + 0x10))();
                              }
                              else if (piVar6 != (int *)0x0) {
                                (**(code **)(*piVar6 + 0x14))();
                              }
                              if (bVar26 != 0) {
                                FUN_0c9c1eac(*(undefined4 *)(pbVar10 + -0x268),
                                             *(uint *)(pbVar10 + -0x270) & 0xfffffffe);
                              }
                              uVar13 = FUN_0c41beb4(*(undefined4 *)(iVar25 + 4));
                              if ((bVar30 & 1) == 0) {
                                return uVar13;
                              }
                              uVar13 = *(undefined4 *)(pbVar10 + -0x278);
                              uVar3 = *(uint *)(pbVar10 + -0x280) & 0xfffffffe;
                              uVar14 = *(undefined4 *)(pbVar10 + -0x238);
                              uVar34 = *(undefined4 *)(pbVar10 + -0x224);
                              puVar38 = pbVar10 + -0x220;
                              goto code_r0x0c9c1eac;
                            }
                            uVar21 = uVar23 + 0x10 & 0xfffffff0;
                            puVar38 = (undefined1 *)FUN_0c9c1e5c(uVar21);
                            *(uint *)(pbVar10 + -0x210) = uVar21 | 1;
                            *(uint *)(pbVar10 + -0x20c) = uVar23;
                            *(undefined1 **)(pbVar10 + -0x208) = puVar38;
                          }
                          func_0x0c595c58(puVar38,uVar34,uVar23 + 1);
                        }
                        uVar15 = 0;
                        *(int *)(pbVar10 + -0x204) = iVar16;
                        *(undefined4 *)(pbVar10 + -0x1f0) = 0;
                        puVar9 = (undefined4 *)FUN_0c9c1e5c(0x18);
                        puVar5 = puVar8;
                        iVar25 = iVar16;
LAB_0c400d42:
                        if (puVar9 == (undefined4 *)0x0) {
                          uVar15 = (byte)puVar32[4] & 1;
                        }
                        else {
                          *puVar9 = 0x2cdab274;
                          puVar9[1] = puVar32[3];
                          uVar23 = puVar32[4];
                          uVar21 = puVar32[5];
                          uVar17 = puVar32[6];
                          puVar32[4] = uVar15;
                          puVar32[5] = uVar15;
                          puVar32[6] = uVar15;
                          puVar9[2] = uVar23;
                          puVar9[3] = uVar21;
                          puVar9[4] = uVar17;
                          puVar9[5] = iVar25;
                        }
                        puVar32[0xc] = (uint)puVar9;
                        FUN_0c401b64(iVar12,puVar32 + 8);
                        puVar4 = (uint *)puVar32[0xc];
                        if (puVar4 == puVar32 + 8) {
                          (**(code **)(puVar32[8] + 0x10))();
                        }
                        else if (puVar4 != (uint *)0x0) {
                          (**(code **)(*puVar4 + 0x14))();
                        }
                        if (uVar15 != 0) {
                          FUN_0c9c1eac(puVar32[6],puVar32[4] & 0xfffffffe);
                        }
                        uVar13 = FUN_0c41beb4(puVar5[1]);
                        if (uVar3 != 0) {
                          FUN_0c9c1eac(puVar32[2],*puVar32 & 0xfffffffe);
                          return uVar13;
                        }
                        return uVar13;
                      }
                      puVar38 = (undefined1 *)FUN_0c9c1e5c((uint)(puVar5 + 4) & 0xfffffff0);
                      *(uint *)(pbVar10 + -0x1ac) = (uint)(puVar5 + 4) & 0xfffffff0 | 1;
                      *(undefined4 **)(pbVar10 + -0x1a8) = puVar5;
                      *(undefined1 **)(pbVar10 + -0x1a4) = puVar38;
                    }
                    func_0x0c595c58(puVar38,uVar13,(int)puVar5 + 1);
LAB_0c400bea:
                    *(undefined4 *)(pbVar10 + -400) = 0;
                    puVar5 = (undefined4 *)FUN_0c9c1e5c(0x14);
                    if (puVar5 == (undefined4 *)0x0) {
                      bVar26 = pbVar10[-0x1ac] & 1;
                    }
                    else {
                      bVar26 = 0;
                      *puVar5 = 0x2cdab34c;
                      puVar5[1] = *(undefined4 *)(pbVar10 + -0x1b0);
                      uVar13 = *(undefined4 *)(pbVar10 + -0x1a8);
                      uVar14 = *(undefined4 *)(pbVar10 + -0x1a4);
                      puVar5[2] = *(undefined4 *)(pbVar10 + -0x1ac);
                      puVar5[3] = uVar13;
                      puVar5[4] = uVar14;
                      *(undefined4 *)(pbVar10 + -0x1ac) = 0;
                      *(undefined4 *)(pbVar10 + -0x1a8) = 0;
                      *(undefined4 *)(pbVar10 + -0x1a4) = 0;
                    }
                    *(undefined4 **)(pbVar10 + -400) = puVar5;
                    FUN_0c401b64(iVar25,pbVar10 + -0x1a0);
                    piVar6 = *(int **)(pbVar10 + -400);
                    if ((byte *)piVar6 == pbVar10 + -0x1a0) {
                      (**(code **)(*(int *)(pbVar10 + -0x1a0) + 0x10))();
                    }
                    else if (piVar6 != (int *)0x0) {
                      (**(code **)(*piVar6 + 0x14))();
                    }
                    if (bVar26 != 0) {
                      FUN_0c9c1eac(*(undefined4 *)(pbVar10 + -0x1a4),
                                   *(uint *)(pbVar10 + -0x1ac) & 0xfffffffe);
                    }
                    uVar13 = FUN_0c41beb4(*(undefined4 *)(uVar15 + 4));
                    if ((bVar30 & 1) != 0) {
                      FUN_0c9c1eac(*(undefined4 *)(pbVar10 + -0x1b4),
                                   *(uint *)(pbVar10 + -0x1bc) & 0xfffffffe);
                      return uVar13;
                    }
                    return uVar13;
                  }
                  uVar15 = uVar21 + 0x10 & 0xfffffff0;
                  puVar38 = (undefined1 *)FUN_0c9c1e5c(uVar15);
                  *(uint *)(pbVar10 + -0x44) = uVar15 | 1;
                  *(uint *)(pbVar10 + -0x40) = uVar21;
                  *(undefined1 **)(pbVar10 + -0x3c) = puVar38;
                }
                func_0x0c595c58(puVar38,iVar12,uVar21 + 1);
              }
              *(undefined4 *)(pbVar10 + -0x28) = 0;
              puVar7 = (uint *)FUN_0c9c1e5c(0x18);
              puVar4 = puVar7;
              puVar24 = (uint *)(pbVar10 + -0x58);
              if (puVar7 == (uint *)0x0) {
                bVar30 = pbVar10[-0x44] & 1;
                goto LAB_0c400ace;
              }
            }
            bVar30 = 0;
            uVar21 = puVar24[3];
            *puVar7 = 0x2cdab0c4;
            puVar7[1] = uVar21;
            puVar7[2] = puVar24[4];
            uVar21 = puVar24[6];
            uVar15 = puVar24[7];
            puVar7[3] = puVar24[5];
            puVar7[4] = uVar21;
            puVar7[5] = uVar15;
            puVar24[5] = 0;
            puVar24[6] = 0;
            puVar24[7] = 0;
            puVar7 = puVar4;
            puVar27 = puVar24;
LAB_0c400ace:
            puVar27[0xc] = (uint)puVar7;
            FUN_0c401b64(uVar3,puVar27 + 8);
            puVar4 = (uint *)puVar27[0xc];
            if (puVar4 == puVar27 + 8) {
              (**(code **)(puVar27[8] + 0x10))();
            }
            else if (puVar4 != (uint *)0x0) {
              (**(code **)(*puVar4 + 0x14))();
            }
            if (bVar30 != 0) {
              FUN_0c9c1eac(puVar27[7],puVar27[5] & 0xfffffffe);
            }
            if (uVar23 == 0) {
              return 0;
            }
            FUN_0c9c1eac(puVar27[2],*puVar27 & 0xfffffffe);
            return 0;
          }
          uVar3 = uVar23 + 0x10 & 0xfffffff0;
          puVar38 = (undefined1 *)FUN_0c9c1e5c(uVar3);
          *(uint *)(pbVar10 + 0x14) = uVar3 | 1;
          *(uint *)(pbVar10 + 0x18) = uVar23;
          *(undefined1 **)(pbVar10 + 0x1c) = puVar38;
        }
        func_0x0c595c58(puVar38,uVar14,uVar23 + 1);
      }
      *(undefined4 *)(pbVar10 + 0x30) = 0;
      puVar5 = (undefined4 *)FUN_0c9c1e5c(0x14);
      if (puVar5 == (undefined4 *)0x0) {
        bVar26 = pbVar10[0x14] & 1;
      }
      else {
        bVar26 = 0;
        *puVar5 = 0x2cdab3dc;
        puVar5[1] = *(undefined4 *)(pbVar10 + 0x10);
        uVar13 = *(undefined4 *)(pbVar10 + 0x18);
        uVar14 = *(undefined4 *)(pbVar10 + 0x1c);
        puVar5[2] = *(undefined4 *)(pbVar10 + 0x14);
        puVar5[3] = uVar13;
        puVar5[4] = uVar14;
        *(undefined4 *)(pbVar10 + 0x14) = 0;
        *(undefined4 *)(pbVar10 + 0x18) = 0;
        *(undefined4 *)(pbVar10 + 0x1c) = 0;
      }
      *(undefined4 **)(pbVar10 + 0x30) = puVar5;
      FUN_0c401b64(iVar12,pbVar10 + 0x20);
      piVar6 = *(int **)(pbVar10 + 0x30);
      if ((byte *)piVar6 == pbVar10 + 0x20) {
        (**(code **)(*(int *)(pbVar10 + 0x20) + 0x10))();
      }
      else if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x14))();
      }
      if (bVar26 != 0) {
        FUN_0c9c1eac(*(undefined4 *)(pbVar10 + 0x1c),*(uint *)(pbVar10 + 0x14) & 0xfffffffe);
      }
      uVar13 = FUN_0c41beb4(*(undefined4 *)(uVar15 + 4));
      if ((bVar30 & 1) == 0) {
        return uVar13;
      }
      uVar13 = *(undefined4 *)(pbVar10 + 0xc);
      uVar3 = *(uint *)(pbVar10 + 4) & 0xfffffffe;
      uVar14 = *(undefined4 *)(pbVar10 + 0x44);
      uVar34 = *(undefined4 *)(pbVar10 + 0x54);
      puVar38 = pbVar10 + 0x58;
code_r0x0c9c1eac:
      *(undefined4 *)(puVar38 + -4) = uVar34;
      *(undefined4 *)(puVar38 + -8) = uVar14;
      uVar13 = FUN_0c9c1e9c(uVar13,uVar3);
      return uVar13;
    }
    uVar21 = uStack_54 + 0x10 & 0xfffffff0;
    puVar4 = (uint *)FUN_0c9c1e5c(uVar21);
    auStack_44 = (undefined1  [4])(uVar21 | 1);
    uStack_40 = uVar3;
    puStack_3c = puVar4;
  }
  func_0x0c595c58(puVar4,puVar27,uVar3 + 1);
LAB_0c4007fa:
  piStack_28 = (int *)0x0;
  piStack_28 = (int *)FUN_0c9c1e5c(0x18);
  if (piStack_28 == (int *)0x0) {
    uVar3 = (uint)auStack_44 & 1;
  }
  else {
    uVar3 = 0;
    *piStack_28 = 0x2cdab1e4;
    piStack_28[1] = iStack_4c;
    piStack_28[2] = iStack_48;
    piStack_28[3] = (int)auStack_44;
    piStack_28[4] = uStack_40;
    piStack_28[5] = (int)puStack_3c;
    auStack_44 = (undefined1  [4])0x0;
    uStack_40 = 0;
    puStack_3c = (uint *)0x0;
  }
  FUN_0c401b64(uVar23,aiStack_38);
  if (piStack_28 == aiStack_38) {
    (**(code **)(aiStack_38[0] + 0x10))();
  }
  else if (piStack_28 != (int *)0x0) {
    (**(code **)(*piStack_28 + 0x14))();
  }
  if (uVar3 != 0) {
    FUN_0c9c1eac(puStack_3c,(uint)auStack_44 & 0xfffffffe);
  }
  if (((uint)auVar2 & 1) == 0) {
    return 0;
  }
  FUN_0c9c1eac(puStack_50,(uint)auStack_58 & 0xfffffffe);
  return 0;
}


