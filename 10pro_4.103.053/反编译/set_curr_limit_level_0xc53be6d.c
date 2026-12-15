// set_curr_limit_level @ 0xc53be6d  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * set_curr_limit_level(int param_1)

{
  byte bVar1;
  bool bVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int *piVar12;
  uint extraout_r3;
  uint *extraout_r3_00;
  uint uVar13;
  int iVar14;
  undefined4 extraout_r3_01;
  int extraout_r3_02;
  uint extraout_r3_03;
  undefined4 unaff_r5;
  uint *unaff_r6;
  int iVar15;
  int *piVar16;
  code *pcVar17;
  undefined4 uVar18;
  uint *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  char cVar22;
  char cVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  undefined1 auStack_90 [4];
  uint *puStack_8c;
  uint uStack_88;
  uint uStack_84;
  undefined1 *puStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [4];
  int iStack_6c;
  uint uStack_68;
  int iStack_64;
  undefined1 *puStack_60;
  int *piStack_5c;
  code *pcStack_58;
  uint uStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined1 auStack_34 [4];
  uint uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  
  iVar15 = 0;
  if (*(int *)(param_1 + 0x1a8) != 0) {
    iVar15 = param_1 + 0x20;
  }
  piVar16 = *(int **)(param_1 + 8);
  pcVar17 = *(code **)(*piVar16 + 0x10);
  if ((int)((uint)*(byte *)(param_1 + 0x10) << 0x1f) < 0) {
    uVar4 = *(uint *)(param_1 + 0x14);
    uVar18 = *(undefined4 *)(param_1 + 0x18);
    if (uVar4 < 0xb) {
      auStack_34[0] = (char)(uVar4 << 1);
      puVar5 = (undefined4 *)(auStack_34 + 1);
    }
    else {
      if (0xffffffef < uVar4) goto LAB_0c53bf86;
      uVar10 = uVar4 + 0x10 & 0xfffffff0;
      puVar5 = (undefined4 *)func_0x0c9c1e5c(uVar10);
      auStack_34 = (undefined1  [4])(uVar10 | 1);
      uStack_30 = uVar4;
      puStack_2c = puVar5;
    }
    func_0x0c595c58(puVar5,uVar18,uVar4 + 1);
    bVar1 = *(byte *)(param_1 + 0x1b0);
    uVar18 = *(undefined4 *)(param_1 + 0x1ac);
  }
  else {
    auStack_34 = *(undefined1 (*) [4])(param_1 + 0x10);
    uStack_30 = *(uint *)(param_1 + 0x14);
    puStack_2c = *(undefined4 **)(param_1 + 0x18);
    bVar1 = *(byte *)(param_1 + 0x1b0);
    uVar18 = *(undefined4 *)(param_1 + 0x1ac);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar4 = *(uint *)(param_1 + 0x1b4);
    uVar9 = *(undefined4 *)(param_1 + 0x1b8);
    if (uVar4 < 0xb) {
      uVar10 = (uint)uStack_40 >> 8;
      uStack_40 = (uint *)CONCAT31((int3)uVar10,(char)(uVar4 << 1));
      iVar7 = (int)&uStack_40 + 1;
    }
    else {
      uStack_44 = uVar9;
      if (0xffffffef < uVar4) {
LAB_0c53bf86:
        uVar10 = func_0x0ca47fd4();
        uStack_54 = 0xc53bf8b;
        puVar5 = (undefined4 *)auStack_70;
        iStack_6c = param_1;
        uStack_68 = uVar4;
        iStack_64 = iVar15;
        puStack_60 = auStack_48;
        piStack_5c = piVar16;
        pcStack_58 = pcVar17;
        puVar8 = (uint *)func_0x0c9c1e5c(0x1c);
        if (puVar8 != (uint *)0x0) {
          uVar4 = *(uint *)(uVar10 + 4);
          uVar13 = *(uint *)(uVar10 + 8);
          puVar8[2] = uVar13;
          *puVar8 = 0x2cdbb164;
          puVar8[1] = uVar4;
          if (uVar13 != 0) {
            piVar12 = (int *)(uVar13 + 4);
            do {
              ExclusiveAccess(piVar12);
              bVar2 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar2);
            *piVar12 = *piVar12 + 1;
          }
          if ((int)((uint)*(byte *)(uVar10 + 0xc) << 0x1f) < 0) {
            uVar4 = *(uint *)(uVar10 + 0x10);
            uVar18 = *(undefined4 *)(uVar10 + 0x14);
            if (uVar4 < 0xb) {
              uVar13 = (int)puVar8 + 0xd;
              *(char *)(puVar8 + 3) = (char)(uVar4 << 1);
            }
            else {
              if (0xffffffef < uVar4) {
                uVar24 = func_0x0ca47fd4();
                puVar20 = (undefined4 *)(uVar24 >> 0x20);
                puVar6 = (uint *)uVar24;
                uVar13 = extraout_r3;
                uVar3 = (ulonglong)uVar10;
                if (puVar8 != (uint *)0x0) {
                  if (puVar20 == (undefined4 *)0x0) {
                    return puVar6;
                  }
                  uStack_74 = 0xc53c019;
                  puVar5 = (undefined4 *)auStack_90;
                  *puVar20 = 0x2cdbb164;
                  uVar13 = puVar6[2];
                  puVar20[1] = puVar6[1];
                  puVar20[2] = uVar13;
                  puStack_8c = puVar8;
                  uStack_88 = uVar10;
                  uStack_84 = uVar4;
                  puStack_80 = auStack_70;
                  piStack_7c = piVar16;
                  uStack_78 = uVar18;
                  uVar3 = uVar24;
                }
                iVar15 = (int)(uVar3 >> 0x20);
                iVar7 = (int)uVar3;
                if (uVar13 != 0) {
                  piVar16 = (int *)(uVar13 + 4);
                  do {
                    ExclusiveAccess(piVar16);
                    bVar2 = (bool)hasExclusiveAccess(piVar16);
                  } while (!bVar2);
                  *piVar16 = *piVar16 + 1;
                }
                if (-1 < (int)((uint)*(byte *)(iVar7 + 0xc) << 0x1f)) {
                  puVar8 = *(uint **)(iVar7 + 0xc);
                  uVar18 = *(undefined4 *)(iVar7 + 0x10);
                  uVar9 = *(undefined4 *)(iVar7 + 0x14);
                  *(uint **)(iVar15 + 0xc) = puVar8;
                  *(undefined4 *)(iVar15 + 0x10) = uVar18;
                  *(undefined4 *)(iVar15 + 0x14) = uVar9;
                  *(undefined4 *)(iVar15 + 0x18) = *(undefined4 *)(iVar7 + 0x18);
                  return puVar8;
                }
                uVar4 = *(uint *)(iVar7 + 0x10);
                uVar18 = *(undefined4 *)(iVar7 + 0x14);
                if (uVar4 < 0xb) {
                  iVar14 = iVar15 + 0xd;
                  *(char *)(iVar15 + 0xc) = (char)(uVar4 << 1);
                }
                else {
                  if (0xffffffef < uVar4) {
                    uVar25 = func_0x0ca47fd4();
                    uVar10 = (uint)((ulonglong)uVar25 >> 0x20);
                    puVar19 = (uint *)uVar25;
                    puVar8 = (uint *)0x0;
                    uVar4 = extraout_r2;
                    puVar6 = extraout_r3_00;
                    if (iVar15 != 0) {
                      puVar5[-1] = 0xc53c0a9;
                      puVar5[-2] = puVar5;
                      puVar5[-3] = iVar15;
                      puVar5 = puVar5 + -4;
                      *puVar5 = extraout_r3_00;
                      puVar6 = puVar19;
                      if ((int)((uint)(byte)puVar19[3] << 0x1f) < 0) {
                        puVar6 = (uint *)func_0x0c9c1eac(puVar19[5],puVar19[3] & 0xfffffffe);
                      }
                      puVar8 = (uint *)puVar19[2];
                      if (puVar8 == (uint *)0x0) {
                        return puVar6;
                      }
                      puVar6 = puVar8 + 1;
                      uVar4 = *puVar6;
                      uVar10 = uVar4 - 1;
                    }
                    *puVar6 = uVar10;
                    if (uVar4 != 0) {
                      return (uint *)0x0;
                    }
                    (**(code **)(*puVar8 + 8))(puVar8);
                    puVar6 = puVar8 + 2;
                    if (*puVar6 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      puVar8 = (uint *)(**(code **)(*puVar8 + 0x10))();
                      return puVar8;
                    }
                    puVar5[3] = puVar5[3];
                    puVar5[2] = puVar5[2];
                    uVar4 = *puVar6;
                    *puVar6 = uVar4 - 1;
                    if (uVar4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      puVar8 = (uint *)(**(code **)(*puVar8 + 0x10))();
                      return puVar8;
                    }
                    return puVar8;
                  }
                  uVar10 = uVar4 + 0x10 & 0xfffffff0;
                  iVar14 = func_0x0c9c1e5c(uVar10);
                  *(uint *)(iVar15 + 0xc) = uVar10 | 1;
                  *(uint *)(iVar15 + 0x10) = uVar4;
                  *(int *)(iVar15 + 0x14) = iVar14;
                }
                puVar8 = (uint *)func_0x0c595c58(iVar14,uVar18,uVar4 + 1);
                *(undefined4 *)(iVar15 + 0x18) = *(undefined4 *)(iVar7 + 0x18);
                return puVar8;
              }
              uVar21 = uVar4 + 0x10 & 0xfffffff0;
              uVar13 = func_0x0c9c1e5c(uVar21);
              puVar8[3] = uVar21 | 1;
              puVar8[4] = uVar4;
              puVar8[5] = uVar13;
            }
            func_0x0c595c58(uVar13,uVar18,uVar4 + 1);
          }
          else {
            uVar4 = *(uint *)(uVar10 + 0x10);
            uVar13 = *(uint *)(uVar10 + 0x14);
            puVar8[3] = *(uint *)(uVar10 + 0xc);
            puVar8[4] = uVar4;
            puVar8[5] = uVar13;
          }
          puVar8[6] = *(uint *)(uVar10 + 0x18);
        }
        return puVar8;
      }
      uVar10 = uVar4 + 0x10 & 0xfffffff0;
      iVar7 = func_0x0c9c1e5c(uVar10);
      uStack_40 = (uint *)(uVar10 | 1);
      uVar9 = uStack_44;
      uStack_3c = uVar4;
      iStack_38 = iVar7;
    }
    func_0x0c595c58(iVar7,uVar9,uVar4 + 1);
  }
  else {
    uStack_40 = *(uint **)(param_1 + 0x1b0);
    uStack_3c = *(uint *)(param_1 + 0x1b4);
    iStack_38 = *(int *)(param_1 + 0x1b8);
  }
  puStack_50 = &uStack_40;
  (*pcVar17)(piVar16,auStack_34,iVar15,uVar18);
  if ((int)uStack_40 << 0x1f < 0) {
    func_0x0c9c1eac(iStack_38,(uint)uStack_40 & 0xfffffffe);
  }
  if ((int)auStack_34 << 0x1f < 0) {
    func_0x0c9c1eac(puStack_2c,(uint)auStack_34 & 0xfffffffe);
  }
  uVar4 = *(uint *)(param_1 + 0x154);
  cVar23 = SCARRY4((int)auStack_48,0x24);
  cVar22 = (int)(auStack_34 + 0x10) < 0;
  puVar8 = (uint *)*_DAT_0ca57f9c;
  if (uVar4 == 0) {
    return puVar8;
  }
  puVar5 = (undefined4 *)(auStack_34 + 0x24);
  iVar15 = func_0x0ca57a5c();
  if (iVar15 == 0) {
    uVar18 = 0xca56dc5;
    uVar25 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar15 = (int)((ulonglong)uVar25 >> 0x20);
    puVar6 = (uint *)uVar25;
    if (cVar22 != cVar23) goto code_r0x0ca56e66;
    puVar20 = &uStack_28;
    uVar10 = puVar6[1] & 0xfffffffc;
    if ((puVar6[1] & 1) == 0) {
      if (0xf < uVar10) {
        uVar4 = puVar6[3];
        puVar8 = *(uint **)(uVar4 + 8);
        if (puVar8 != puVar6) goto LAB_0ca56e2e;
        uVar4 = *(uint *)(uVar4 + 4);
        if (uVar10 < (uVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar4 = puVar8[2];
        if (uVar4 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar15 = (int)((ulonglong)uVar25 >> 0x20);
        *(uint *)(iVar15 + 0x14) = *(int *)(iVar15 + 0x14) + uVar10;
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
        puVar8 = *(uint **)((int)uVar25 + 4);
        if (*(uint **)(iVar15 + 0xc) < puVar8) {
          *(uint *)(iVar15 + 0xc) = uVar10;
        }
        return puVar8;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar10) {
      puVar8 = (uint *)(*(int *)(iVar15 + 8) + 1);
      *(uint **)(iVar15 + 8) = puVar8;
      *(uint *)(iVar15 + 0x10) = *(int *)(iVar15 + 0x10) + uVar10;
      return puVar8;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar25 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      uVar10 = extraout_r3_03;
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar4 + 0xc);
      cVar22 = SBORROW4((int)unaff_r6,(int)puVar8);
      if (unaff_r6 == puVar8) {
        if (*(uint *)(uVar4 + 4) < 4) goto LAB_0ca56e04;
        uVar4 = *(uint *)(uVar4 + 4) & 0xfffffffc;
        cVar22 = SBORROW4(uVar4,uVar10);
        if (uVar10 <= uVar4) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar23 = '\0';
      uVar18 = 0xca56e63;
      uVar25 = func_0x0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar20;
      if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar15 = (int)((ulonglong)uVar25 >> 0x20);
      puVar6 = (uint *)uVar25;
      *(undefined4 *)((int)puVar5 + -4) = uVar18;
      *(undefined4 **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar8;
      *(uint *)((int)puVar5 + -0x14) = uVar4;
      uVar4 = 0;
      puVar20 = (undefined4 *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      func_0x0ca56f38(iVar15);
      func_0x0ca572b0(iVar15,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar7 = *(int *)(iVar15 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar15 + 0x18);
      uVar18 = *(undefined4 *)(iVar15 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar7 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar14 + 0x170;
      func_0x0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar18);
      iVar15 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
      cVar22 = SBORROW4(iVar15,*(int *)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (iVar15 == *(int *)((int)puVar5 + -0x50)) {
        uVar4 = *(uint *)((int)puVar5 + -0x4c);
        uVar10 = *(uint *)((int)puVar5 + -0x48);
        uVar13 = *(uint *)((int)puVar5 + -0x44);
        *puVar6 = *(uint *)((int)puVar5 + -0x50);
        puVar6[1] = uVar4;
        puVar6[2] = uVar10;
        puVar6[3] = uVar13;
        uVar4 = *(uint *)((int)puVar5 + -0x3c);
        uVar10 = *(uint *)((int)puVar5 + -0x38);
        puVar6[4] = *(uint *)((int)puVar5 + -0x40);
        puVar6[5] = uVar4;
        puVar6[6] = uVar10;
        return puVar6;
      }
      uVar18 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar8 = (uint *)0x0;
      if (cVar22 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = 0xca56ef3;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        func_0x0ca5553c(uVar18,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar8 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar8;
      }
    } while( true );
  }
  if ((puVar8[0x59] == 0) || (puVar6 = (uint *)func_0x0ca55ee0(), (int)puVar6 < 0)) {
    iVar15 = func_0x0ca42594(puVar8);
    if (iVar15 < 0) {
      iVar7 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
      iVar15 = extraout_r2_00;
      uVar18 = extraout_r3_01;
LAB_0ca56ca6:
      *(int *)(iVar15 + 8) = iVar7;
      *(undefined4 *)(iVar7 + 8) = uVar18;
      *(int *)(iVar7 + 0xc) = iVar15;
    }
    else {
      func_0x0ca5690c(puVar8,uVar4);
      uVar10 = *(uint *)(uVar4 - 4);
      puVar6 = (uint *)(uVar10 & 1);
      if (puVar6 == (uint *)0x0) {
        func_0x0cbbb510(&iStack_38,0,0x20);
        func_0x0c9e8620(0,&iStack_38,8,0);
        uStack_4c = uStack_28;
        puStack_50 = puStack_2c;
        uStack_54 = uStack_30;
        pcStack_58 = (code *)auStack_34;
        piStack_5c = (int *)iStack_38;
        puStack_60 = (undefined1 *)uVar4;
        uStack_44 = unaff_r5;
        uStack_40 = unaff_r6;
        func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
        iVar15 = func_0x0ca42720(puVar8);
        if (iVar15 < 0) goto LAB_0ca56cc4;
        puVar8 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
        return puVar8;
      }
      *(uint *)(uVar4 - 4) = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      iVar7 = uVar4 - 8;
      puVar8[7] = puVar8[7] - uVar10;
      puVar19 = (uint *)(iVar7 + uVar10);
      uVar13 = puVar19[1];
      unaff_r6 = puVar6;
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar19 = uVar10;
        puVar19[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar19 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar19 + uVar13) != uVar13) goto LAB_0ca56cd8;
        if (puVar19[3] == 0) goto LAB_0ca56d04;
        uVar21 = puVar19[2];
        *(uint *)(puVar19[3] + 8) = uVar21;
        if (uVar21 != 0) {
          *(uint *)(uVar21 + 0xc) = puVar19[3];
        }
        uVar10 = uVar10 + uVar13;
        *(uint *)(uVar4 - 4) = *(uint *)(uVar4 - 4) & 3 | uVar10;
        *unaff_r6 = uVar10;
        puVar19 = unaff_r6;
      }
      if (*(int *)(uVar4 - 4) << 0x1e < 0) {
        iVar7 = iVar7 - *(uint *)(uVar4 - 8);
        unaff_r6 = (uint *)(*(uint *)(iVar7 + 4) << 0x1f);
        uVar13 = *(uint *)(iVar7 + 4) & 0xfffffffc;
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar4 - 8) != uVar13) goto LAB_0ca56ce2;
        if (*(int *)(iVar7 + 0xc) == 0) goto LAB_0ca56d0c;
        iVar15 = *(int *)(iVar7 + 8);
        *(int *)(*(int *)(iVar7 + 0xc) + 8) = iVar15;
        if (iVar15 != 0) {
          *(undefined4 *)(iVar15 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
        }
        uVar10 = uVar10 + uVar13;
        *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 3 | uVar10;
        *puVar19 = uVar10;
      }
      uVar4 = *(uint *)(iVar7 + 4);
      uVar10 = uVar4 & 0xfffffffc;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      if ((int)(uVar4 << 0x1f) < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar14 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
        iVar15 = iVar14 + 0x2c;
      }
      else {
        iVar15 = 0x14c;
        iVar14 = 0x120;
      }
      iVar14 = iVar14 + (int)puVar8;
      uVar25 = CONCAT44(iVar15 + (int)puVar8,iVar7);
      iVar11 = iVar15 + (int)puVar8;
      iVar15 = *(int *)(iVar14 + 0x34);
      if (*(int *)(iVar14 + 0x34) == 0) {
        uVar18 = 0;
        goto LAB_0ca56d14;
      }
      while ((*(uint *)(iVar15 + 4) != 0 && ((*(uint *)(iVar15 + 4) & 0xfffffffc) < uVar10))) {
        uVar18 = 0;
        if (*(int *)(iVar15 + 8) == 0) goto LAB_0ca56ca6;
        iVar11 = iVar15;
        iVar15 = *(int *)(iVar15 + 8);
      }
      *(int *)(iVar11 + 8) = iVar7;
      *(int *)(iVar7 + 8) = iVar15;
      *(int *)(iVar7 + 0xc) = iVar11;
      *(int *)(iVar15 + 0xc) = iVar7;
    }
    while (puVar6 = (uint *)func_0x0ca42720(puVar8), (int)puVar6 < 0) {
      func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
      puVar6 = unaff_r6;
LAB_0ca56cc4:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xad,puVar6);
      unaff_r6 = puVar6;
LAB_0ca56cce:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xbc,0);
LAB_0ca56cd8:
      func_0x0ca3dfe4(_DAT_0ca56d28,200,0);
LAB_0ca56ce2:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xec,0);
LAB_0ca56cec:
      func_0x0ca3dfe4(_DAT_0ca56d2c,0x169,0);
LAB_0ca56cf8:
      func_0x0ca3dfe4(_DAT_0ca56d2c,0x16a,0);
LAB_0ca56d04:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xcf);
LAB_0ca56d0c:
      uVar25 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
      uVar18 = extraout_r2_01;
      iVar14 = extraout_r3_02;
LAB_0ca56d14:
      iVar15 = (int)uVar25;
      *(int *)(iVar14 + 0x34) = iVar15;
      *(undefined4 *)(iVar15 + 8) = uVar18;
      *(int *)(iVar15 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
    }
  }
  return puVar6;
}


