// set_curr_limit_level_6 @ 0xc53be6c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * set_curr_limit_level_6(int param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 unaff_r5;
  uint *unaff_r6;
  int iVar13;
  int *piVar14;
  code *pcVar15;
  undefined4 uVar16;
  uint *puVar17;
  uint *puVar18;
  uint uVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  uint uStack_90;
  uint *puStack_8c;
  int iStack_88;
  uint uStack_84;
  uint *puStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  int iStack_6c;
  uint uStack_68;
  int iStack_64;
  undefined1 *puStack_60;
  int *piStack_5c;
  code *pcStack_58;
  uint uStack_54;
  undefined4 *puStack_50;
  uint uStack_4c;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined1 auStack_34 [4];
  uint uStack_30;
  undefined4 *puStack_2c;
  uint uStack_28;
  
  iVar13 = *(int *)(param_1 + 0x1a8);
  if (iVar13 != 0) {
    iVar13 = param_1 + 0x20;
  }
  piVar14 = *(int **)(param_1 + 8);
  uVar9 = (uint)*(byte *)(param_1 + 0x10);
  pcVar15 = *(code **)(*piVar14 + 0x10);
  if ((int)(uVar9 << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 0x14);
    uVar16 = *(undefined4 *)(param_1 + 0x18);
    if (uVar3 < 0xb) {
      auStack_34[0] = (char)(uVar3 << 1);
      puVar4 = (undefined4 *)(auStack_34 + 1);
    }
    else {
      if (0xffffffef < uVar3) goto LAB_0c53bf86;
      uVar9 = uVar3 + 0x10 & 0xfffffff0;
      puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar9);
      auStack_34 = (undefined1  [4])(uVar9 | 1);
      uStack_30 = uVar3;
      puStack_2c = puVar4;
    }
    func_0x0c595c58(puVar4,uVar16,uVar3 + 1);
    bVar1 = *(byte *)(param_1 + 0x1b0);
    uVar16 = *(undefined4 *)(param_1 + 0x1ac);
  }
  else {
    auStack_34 = *(undefined1 (*) [4])(param_1 + 0x10);
    uStack_30 = *(uint *)(param_1 + 0x14);
    puStack_2c = *(undefined4 **)(param_1 + 0x18);
    bVar1 = *(byte *)(param_1 + 0x1b0);
    uVar16 = *(undefined4 *)(param_1 + 0x1ac);
  }
  uVar9 = (uint)bVar1;
  if ((int)(uVar9 << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 0x1b4);
    uVar20 = *(undefined4 *)(param_1 + 0x1b8);
    if (uVar3 < 0xb) {
      uVar9 = (uint)uStack_40 >> 8;
      uStack_40 = (uint *)CONCAT31((int3)uVar9,(char)(uVar3 << 1));
      iVar11 = (int)&uStack_40 + 1;
    }
    else {
      uStack_44 = uVar20;
      if (0xffffffef < uVar3) {
LAB_0c53bf86:
        uVar16 = 0xc53bf8b;
        iVar11 = FUN_0ca47fd4();
        uStack_70 = uVar9;
        iStack_6c = param_1;
        uStack_68 = uVar3;
        iStack_64 = iVar13;
        puStack_60 = auStack_48;
        piStack_5c = piVar14;
        pcStack_58 = pcVar15;
        uStack_54 = uVar16;
        puVar6 = (uint *)FUN_0c9c1e5c(0x1c);
        if (puVar6 != (uint *)0x0) {
          uVar9 = *(uint *)(iVar11 + 4);
          uVar3 = *(uint *)(iVar11 + 8);
          puVar6[2] = uVar3;
          *puVar6 = 0x2cdbb164;
          puVar6[1] = uVar9;
          if (uVar3 != 0) {
            piVar10 = (int *)(uVar3 + 4);
            do {
              ExclusiveAccess(piVar10);
              bVar2 = (bool)hasExclusiveAccess(piVar10);
              if (bVar2) {
                *piVar10 = *piVar10 + 1;
              }
              uVar9 = (uint)!bVar2;
            } while (uVar9 != 0);
          }
          uVar3 = (uint)*(byte *)(iVar11 + 0xc) << 0x1f;
          if ((int)uVar3 < 0) {
            uVar7 = *(uint *)(iVar11 + 0x10);
            uVar16 = *(undefined4 *)(iVar11 + 0x14);
            if (uVar7 < 0xb) {
              uVar9 = (int)puVar6 + 0xd;
              *(char *)(puVar6 + 3) = (char)(uVar7 << 1);
            }
            else {
              if (0xffffffef < uVar7) {
                uVar20 = 0xc53c019;
                uVar23 = FUN_0ca47fd4();
                puVar4 = (undefined4 *)((ulonglong)uVar23 >> 0x20);
                puVar17 = (uint *)uVar23;
                uVar8 = uVar3;
                puVar5 = &uStack_70;
                uVar24 = CONCAT44(puVar6,iVar11);
                if (puVar6 != (uint *)0x0) {
                  if (puVar4 == (undefined4 *)0x0) {
                    return puVar17;
                  }
                  puVar5 = &uStack_90;
                  *puVar4 = 0x2cdbb164;
                  uVar9 = puVar17[1];
                  uVar8 = puVar17[2];
                  puVar4[1] = uVar9;
                  puVar4[2] = uVar8;
                  uStack_90 = uVar3;
                  puStack_8c = puVar6;
                  iStack_88 = iVar11;
                  uStack_84 = uVar7;
                  puStack_80 = &uStack_70;
                  piStack_7c = piVar14;
                  uStack_78 = uVar16;
                  uStack_74 = uVar20;
                  uVar24 = uVar23;
                }
                puVar6 = (uint *)((ulonglong)uVar24 >> 0x20);
                iVar13 = (int)uVar24;
                if (uVar8 != 0) {
                  piVar14 = (int *)(uVar8 + 4);
                  do {
                    ExclusiveAccess(piVar14);
                    bVar2 = (bool)hasExclusiveAccess(piVar14);
                    if (bVar2) {
                      *piVar14 = *piVar14 + 1;
                    }
                    uVar9 = (uint)!bVar2;
                  } while (uVar9 != 0);
                }
                puVar17 = (uint *)((uint)*(byte *)(iVar13 + 0xc) << 0x1f);
                if (-1 < (int)puVar17) {
                  puVar5 = *(uint **)(iVar13 + 0xc);
                  uVar9 = *(uint *)(iVar13 + 0x10);
                  uVar3 = *(uint *)(iVar13 + 0x14);
                  puVar6[3] = (uint)puVar5;
                  puVar6[4] = uVar9;
                  puVar6[5] = uVar3;
                  puVar6[6] = *(uint *)(iVar13 + 0x18);
                  return puVar5;
                }
                uVar3 = *(uint *)(iVar13 + 0x10);
                uVar16 = *(undefined4 *)(iVar13 + 0x14);
                if (uVar3 < 0xb) {
                  uVar9 = (int)puVar6 + 0xd;
                  *(char *)(puVar6 + 3) = (char)(uVar3 << 1);
                }
                else {
                  if (0xffffffef < uVar3) {
                    uVar7 = 0xc53c0a9;
                    uVar24 = FUN_0ca47fd4();
                    uVar3 = (uint)((ulonglong)uVar24 >> 0x20);
                    puVar18 = (uint *)uVar24;
                    if (puVar6 != (uint *)0x0) {
                      puVar5[-1] = uVar7;
                      puVar5[-2] = (uint)puVar5;
                      puVar5[-3] = (uint)puVar6;
                      puVar5 = puVar5 + -4;
                      *puVar5 = (uint)puVar17;
                      puVar17 = puVar18;
                      if ((int)((uint)(byte)puVar18[3] << 0x1f) < 0) {
                        puVar17 = (uint *)FUN_0c9c1eac(puVar18[5],puVar18[3] & 0xfffffffe);
                      }
                      puVar6 = (uint *)puVar18[2];
                      if (puVar6 == (uint *)0x0) {
                        return puVar17;
                      }
                      puVar17 = puVar6 + 1;
                      uVar9 = *puVar17;
                      uVar3 = uVar9 - 1;
                    }
                    *puVar17 = uVar3;
                    if (uVar9 != 0) {
                      return (uint *)0x0;
                    }
                    (**(code **)(*puVar6 + 8))(puVar6);
                    puVar17 = puVar6 + 2;
                    if (*puVar17 != 0) {
                      puVar5[3] = puVar5[3];
                      puVar5[2] = puVar5[2];
                      uVar9 = *puVar17;
                      *puVar17 = uVar9 - 1;
                      if (uVar9 != 0) {
                        return puVar6;
                      }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      puVar6 = (uint *)(**(code **)(*puVar6 + 0x10))();
                      return puVar6;
                    }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    puVar6 = (uint *)(**(code **)(*puVar6 + 0x10))();
                    return puVar6;
                  }
                  uVar7 = uVar3 + 0x10 & 0xfffffff0;
                  uVar9 = FUN_0c9c1e5c(uVar7);
                  puVar6[3] = uVar7 | 1;
                  puVar6[4] = uVar3;
                  puVar6[5] = uVar9;
                }
                puVar5 = (uint *)func_0x0c595c58(uVar9,uVar16,uVar3 + 1);
                puVar6[6] = *(uint *)(iVar13 + 0x18);
                return puVar5;
              }
              uVar3 = uVar7 + 0x10 & 0xfffffff0;
              uVar9 = FUN_0c9c1e5c(uVar3);
              puVar6[3] = uVar3 | 1;
              puVar6[4] = uVar7;
              puVar6[5] = uVar9;
            }
            func_0x0c595c58(uVar9,uVar16,uVar7 + 1);
          }
          else {
            uVar9 = *(uint *)(iVar11 + 0x10);
            uVar3 = *(uint *)(iVar11 + 0x14);
            puVar6[3] = *(uint *)(iVar11 + 0xc);
            puVar6[4] = uVar9;
            puVar6[5] = uVar3;
          }
          puVar6[6] = *(uint *)(iVar11 + 0x18);
        }
        return puVar6;
      }
      uVar9 = uVar3 + 0x10 & 0xfffffff0;
      iVar11 = FUN_0c9c1e5c(uVar9);
      uStack_40 = (uint *)(uVar9 | 1);
      uVar20 = uStack_44;
      uStack_3c = uVar3;
      iStack_38 = iVar11;
    }
    func_0x0c595c58(iVar11,uVar20,uVar3 + 1);
  }
  else {
    uStack_40 = *(uint **)(param_1 + 0x1b0);
    uStack_3c = *(uint *)(param_1 + 0x1b4);
    iStack_38 = *(int *)(param_1 + 0x1b8);
  }
  puStack_50 = &uStack_40;
  (*pcVar15)(piVar14,auStack_34,iVar13,uVar16);
  if ((int)uStack_40 << 0x1f < 0) {
    FUN_0c9c1eac(iStack_38,(uint)uStack_40 & 0xfffffffe);
  }
  if ((int)auStack_34 << 0x1f < 0) {
    FUN_0c9c1eac(puStack_2c,(uint)auStack_34 & 0xfffffffe);
  }
  puVar6 = puRam20133f48;
  uVar3 = *(uint *)(param_1 + 0x154);
  cVar22 = SCARRY4((int)auStack_48,0x24);
  cVar21 = (int)&stack0xffffffdc < 0;
  uVar9 = 0x20133f48;
  if (uVar3 == 0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar13 = FUN_0ca57a5c();
  if (iVar13 == 0) {
    uVar16 = 0xca56dc5;
    uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar13 = (int)((ulonglong)uVar24 >> 0x20);
    puVar17 = (uint *)uVar24;
    if (cVar21 != cVar22) goto code_r0x0ca56e66;
    puVar18 = &uStack_28;
    uVar7 = puVar17[1] & 0xfffffffc;
    uStack_28 = uVar9;
    if ((puVar17[1] & 1) == 0) {
      if (0xf < uVar7) {
        uVar3 = puVar17[3];
        puVar6 = *(uint **)(uVar3 + 8);
        if (puVar6 != puVar17) goto LAB_0ca56e2e;
        uVar3 = *(uint *)(uVar3 + 4);
        if (uVar7 < (uVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar3 = puVar6[2];
        if (uVar3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar13 = (int)((ulonglong)uVar24 >> 0x20);
        *(uint *)(iVar13 + 0x14) = *(int *)(iVar13 + 0x14) + uVar7;
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        puVar6 = *(uint **)((int)uVar24 + 4);
        if (*(uint **)(iVar13 + 0xc) < puVar6) {
          *(uint *)(iVar13 + 0xc) = uVar7;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar6 = (uint *)(*(int *)(iVar13 + 8) + 1);
      *(uint **)(iVar13 + 8) = puVar6;
      *(uint *)(iVar13 + 0x10) = *(int *)(iVar13 + 0x10) + uVar7;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar3 + 0xc);
      cVar21 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (*(uint *)(uVar3 + 4) < 4) goto LAB_0ca56e04;
        uVar3 = *(uint *)(uVar3 + 4) & 0xfffffffc;
        cVar21 = SBORROW4(uVar3,uVar7);
        if (uVar7 <= uVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar22 = '\0';
      uVar16 = 0xca56e63;
      uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar18;
      if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar13 = (int)((ulonglong)uVar24 >> 0x20);
      puVar17 = (uint *)uVar24;
      *(undefined4 *)((int)puVar5 + -4) = uVar16;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar6;
      *(uint *)((int)puVar5 + -0x14) = uVar3;
      uVar3 = 0;
      puVar18 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar13);
      FUN_0ca572b0(iVar13,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar11 = *(int *)(iVar13 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar13 + 0x18);
      uVar16 = *(undefined4 *)(iVar13 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar16);
      uVar7 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
      cVar21 = SBORROW4(uVar7,*(uint *)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (uVar7 == *(uint *)((int)puVar5 + -0x50)) {
        uVar9 = *(uint *)((int)puVar5 + -0x4c);
        uVar3 = *(uint *)((int)puVar5 + -0x48);
        uVar7 = *(uint *)((int)puVar5 + -0x44);
        *puVar17 = *(uint *)((int)puVar5 + -0x50);
        puVar17[1] = uVar9;
        puVar17[2] = uVar3;
        puVar17[3] = uVar7;
        uVar9 = *(uint *)((int)puVar5 + -0x3c);
        uVar3 = *(uint *)((int)puVar5 + -0x38);
        puVar17[4] = *(uint *)((int)puVar5 + -0x40);
        puVar17[5] = uVar9;
        puVar17[6] = uVar3;
        return puVar17;
      }
      uVar20 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      if (cVar21 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar20;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar13 = FUN_0ca42594(puVar6);
    if (iVar13 < 0) {
      uVar3 = 0;
      iVar13 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,uVar3);
      uVar7 = *(uint *)(uVar3 - 4);
      puVar5 = (uint *)(uVar7 & 1);
      if (puVar5 == (uint *)0x0) {
        func_0x0cbbb510(&iStack_38,0,0x20);
        FUN_0c9e8620(0,&iStack_38,8,0);
        uVar9 = 0x2ce28000;
        uStack_4c = uStack_28;
        puStack_50 = puStack_2c;
        uStack_54 = uStack_30;
        pcStack_58 = (code *)auStack_34;
        piStack_5c = (int *)iStack_38;
        puStack_60 = (undefined1 *)uVar3;
        uStack_44 = unaff_r5;
        uStack_40 = unaff_r6;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar13 = FUN_0ca42720(puVar6);
        if (iVar13 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      *(uint *)(uVar3 - 4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      iVar13 = uVar3 - 8;
      puVar6[7] = puVar6[7] - uVar7;
      puVar17 = (uint *)(iVar13 + uVar7);
      uVar9 = puVar17[1];
      unaff_r6 = puVar5;
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar17 = uVar7;
        puVar17[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar17 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar17 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar8 = puVar17[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar19 = puVar17[2];
        *(uint *)(uVar8 + 8) = uVar19;
        if (uVar19 != 0) {
          *(uint *)(uVar19 + 0xc) = puVar17[3];
        }
        uVar7 = uVar7 + uVar9;
        *(uint *)(uVar3 - 4) = *(uint *)(uVar3 - 4) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar17 = unaff_r6;
      }
      if (*(int *)(uVar3 - 4) << 0x1e < 0) {
        iVar13 = iVar13 - *(uint *)(uVar3 - 8);
        uVar9 = *(uint *)(iVar13 + 4);
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar3 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar13 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar11 = *(int *)(iVar13 + 8);
        *(int *)(uVar8 + 8) = iVar11;
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar13 + 0xc);
        }
        uVar7 = uVar7 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar13 + 4) = *(uint *)(iVar13 + 4) & 3 | uVar7;
        *puVar17 = uVar7;
      }
      uVar3 = *(uint *)(iVar13 + 4);
      uVar7 = uVar3 & 0xfffffffc;
      uVar9 = uVar3;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar3 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar3 >> 4)) * 0x10;
        iVar11 = iVar12 + 0x2c;
      }
      else {
        iVar11 = 0x14c;
        iVar12 = 0x120;
      }
      uVar9 = iVar12 + (int)puVar6;
      uVar24 = CONCAT44(iVar11 + (int)puVar6,iVar13);
      uVar8 = iVar11 + (int)puVar6;
      uVar19 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar3 = uVar19;
        uVar9 = *(uint *)(uVar3 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar7 <= uVar9)) {
          *(int *)(uVar8 + 8) = iVar13;
          *(uint *)(iVar13 + 8) = uVar3;
          *(uint *)(iVar13 + 0xc) = uVar8;
          *(int *)(uVar3 + 0xc) = iVar13;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar3 + 8);
        uVar8 = uVar3;
        uVar19 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar3 + 8) = iVar13;
    *(uint *)(iVar13 + 8) = uVar9;
    *(uint *)(iVar13 + 0xc) = uVar3;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar6), (int)puVar5 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar5 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar5);
      unaff_r6 = puVar5;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar13 = (int)uVar24;
      *(int *)(uVar9 + 0x34) = iVar13;
      *(uint *)(iVar13 + 8) = uVar8;
      *(int *)(iVar13 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
    }
  }
  return puVar5;
}


