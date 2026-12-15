// FUN_0c3d22e0 @ 0xc3d22e0  (thumb)

undefined4 * FUN_0c3d22e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  int extraout_r1_11;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  byte *pbVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 *in_stack_00000000;
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_7c;
  int iStack_78;
  byte *pbStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined1 auStack_48 [4];
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_34 [2];
  
  FUN_0c3d2148(1,0x2cc16a98,0x2cc16a78,0x75);
  uVar3 = FUN_0c3a09f4(param_1);
  puVar4 = (undefined4 *)FUN_0c3a05f8(8,0x3a);
  puStack_44 = puVar4;
  FUN_0c3a0270(&uStack_40,uVar3);
  *puVar4 = uStack_40;
  puVar4[1] = uStack_3c;
  if (in_stack_00000000 == (undefined4 *)0x0) {
    FUN_0c3d2124(3,0x2cc16ac8,0x2cc16a78,0x7a);
  }
  else {
    uVar10 = in_stack_00000000[1];
    iVar5 = FUN_0c3a01e0(uVar3,auStack_34,*in_stack_00000000);
    if (iVar5 == 0) {
      FUN_0c3d2124(3,0x2cc16b0c,0x2cc16a78,0x81);
    }
    else {
      iVar5 = FUN_0c3d275c(0,auStack_34[0],iVar5);
      if (iVar5 == 0) {
        FUN_0c3d2124(3,0x2cc16b48,0x2cc16a78,0x88);
      }
      else {
        pbVar15 = (byte *)0x200d5c70;
        FUN_0c3a0218(&uStack_40,uVar3);
        do {
          FUN_0c3a0270(&uStack_40,uVar3);
          uVar12 = (uint)*pbVar15;
          if (uVar12 == 1) {
            FUN_0c3a0120(&uStack_40,uVar3,*(undefined4 *)(iVar5 + 0x10),
                         *(undefined4 *)(iVar5 + 0x14));
            uVar7 = extraout_r1_01;
          }
          else if (uVar12 == 2) {
            puStack_58 = (undefined4 *)0x1;
            FUN_0c3a0170(&uStack_40,uVar3,*(undefined4 *)(iVar5 + 0x2c),
                         *(undefined4 *)(iVar5 + 0x28));
            uVar7 = extraout_r1_00;
          }
          else if (uVar12 == 0) {
            iVar6 = func_0x0c597140(*(undefined4 *)(pbVar15 + -4),0x2cc3c42c);
            if (iVar6 == 0) {
              FUN_0c3a0150(&uStack_40,uVar3,*(undefined4 *)(iVar5 + 0x18));
              uVar7 = extraout_r1_03;
            }
            else {
              iVar6 = func_0x0c597140(*(undefined4 *)(pbVar15 + -4),0x2cc16b80);
              if (iVar6 == 0) {
                FUN_0c3a0150(&uStack_40,uVar3,*(undefined4 *)(iVar5 + 0x1c));
                uVar7 = extraout_r1_02;
              }
              else {
                iVar6 = func_0x0c597140(*(undefined4 *)(pbVar15 + -4),0x2cc16b88);
                if (iVar6 == 0) {
                  FUN_0c3a0150(&uStack_40,uVar3,*(undefined4 *)(iVar5 + 0x20));
                  uVar7 = extraout_r1_05;
                }
                else {
                  iVar6 = func_0x0c597140(*(undefined4 *)(pbVar15 + -4),0x2cc16e2c);
                  if (iVar6 != 0) {
                    uVar16 = 0xc3d249d;
                    FUN_0ca3dfe4(0x2cc16b94,0x9e);
                    puVar4 = puStack_58;
                    uVar7 = *(undefined4 *)(extraout_r1_06 + 0x34);
                    uStack_7c = *(undefined4 *)(uVar12 + 0x38);
                    uStack_60 = uStack_3c;
                    uStack_64 = uStack_40;
                    uStack_6c = 0x200d5ca0;
                    iStack_78 = iVar5;
                    pbStack_74 = pbVar15;
                    puStack_70 = auStack_48;
                    uStack_68 = uVar3;
                    uStack_5c = uVar16;
                    uRam00000000 = uVar12;
                    uRam00000004 = uVar10;
                    iRam00000008 = iVar5;
                    FUN_0c3d2148(1,0x2cc16bf4,0x2cc16bd4,0xb7);
                    uVar3 = FUN_0c3a09f4(uVar7);
                    puVar8 = (undefined4 *)FUN_0c3a05f8(8,0x3a);
                    FUN_0c3a0270(&uStack_c8,uVar3);
                    *puVar8 = uStack_c8;
                    puVar8[1] = uStack_c4;
                    if (puVar4 == (undefined4 *)0x0) {
                      FUN_0c3d2124(3,0x2cc16c24,0x2cc16bd4,0xbd);
                      return puVar8;
                    }
                    iVar5 = FUN_0c3d216c(uVar3,extraout_r1_07,*puVar4,puVar4[1]);
                    if (iVar5 == 0) {
                      FUN_0c3d2124(3,0x2cc16c68,0x2cc16bd4,0xc2);
                      return puVar8;
                    }
                    uStack_b8 = uRam2cda64e8;
                    uStack_b4 = uRam2cda64ec;
                    uStack_b0 = uRam2cda64f0;
                    uStack_ac = uRam2cda64f4;
                    uStack_a8 = uRam2cda64f8;
                    uStack_a4 = uRam2cda64fc;
                    uStack_a0 = uRam2cda6500;
                    uStack_9c = uRam2cda6504;
                    uStack_98 = uRam2cda6508;
                    uStack_94 = uRam2cda650c;
                    uStack_90 = uRam2cda6510;
                    uStack_8c = uRam2cda6514;
                    pbVar15 = (byte *)0x200d5c70;
                    do {
                      FUN_0c3a0228(&uStack_c8,uVar3,*puVar4,puVar4[1],*(undefined4 *)(pbVar15 + -4))
                      ;
                      uVar12 = uStack_c4;
                      uVar10 = uStack_c8;
                      uVar14 = (uint)*pbVar15;
                      if (uVar14 == 1) {
                        uStack_c0 = 0;
                        FUN_0c3a01b0(uVar3,extraout_r1_09,uStack_c8,uStack_c4,&uStack_c0);
                        uVar17 = CONCAT44(extraout_r1_10,uStack_8c);
                        uStack_a8 = (undefined4)uStack_c0;
                        uStack_a4 = uStack_c0._4_4_;
                        uVar7 = uStack_a0;
                        uVar16 = uStack_9c;
                        uVar1 = uStack_98;
                        uVar2 = uStack_94;
                      }
                      else if (uVar14 == 2) {
                        uVar17 = FUN_0c3a01e0(uVar3,&uStack_c0,uStack_c8,uStack_c4);
                        uStack_90 = (undefined4)uStack_c0;
                        uVar7 = uStack_a0;
                        uVar16 = uStack_9c;
                        uVar1 = uStack_98;
                        uVar2 = uStack_94;
                      }
                      else if (uVar14 == 0) {
                        uVar11 = uStack_c4;
                        uVar9 = FUN_0c3a01d0(uVar3,extraout_r1_09,uStack_c8);
                        uVar18 = func_0x0c597140(*(undefined4 *)(pbVar15 + -4),0x2cc3c42c);
                        uVar17 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),uStack_8c);
                        uVar7 = uVar9;
                        uVar16 = uStack_9c;
                        uVar1 = uStack_98;
                        uVar2 = uStack_94;
                        if ((int)uVar18 != 0) {
                          uVar18 = func_0x0c597140(*(undefined4 *)(pbVar15 + -4),0x2cc16b80);
                          uVar17 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),uStack_8c);
                          uVar7 = uStack_a0;
                          uVar16 = uVar9;
                          uVar1 = uStack_98;
                          uVar2 = uStack_94;
                          if ((int)uVar18 != 0) {
                            uVar18 = func_0x0c597140(*(undefined4 *)(pbVar15 + -4),0x2cc16b88);
                            uVar17 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),uStack_8c);
                            uVar7 = uStack_a0;
                            uVar16 = uStack_9c;
                            uVar1 = uVar9;
                            uVar2 = uStack_94;
                            if ((int)uVar18 != 0) {
                              uVar18 = func_0x0c597140(*(undefined4 *)(pbVar15 + -4),0x2cc16e2c);
                              uVar17 = CONCAT44((int)((ulonglong)uVar18 >> 0x20),uStack_8c);
                              uVar7 = uStack_a0;
                              uVar16 = uStack_9c;
                              uVar1 = uStack_98;
                              uVar2 = uVar9;
                              if ((int)uVar18 != 0) {
                                FUN_0ca3dfe4(0x2cc16b94,0xdb);
                                puVar13 = (uint *)puVar4[0xf];
                                *puVar13 = uVar14;
                                puVar13[1] = uVar11;
                                puVar13[2] = 0;
                                uRam0000004c = *(undefined4 *)(extraout_r1_11 + 0x38);
                                uRam0000000d = uRam2cda6518;
                                uRam00000011 = uRam2cda651c;
                                uRam00000015 = uRam2cda6520;
                                uRam00000019 = uRam2cda6524;
                                uRam0000001d = uRam2cda6528;
                                uRam00000021 = uRam2cda652c;
                                uRam00000025 = uRam2cda6530;
                                uRam00000029 = uRam2cda6534;
                                puRam0000002d = puRam2cda6538;
                                uRam00000031 = uRam2cda653c;
                                uRam00000035 = uRam2cda6540;
                                uRam00000039 = uRam2cda6544;
                                return puRam2cda6538;
                              }
                            }
                          }
                        }
                      }
                      else {
                        FUN_0c3d2124(3,0x2cc16960,0x2cc16bd4,0xe7,uVar14);
                        uVar17 = CONCAT44(extraout_r1_08,uStack_8c);
                        uVar7 = uStack_a0;
                        uVar16 = uStack_9c;
                        uVar1 = uStack_98;
                        uVar2 = uStack_94;
                      }
                      uStack_94 = uVar2;
                      uStack_98 = uVar1;
                      uStack_9c = uVar16;
                      uStack_a0 = uVar7;
                      uStack_8c = (undefined4)uVar17;
                      FUN_0c3a0250(uVar3,(int)((ulonglong)uVar17 >> 0x20),uVar10,uVar12);
                      pbVar15 = pbVar15 + 8;
                    } while (pbVar15 != (byte *)0x200d5ca0);
                    uVar10 = FUN_0c3d2714(&uStack_b8);
                    uVar7 = FUN_0ca57fd4();
                    FUN_0c3d2738(&uStack_b8,uVar7);
                    FUN_0c3a0170(&uStack_c8,uVar3,uVar7,uVar10,1);
                    FUN_0ca57f88(uVar7);
                    *puVar8 = uStack_c8;
                    puVar8[1] = uStack_c4;
                    return puVar8;
                  }
                  FUN_0c3a0150(&uStack_40,uVar3,*(undefined4 *)(iVar5 + 0x24));
                  uVar7 = extraout_r1_04;
                }
              }
            }
          }
          else {
            puStack_58 = (undefined4 *)uVar12;
            FUN_0c3d2124(3,0x2cc16960,0x2cc16a78,0xa8);
            uVar7 = extraout_r1;
          }
          puStack_58 = *(undefined4 **)(pbVar15 + -4);
          pbVar15 = pbVar15 + 8;
          uVar10 = uStack_3c;
          FUN_0c3a0240(uVar3,uVar7,uStack_40);
        } while (pbVar15 != (byte *)0x200d5ca0);
        FUN_0c3d277c(iVar5,0);
        *puStack_44 = uStack_40;
        puStack_44[1] = uStack_3c;
      }
    }
  }
  return puStack_44;
}


