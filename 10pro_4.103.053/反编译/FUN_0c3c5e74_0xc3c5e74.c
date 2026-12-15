// FUN_0c3c5e74 @ 0xc3c5e74  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3c5e74(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint *unaff_r4;
  uint *puVar17;
  uint *unaff_r5;
  uint *unaff_r6;
  uint **ppuVar18;
  uint **ppuVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  uint *puStack_78;
  uint *puStack_74;
  uint *puStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  uint *puStack_28;
  uint *puVar12;
  
  puVar9 = (uint *)param_1[0xb];
  puVar11 = param_1 + 10;
  uVar5 = puVar9[1];
  if (puVar11 != puVar9) {
    puVar9 = puVar9 + -8;
    do {
      puVar10 = (uint *)puVar9[0xb];
      puVar8 = puVar9 + 10;
      uVar6 = puVar10[1];
      puVar4 = puVar10 + -8;
      puVar13 = puVar9;
      puVar7 = (uint *)(uVar5 - 0x20);
      if (puVar8 != puVar10) {
        do {
          puStack_4c = puVar7;
          puStack_50 = puVar11;
          puStack_54 = puVar9;
          puVar7 = (uint *)puVar4[0xb];
          puStack_44 = puVar4 + 10;
          uVar5 = puVar7[1];
          puVar13 = puVar7 + -8;
          puVar11 = puVar4;
          puVar9 = (uint *)(uVar6 - 0x20);
          if (puStack_44 != puVar7) {
            do {
              puStack_58 = puVar9;
              puStack_5c = puVar8;
              puStack_60 = puVar4;
              puVar8 = (uint *)puVar13[0xb];
              puStack_48 = puVar13 + 10;
              uVar6 = puVar8[1];
              puVar11 = puVar8 + -8;
              puVar9 = puVar13;
              puVar7 = (uint *)(uVar5 - 0x20);
              if (puStack_48 != puVar8) {
                do {
                  puStack_64 = puVar7;
                  puStack_68 = puVar13;
                  puVar7 = (uint *)puVar11[0xb];
                  puVar8 = puVar11 + 10;
                  uVar5 = puVar7[1];
                  puVar9 = puVar7 + -8;
                  puVar13 = puVar11;
                  puVar11 = (uint *)(uVar6 - 0x20);
                  while (puVar8 != puVar7) {
                    puVar10 = (uint *)(uVar5 - 0x20);
                    puVar7 = (uint *)puVar9[0xb];
                    puVar4 = puVar9 + 10;
                    puStack_70 = param_1;
                    puStack_6c = puVar11;
                    puVar11 = (uint *)puVar7[1];
                    if (puVar4 != puVar7) {
                      do {
                        puVar12 = puVar11;
                        puVar11 = (uint *)puVar7[3];
                        puStack_40 = puVar7 + 2;
                        puVar17 = puVar7 + -8;
                        puVar7 = puVar7 + -8;
                        puVar2 = (uint *)puVar11[1];
                        if (puStack_40 != puVar11) {
                          do {
                            puVar1 = puVar2;
                            puStack_2c = puVar10;
                            puStack_30 = puVar7;
                            puStack_34 = puVar13;
                            puVar13 = (uint *)puVar11[3];
                            puStack_38 = puVar11 + 2;
                            puVar7 = (uint *)puVar13[1];
                            if (puStack_38 != puVar13) {
                              do {
                                puStack_3c = puVar4;
                                puVar10 = puVar7;
                                puVar17 = (uint *)((uint *)puVar13[3])[1];
                                puVar7 = puVar13 + -8;
                                puVar4 = (uint *)puVar13[3];
                                while (puVar2 = puVar17, puVar13 + 2 != puVar4) {
                                  puStack_78 = puVar7;
                                  puStack_74 = puVar9;
                                  FUN_0c3c5e74(puVar4 + -8);
                                  puVar17 = (uint *)puVar2[1];
                                  puVar7 = puStack_78;
                                  puVar9 = puStack_74;
                                  puVar4 = puVar2;
                                }
                                FUN_0ca57f88(puVar7[1]);
                                FUN_0ca57f88(puVar7);
                                puVar4 = puStack_3c;
                                puVar7 = (uint *)puVar10[1];
                                puVar13 = puVar10;
                              } while (puStack_38 != puVar10);
                            }
                            puStack_38 = puVar9;
                            FUN_0ca57f88(puVar11[-7]);
                            FUN_0ca57f88(puVar11 + -8);
                            puVar9 = puStack_38;
                            puVar17 = puStack_30;
                            puVar10 = puStack_2c;
                            puVar13 = puStack_34;
                            puVar7 = puStack_30;
                            puVar2 = (uint *)puVar1[1];
                            puVar11 = puVar1;
                          } while (puStack_40 != puVar1);
                        }
                        FUN_0ca57f88(puVar17[1]);
                        FUN_0ca57f88(puVar17);
                        puVar11 = (uint *)puVar12[1];
                        puVar7 = puVar12;
                      } while (puVar4 != puVar12);
                    }
                    FUN_0ca57f88(puVar9[1]);
                    FUN_0ca57f88(puVar9);
                    uVar5 = puVar10[9];
                    puVar9 = puVar10;
                    param_1 = puStack_70;
                    puVar11 = puStack_6c;
                    puVar7 = puVar10 + 8;
                  }
                  FUN_0ca57f88(puVar13[1]);
                  FUN_0ca57f88(puVar13);
                  uVar6 = puVar11[9];
                  puVar9 = puStack_68;
                  puVar7 = puStack_64;
                  puVar13 = puStack_68;
                } while (puStack_48 != puVar11 + 8);
              }
              puVar13 = puVar7;
              FUN_0ca57f88(puVar9[1]);
              FUN_0ca57f88(puVar9);
              uVar5 = puVar13[9];
              puVar11 = puStack_60;
              puVar9 = puStack_58;
              puVar8 = puStack_5c;
              puVar4 = puStack_60;
            } while (puStack_44 != puVar13 + 8);
          }
          puVar4 = puVar9;
          FUN_0ca57f88(puVar11[1]);
          FUN_0ca57f88(puVar11);
          uVar6 = puVar4[9];
          puVar13 = puStack_54;
          puVar7 = puStack_4c;
          puVar11 = puStack_50;
          puVar9 = puStack_54;
        } while (puVar8 != puVar4 + 8);
      }
      puVar9 = puVar7;
      FUN_0ca57f88(puVar13[1]);
      FUN_0ca57f88(puVar13);
      uVar5 = puVar9[9];
    } while (puVar11 != puVar9 + 8);
  }
  FUN_0ca57f88(param_1[1]);
  puVar11 = puRam20133f48;
  cVar23 = SCARRY4((int)&puStack_78,0x54);
  cVar22 = (int)&stack0xffffffdc < 0;
  puVar9 = (uint *)0x20133f48;
  if (param_1 == (uint *)0x0) {
    return puRam20133f48;
  }
  ppuVar19 = (uint **)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar20 = 0xca56dc5;
    uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar24 >> 0x20);
    puVar13 = (uint *)uVar24;
    if (cVar22 != cVar23) goto code_r0x0ca56e66;
    ppuVar18 = &puStack_28;
    puVar7 = (uint *)(puVar13[1] & 0xfffffffc);
    puStack_28 = puVar9;
    if ((puVar13[1] & 1) == 0) {
      if ((uint *)0xf < puVar7) {
        param_1 = (uint *)puVar13[3];
        puVar11 = (uint *)param_1[2];
        if (puVar11 != puVar13) goto LAB_0ca56e2e;
        param_1 = (uint *)param_1[1];
        if (puVar7 < (uint *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (uint *)puVar11[2];
        if (param_1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar24 >> 0x20);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar7;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar11 = *(uint **)((int)uVar24 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar11) {
          *(uint **)(iVar3 + 0xc) = puVar7;
        }
        return puVar11;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar7) {
      puVar11 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar11;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar7;
      return puVar11;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar22 = SBORROW4((int)unaff_r6,(int)puVar11);
      if (unaff_r6 == puVar11) {
        if (param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (uint *)(param_1[1] & 0xfffffffc);
        cVar22 = SBORROW4((int)param_1,(int)puVar7);
        if (puVar7 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar23 = '\0';
      uVar20 = 0xca56e63;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar19 = ppuVar18;
      if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar24 >> 0x20);
      puVar9 = (uint *)uVar24;
      *(undefined4 *)((int)ppuVar19 + -4) = uVar20;
      *(uint ***)((int)ppuVar19 + -8) = ppuVar19;
      *(uint **)((int)ppuVar19 + -0xc) = unaff_r6;
      *(uint **)((int)ppuVar19 + -0x10) = puVar11;
      *(uint **)((int)ppuVar19 + -0x14) = param_1;
      param_1 = (uint *)0x0;
      ppuVar18 = (uint **)((int)ppuVar19 + -0x50);
      *(undefined4 *)((int)ppuVar19 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar19 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar19 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar19 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar19 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar19 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar19 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)ppuVar19 + -0x50));
      iVar15 = *(int *)(iVar3 + 0x14);
      *(int *)((int)ppuVar19 + -0x40) = *(int *)((int)ppuVar19 + -0x40) + 0x170;
      iVar16 = *(int *)(iVar3 + 0x18);
      uVar20 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)ppuVar19 + -0x50) = iVar15 + 0x170;
      *(int *)((int)ppuVar19 + -0x38) = iVar16 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar19 + -0x34),uVar20);
      puVar7 = (uint *)(*(int *)((int)ppuVar19 + -0x40) + *(int *)((int)ppuVar19 + -0x3c));
      cVar22 = SBORROW4((int)puVar7,(int)*(uint **)((int)ppuVar19 + -0x50));
      *(int *)((int)ppuVar19 + -0x40) =
           *(int *)((int)ppuVar19 + -0x40) - *(int *)((int)ppuVar19 + -0x20);
      *(int *)((int)ppuVar19 + -0x3c) =
           *(int *)((int)ppuVar19 + -0x20) + *(int *)((int)ppuVar19 + -0x3c);
      if (puVar7 == *(uint **)((int)ppuVar19 + -0x50)) {
        uVar5 = *(uint *)((int)ppuVar19 + -0x4c);
        uVar6 = *(uint *)((int)ppuVar19 + -0x48);
        uVar14 = *(uint *)((int)ppuVar19 + -0x44);
        *puVar9 = *(uint *)((int)ppuVar19 + -0x50);
        puVar9[1] = uVar5;
        puVar9[2] = uVar6;
        puVar9[3] = uVar14;
        uVar5 = *(uint *)((int)ppuVar19 + -0x3c);
        uVar6 = *(uint *)((int)ppuVar19 + -0x38);
        puVar9[4] = *(uint *)((int)ppuVar19 + -0x40);
        puVar9[5] = uVar5;
        puVar9[6] = uVar6;
        return puVar9;
      }
      uVar21 = 0xca56ef3;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar11 = (uint *)0x0;
      if (cVar22 == '\0') {
        *(undefined4 *)((int)ppuVar19 + -0x54) = uVar21;
        *(undefined1 **)((int)ppuVar19 + -0x58) = (undefined1 *)((int)ppuVar19 + -0x50);
        *(undefined4 *)((int)ppuVar19 + -0x5c) = 0;
        FUN_0ca5553c(uVar20,(undefined1 *)((int)ppuVar19 + -0x7c));
        *(undefined4 *)((int)ppuVar19 + -0x88) = *(undefined4 *)((int)ppuVar19 + -0x6c);
        *(undefined4 *)((int)ppuVar19 + -0x8c) = *(undefined4 *)((int)ppuVar19 + -0x78);
        *(undefined4 *)((int)ppuVar19 + -0x90) = *(undefined4 *)((int)ppuVar19 + -0x74);
        *(undefined4 *)((int)ppuVar19 + -0x94) = *(undefined4 *)((int)ppuVar19 + -0x7c);
        *(undefined4 *)((int)ppuVar19 + -0x98) = *(undefined4 *)((int)ppuVar19 + -0x70);
        puVar11 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar11;
      }
    } while( true );
  }
  if ((puVar11[0x59] == 0) || (puVar13 = (uint *)FUN_0ca55ee0(), (int)puVar13 < 0)) {
    iVar3 = FUN_0ca42594(puVar11);
    if (iVar3 < 0) {
      puVar7 = (uint *)0x0;
      puVar13 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar11,param_1);
      uVar5 = param_1[-1];
      puVar7 = (uint *)(uVar5 & 1);
      if (puVar7 == (uint *)0x0) {
        func_0x0cbbb510(&puStack_38,0,0x20);
        FUN_0c9e8620(0,&puStack_38,8,0);
        puVar9 = (uint *)0x2ce28000;
        puStack_4c = puStack_28;
        puStack_50 = puStack_2c;
        puStack_54 = puStack_30;
        puStack_58 = puStack_34;
        puStack_5c = puStack_38;
        puStack_60 = param_1;
        puStack_48 = unaff_r4;
        puStack_44 = unaff_r5;
        puStack_40 = unaff_r6;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar3 = FUN_0ca42720(puVar11);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar11 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar11;
      }
      param_1[-1] = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      puVar13 = param_1 + -2;
      puVar11[7] = puVar11[7] - uVar5;
      puVar8 = (uint *)((int)puVar13 + uVar5);
      puVar9 = (uint *)puVar8[1];
      unaff_r6 = puVar7;
      if ((int)puVar9 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)((int)puVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar8 = uVar5;
        puVar8[1] = (uint)puVar9 | 2;
      }
      else {
        puVar9 = (uint *)((uint)puVar9 & 0xfffffffc);
        unaff_r6 = (uint *)((int)puVar8 + (int)puVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint **)((int)puVar8 + (int)puVar9) != puVar9) goto LAB_0ca56cd8;
        uVar6 = puVar8[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar14 = puVar8[2];
        *(uint *)(uVar6 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar8[3];
        }
        uVar5 = uVar5 + (int)puVar9;
        param_1[-1] = param_1[-1] & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar8 = unaff_r6;
      }
      if ((int)(param_1[-1] << 0x1e) < 0) {
        puVar13 = (uint *)((int)puVar13 - param_1[-2]);
        puVar9 = (uint *)puVar13[1];
        unaff_r6 = (uint *)((int)puVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != ((uint)puVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = puVar13[3];
        if (uVar6 == 0) goto LAB_0ca56d0c;
        uVar14 = puVar13[2];
        *(uint *)(uVar6 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar13[3];
        }
        uVar5 = uVar5 + ((uint)puVar9 & 0xfffffffc);
        puVar13[1] = puVar13[1] & 3 | uVar5;
        *puVar8 = uVar5;
      }
      puVar7 = (uint *)puVar13[1];
      puVar8 = (uint *)((uint)puVar7 & 0xfffffffc);
      puVar9 = puVar7;
      if (puVar8 < (uint *)0x10) goto LAB_0ca56cec;
      puVar9 = (uint *)((int)puVar7 << 0x1f);
      if ((int)puVar9 < 0) goto LAB_0ca56cf8;
      if (puVar8 < (uint *)0x400000) {
        iVar15 = (0x1f - LZCOUNT((uint)puVar7 >> 4)) * 0x10;
        iVar3 = iVar15 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar15 = 0x120;
      }
      puVar9 = (uint *)(iVar15 + (int)puVar11);
      uVar24 = CONCAT44((uint *)(iVar3 + (int)puVar11),puVar13);
      puVar4 = (uint *)(iVar3 + (int)puVar11);
      puVar10 = (uint *)puVar9[0xd];
      if ((uint *)puVar9[0xd] == (uint *)0x0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar7 = puVar10;
        puVar9 = (uint *)puVar7[1];
        if ((puVar9 == (uint *)0x0) ||
           (puVar9 = (uint *)((uint)puVar9 & 0xfffffffc), puVar8 <= puVar9)) {
          puVar4[2] = (uint)puVar13;
          puVar13[2] = (uint)puVar7;
          puVar13[3] = (uint)puVar4;
          puVar7[3] = (uint)puVar13;
          goto LAB_0ca56be2;
        }
        puVar9 = (uint *)puVar7[2];
        puVar4 = puVar7;
        puVar10 = puVar9;
      } while (puVar9 != (uint *)0x0);
    }
    puVar7[2] = (uint)puVar13;
    puVar13[2] = (uint)puVar9;
    puVar13[3] = (uint)puVar7;
LAB_0ca56be2:
    while (puVar13 = (uint *)FUN_0ca42720(puVar11), (int)puVar13 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar7 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar7);
      unaff_r6 = puVar7;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar6 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      uVar5 = (uint)uVar24;
      puVar9[0xd] = uVar5;
      *(uint *)(uVar5 + 8) = uVar6;
      *(int *)(uVar5 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
    }
  }
  return puVar13;
}


