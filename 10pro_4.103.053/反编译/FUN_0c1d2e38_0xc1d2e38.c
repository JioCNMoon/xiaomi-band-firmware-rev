// FUN_0c1d2e38 @ 0xc1d2e38  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1d2e38(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint *unaff_r6;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  undefined8 uVar17;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  undefined4 uStack_10;
  
  uVar7 = param_1[0x8f];
  puVar2 = param_1;
  if (0 < (int)uVar7) {
    uStack_10 = param_4;
    if (param_1[0x54] != 0) {
      puVar2 = (uint *)FUN_0ca57f88(param_1[0x53]);
      uVar7 = param_1[0x8f];
    }
    if (1 < (int)uVar7) {
      if (param_1[0x5a] != 0) {
        puVar2 = (uint *)FUN_0ca57f88(param_1[0x59]);
        uVar7 = param_1[0x8f];
      }
      if (2 < (int)uVar7) {
        if (param_1[0x60] != 0) {
          puVar2 = (uint *)FUN_0ca57f88(param_1[0x5f]);
          uVar7 = param_1[0x8f];
        }
        if (3 < (int)uVar7) {
          if (param_1[0x66] != 0) {
            puVar2 = (uint *)FUN_0ca57f88(param_1[0x65]);
            uVar7 = param_1[0x8f];
          }
          if (4 < (int)uVar7) {
            if (param_1[0x6c] != 0) {
              puVar2 = (uint *)FUN_0ca57f88(param_1[0x6b]);
              uVar7 = param_1[0x8f];
            }
            if (5 < (int)uVar7) {
              if (param_1[0x72] != 0) {
                puVar2 = (uint *)FUN_0ca57f88(param_1[0x71]);
                uVar7 = param_1[0x8f];
              }
              if (6 < (int)uVar7) {
                if (param_1[0x78] != 0) {
                  puVar2 = (uint *)FUN_0ca57f88(param_1[0x77]);
                  uVar7 = param_1[0x8f];
                }
                if (7 < (int)uVar7) {
                  if (param_1[0x7e] != 0) {
                    puVar2 = (uint *)FUN_0ca57f88(param_1[0x7d]);
                    uVar7 = param_1[0x8f];
                  }
                  if (8 < (int)uVar7) {
                    if (param_1[0x84] != 0) {
                      puVar2 = (uint *)FUN_0ca57f88(param_1[0x83]);
                      uVar7 = param_1[0x8f];
                    }
                    puVar10 = puRam20133f48;
                    cVar16 = SBORROW4(uVar7,9);
                    cVar15 = (int)(uVar7 - 9) < 0;
                    if ((9 < (int)uVar7) && (param_1[0x8a] != 0)) {
                      uVar1 = param_1[0x89];
                      uVar7 = 0x20133f48;
                      if (uVar1 == 0) {
                        return puRam20133f48;
                      }
                      puVar2 = &uStack_10;
                      iVar3 = FUN_0ca57a5c();
                      if (iVar3 == 0) {
                        uVar13 = 0xca56dc5;
                        uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
                        iVar3 = (int)((ulonglong)uVar17 >> 0x20);
                        puVar4 = (uint *)uVar17;
                        if (cVar15 != cVar16) goto code_r0x0ca56e66;
                        puStack_20 = puVar10;
                        puVar11 = &uStack_28;
                        uVar5 = puVar4[1] & 0xfffffffc;
                        uStack_28 = uVar7;
                        uStack_24 = uVar1;
                        if ((puVar4[1] & 1) == 0) {
                          if (0xf < uVar5) {
                            uVar1 = puVar4[3];
                            puVar10 = *(uint **)(uVar1 + 8);
                            if (puVar10 != puVar4) goto LAB_0ca56e2e;
                            uVar1 = *(uint *)(uVar1 + 4);
                            if (uVar5 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
                            uVar1 = puVar10[2];
                            if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                            iVar3 = (int)((ulonglong)uVar17 >> 0x20);
                            *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar5;
                            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
                            puVar2 = *(uint **)((int)uVar17 + 4);
                            if (*(uint **)(iVar3 + 0xc) < puVar2) {
                              *(uint *)(iVar3 + 0xc) = uVar5;
                            }
                            return puVar2;
                          }
                          FUN_0ca3dfe4(0x2ccfdb94,0x49);
                        }
                        else if (7 < uVar5) {
                          puVar2 = (uint *)(*(int *)(iVar3 + 8) + 1);
                          *(uint **)(iVar3 + 8) = puVar2;
                          *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar5;
                          return puVar2;
                        }
                        do {
                          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
                          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
                          uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
                          unaff_r6 = *(uint **)(uVar1 + 0xc);
                          cVar15 = SBORROW4((int)unaff_r6,(int)puVar10);
                          if (unaff_r6 == puVar10) {
                            if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
                            uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
                            cVar15 = SBORROW4(uVar1,uVar5);
                            if (uVar5 <= uVar1) goto LAB_0ca56e04;
                            FUN_0ca3dfe4(0x2ccfdb94,0x50);
                          }
                          cVar16 = '\0';
                          uVar13 = 0xca56e63;
                          uVar17 = FUN_0ca3dfe4(0x2ccfdb94);
                          puVar2 = puVar11;
                          if (cVar16 != cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                            halt_baddata();
                          }
code_r0x0ca56e66:
                          iVar3 = (int)((ulonglong)uVar17 >> 0x20);
                          puVar4 = (uint *)uVar17;
                          puVar2[-1] = uVar13;
                          puVar2[-2] = (uint)puVar2;
                          puVar2[-3] = (uint)unaff_r6;
                          puVar2[-4] = (uint)puVar10;
                          puVar2[-5] = uVar1;
                          puVar11 = puVar2 + -0x14;
                          puVar2[-0x13] = 0;
                          puVar2[-0x12] = 0;
                          puVar2[-0x11] = 0;
                          puVar2[-0x10] = 0;
                          puVar2[-0xf] = 0;
                          puVar2[-0xe] = 0;
                          puVar2[-0x14] = 0;
                          FUN_0ca56f38(iVar3);
                          FUN_0ca572b0(iVar3,0xca56dc9,puVar2 + -0x14);
                          iVar8 = *(int *)(iVar3 + 0x14);
                          puVar2[-0x10] = puVar2[-0x10] + 0x170;
                          iVar9 = *(int *)(iVar3 + 0x18);
                          uVar13 = *(undefined4 *)(iVar3 + 0x164);
                          puVar2[-0x14] = iVar8 + 0x170;
                          puVar2[-0xe] = iVar9 + 0x170;
                          FUN_0ca56148(puVar2 + -0xd,uVar13);
                          uVar5 = puVar2[-0x10] + puVar2[-0xf];
                          cVar15 = SBORROW4(uVar5,puVar2[-0x14]);
                          puVar2[-0x10] = puVar2[-0x10] - puVar2[-8];
                          puVar2[-0xf] = puVar2[-8] + puVar2[-0xf];
                          if (uVar5 == puVar2[-0x14]) {
                            uVar7 = puVar2[-0x13];
                            uVar1 = puVar2[-0x12];
                            uVar5 = puVar2[-0x11];
                            *puVar4 = puVar2[-0x14];
                            puVar4[1] = uVar7;
                            puVar4[2] = uVar1;
                            puVar4[3] = uVar5;
                            uVar7 = puVar2[-0xf];
                            uVar1 = puVar2[-0xe];
                            puVar4[4] = puVar2[-0x10];
                            puVar4[5] = uVar7;
                            puVar4[6] = uVar1;
                            return puVar4;
                          }
                          uVar14 = 0xca56ef3;
                          uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
                          puVar10 = (uint *)0x0;
                          uVar1 = 0;
                          if (cVar15 == '\0') {
                            puVar2[-0x15] = uVar14;
                            puVar2[-0x16] = (uint)(puVar2 + -0x14);
                            puVar2[-0x17] = 0;
                            FUN_0ca5553c(uVar13,puVar2 + -0x1f);
                            puVar2[-0x22] = puVar2[-0x1b];
                            puVar2[-0x23] = puVar2[-0x1e];
                            puVar2[-0x24] = puVar2[-0x1d];
                            puVar2[-0x25] = puVar2[-0x1f];
                            puVar2[-0x26] = puVar2[-0x1c];
                            puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                            return puVar2;
                          }
                        } while( true );
                      }
                      if ((puVar10[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)
                         ) {
                        iVar3 = FUN_0ca42594(puVar10);
                        if (iVar3 < 0) {
                          uVar1 = 0;
                          iVar3 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
                        }
                        else {
                          FUN_0ca5690c(puVar10,uVar1);
                          uVar5 = *(uint *)(uVar1 - 4);
                          unaff_r6 = (uint *)(uVar5 & 1);
                          if (unaff_r6 == (uint *)0x0) {
                            func_0x0cbbb510(&uStack_38,0,0x20);
                            FUN_0c9e8620(0,&uStack_38,8,0);
                            uVar7 = 0x2ce28000;
                            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar1,uStack_38,uStack_34,
                                         uStack_30,uStack_2c,uStack_28,uStack_24,puStack_20,
                                         in_stack_ffffffe4);
                            iVar3 = FUN_0ca42720(puVar10);
                            if (iVar3 < 0) goto LAB_0ca56cc4;
                            puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                            return puVar2;
                          }
                          *(uint *)(uVar1 - 4) = uVar5 & 0xfffffffe;
                          uVar5 = uVar5 & 0xfffffffc;
                          iVar3 = uVar1 - 8;
                          puVar10[7] = puVar10[7] - uVar5;
                          puVar2 = (uint *)(iVar3 + uVar5);
                          uVar7 = puVar2[1];
                          if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
                          unaff_r6 = (uint *)(uVar7 << 0x1f);
                          if ((int)unaff_r6 < 0) {
                            *puVar2 = uVar5;
                            puVar2[1] = uVar7 | 2;
                          }
                          else {
                            uVar7 = uVar7 & 0xfffffffc;
                            unaff_r6 = (uint *)((int)puVar2 + uVar7);
                            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                            if (*(uint *)((int)puVar2 + uVar7) != uVar7) goto LAB_0ca56cd8;
                            uVar6 = puVar2[3];
                            if (uVar6 == 0) goto LAB_0ca56d04;
                            uVar12 = puVar2[2];
                            *(uint *)(uVar6 + 8) = uVar12;
                            if (uVar12 != 0) {
                              *(uint *)(uVar12 + 0xc) = puVar2[3];
                            }
                            uVar5 = uVar5 + uVar7;
                            *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar5;
                            *unaff_r6 = uVar5;
                            puVar2 = unaff_r6;
                          }
                          if (*(int *)(uVar1 - 4) << 0x1e < 0) {
                            iVar3 = iVar3 - *(uint *)(uVar1 - 8);
                            uVar7 = *(uint *)(iVar3 + 4);
                            unaff_r6 = (uint *)(uVar7 << 0x1f);
                            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                            if (*(uint *)(uVar1 - 8) != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
                            uVar6 = *(uint *)(iVar3 + 0xc);
                            if (uVar6 == 0) goto LAB_0ca56d0c;
                            iVar8 = *(int *)(iVar3 + 8);
                            *(int *)(uVar6 + 8) = iVar8;
                            if (iVar8 != 0) {
                              *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
                            }
                            uVar5 = uVar5 + (uVar7 & 0xfffffffc);
                            *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar5;
                            *puVar2 = uVar5;
                          }
                          uVar1 = *(uint *)(iVar3 + 4);
                          uVar5 = uVar1 & 0xfffffffc;
                          uVar7 = uVar1;
                          if (uVar5 < 0x10) goto LAB_0ca56cec;
                          uVar7 = uVar1 << 0x1f;
                          if ((int)uVar7 < 0) goto LAB_0ca56cf8;
                          if (uVar5 < 0x400000) {
                            iVar9 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
                            iVar8 = iVar9 + 0x2c;
                          }
                          else {
                            iVar8 = 0x14c;
                            iVar9 = 0x120;
                          }
                          uVar7 = iVar9 + (int)puVar10;
                          uVar17 = CONCAT44(iVar8 + (int)puVar10,iVar3);
                          uVar6 = iVar8 + (int)puVar10;
                          uVar12 = *(uint *)(uVar7 + 0x34);
                          if (*(uint *)(uVar7 + 0x34) == 0) {
                            uVar6 = 0;
                            goto LAB_0ca56d14;
                          }
                          do {
                            uVar1 = uVar12;
                            uVar7 = *(uint *)(uVar1 + 4);
                            if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar5 <= uVar7)) {
                              *(int *)(uVar6 + 8) = iVar3;
                              *(uint *)(iVar3 + 8) = uVar1;
                              *(uint *)(iVar3 + 0xc) = uVar6;
                              *(int *)(uVar1 + 0xc) = iVar3;
                              goto LAB_0ca56be2;
                            }
                            uVar7 = *(uint *)(uVar1 + 8);
                            uVar6 = uVar1;
                            uVar12 = uVar7;
                          } while (uVar7 != 0);
                        }
                        *(int *)(uVar1 + 8) = iVar3;
                        *(uint *)(iVar3 + 8) = uVar7;
                        *(uint *)(iVar3 + 0xc) = uVar1;
LAB_0ca56be2:
                        while (puVar2 = (uint *)FUN_0ca42720(puVar10), (int)puVar2 < 0) {
                          FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
                          FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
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
                          uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
                          iVar3 = (int)uVar17;
                          *(int *)(uVar7 + 0x34) = iVar3;
                          *(uint *)(iVar3 + 8) = uVar6;
                          *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
                        }
                      }
                      return puVar2;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return puVar2;
}


