// set_curr_limit_level @ 0xc53c4b9  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c53c59c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c53c5a0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * set_curr_limit_level(int param_1)

{
  byte bVar1;
  bool bVar2;
  uint *puVar3;
  undefined1 *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar11;
  int iVar12;
  undefined4 extraout_r3;
  int extraout_r3_00;
  uint extraout_r3_01;
  uint uVar13;
  uint *unaff_r6;
  int *piVar14;
  undefined4 *puVar15;
  code *pcVar16;
  int *piVar17;
  uint *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  undefined4 uVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  undefined1 auStack_80 [4];
  uint *puStack_7c;
  int iStack_78;
  uint uStack_74;
  undefined1 *puStack_70;
  code *pcStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  int *piStack_54;
  undefined1 *puStack_50;
  code *pcStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  
  puVar19 = &uStack_40;
  puVar15 = &uStack_40;
  uVar13 = 0;
  if (*(int *)(param_1 + 0x1a8) != 0) {
    uVar13 = param_1 + 0x20;
  }
  piVar14 = *(int **)(param_1 + 8);
  pcVar16 = *(code **)(*piVar14 + 8);
  if ((int)((uint)*(byte *)(param_1 + 0x10) << 0x1f) < 0) {
    piVar17 = *(int **)(param_1 + 0x14);
    uVar21 = *(undefined4 *)(param_1 + 0x18);
    if (piVar17 < (int *)0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)piVar17 << 1));
      puVar4 = (undefined1 *)((int)&uStack_34 + 1);
LAB_0c53c54c:
      func_0x0c595c58(puVar4,uVar21,(int)piVar17 + 1);
      bVar1 = *(byte *)(param_1 + 0x1ac);
      goto joined_r0x0c53c55c;
    }
    if (piVar17 < (int *)0xfffffff0) {
      puVar4 = (undefined1 *)func_0x0c9c1e5c((uint)(piVar17 + 4) & 0xfffffff0);
      uStack_34 = (uint)(piVar17 + 4) & 0xfffffff0 | 1;
      piStack_30 = piVar17;
      puStack_2c = puVar4;
      goto LAB_0c53c54c;
    }
LAB_0c53c5c6:
    iVar7 = func_0x0ca47fd4();
    uStack_44 = 0xc53c5cb;
    puVar5 = &uStack_60;
    iStack_5c = param_1;
    uStack_58 = uVar13;
    piStack_54 = piVar14;
    puStack_50 = (undefined1 *)&uStack_40;
    pcStack_4c = pcVar16;
    piStack_48 = piVar17;
    puVar8 = (uint *)func_0x0c9c1e5c(0x1c);
    if (puVar8 != (uint *)0x0) {
      bVar1 = *(byte *)(iVar7 + 4);
      *puVar8 = 0x2cdbb11c;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        uVar13 = *(uint *)(iVar7 + 8);
        uVar21 = *(undefined4 *)(iVar7 + 0xc);
        if (uVar13 < 0xb) {
          uVar9 = (int)puVar8 + 5;
          *(char *)(puVar8 + 1) = (char)(uVar13 << 1);
        }
        else {
          if (0xffffffef < uVar13) {
            uVar24 = func_0x0ca47fd4();
            puVar15 = (undefined4 *)((ulonglong)uVar24 >> 0x20);
            puVar18 = (uint *)uVar24;
            if (puVar8 != (uint *)0x0) {
              if (puVar15 == (undefined4 *)0x0) {
                return puVar18;
              }
              uStack_64 = 0xc53c653;
              puVar5 = (uint *)auStack_80;
              puStack_7c = puVar8;
              iStack_78 = iVar7;
              uStack_74 = uVar13;
              puStack_70 = (undefined1 *)&uStack_60;
              pcStack_6c = pcVar16;
              uStack_68 = uVar21;
            }
            *puVar15 = 0x2cdbb11c;
            if ((int)((uint)(byte)puVar18[1] << 0x1f) < 0) {
              uVar13 = puVar18[2];
              uVar9 = puVar18[3];
              if (uVar13 < 0xb) {
                iVar7 = (int)puVar15 + 5;
                *(char *)(puVar15 + 1) = (char)(uVar13 << 1);
              }
              else {
                if (0xffffffef < uVar13) {
                  puVar3 = (uint *)func_0x0ca47fd4();
                  puVar8 = (uint *)0x0;
                  if (puVar15 != (undefined4 *)0x0) {
                    *(undefined4 *)((int)puVar5 + -4) = 0xc53c6d9;
                    *(uint **)((int)puVar5 + -8) = puVar5;
                    *(uint **)((int)puVar5 + -0xc) = puVar18;
                    puVar5 = (uint *)((int)puVar5 + -0x10);
                    *puVar5 = (uint)puVar15;
                    puVar18 = (uint *)puVar3[5];
                    puVar8 = puVar3;
                  }
                  if (puVar18 != (uint *)0x0) {
                    uVar13 = puVar18[1];
                    puVar18[1] = uVar13 - 1;
                    puVar3 = (uint *)0x0;
                    if (uVar13 == 0) {
                      (**(code **)(*puVar18 + 8))(puVar18);
                      puVar3 = (uint *)func_0x0c9c1c5c(puVar18);
                    }
                  }
                  if (-1 < (int)((uint)(byte)puVar8[1] << 0x1f)) {
                    return puVar3;
                  }
                  uVar13 = puVar8[1];
                  puVar4 = (undefined1 *)puVar8[3];
                  puVar15 = (undefined4 *)puVar5[2];
                  uVar21 = puVar5[3];
                  puVar19 = puVar5 + 4;
                  goto SUB_0c9c1eac;
                }
                uVar11 = uVar13 + 0x10 & 0xfffffff0;
                iVar7 = func_0x0c9c1e5c(uVar11);
                puVar15[1] = uVar11 | 1;
                puVar15[2] = uVar13;
                puVar15[3] = iVar7;
              }
              puVar8 = (uint *)func_0x0c595c58(iVar7,uVar9,uVar13 + 1);
            }
            else {
              puVar8 = (uint *)puVar18[1];
              uVar13 = puVar18[2];
              uVar9 = puVar18[3];
              puVar15[1] = puVar8;
              puVar15[2] = uVar13;
              puVar15[3] = uVar9;
            }
            uVar13 = puVar18[5];
            puVar15[4] = puVar18[4];
            puVar15[5] = uVar13;
            if (uVar13 != 0) {
              piVar14 = (int *)(uVar13 + 4);
              do {
                ExclusiveAccess(piVar14);
                bVar2 = (bool)hasExclusiveAccess(piVar14);
              } while (!bVar2);
              *piVar14 = *piVar14 + 1;
            }
            *(char *)(puVar15 + 6) = (char)puVar18[6];
            return puVar8;
          }
          uVar11 = uVar13 + 0x10 & 0xfffffff0;
          uVar9 = func_0x0c9c1e5c(uVar11);
          puVar8[1] = uVar11 | 1;
          puVar8[2] = uVar13;
          puVar8[3] = uVar9;
        }
        func_0x0c595c58(uVar9,uVar21,uVar13 + 1);
      }
      else {
        uVar13 = *(uint *)(iVar7 + 8);
        uVar9 = *(uint *)(iVar7 + 0xc);
        puVar8[1] = *(uint *)(iVar7 + 4);
        puVar8[2] = uVar13;
        puVar8[3] = uVar9;
      }
      uVar13 = *(uint *)(iVar7 + 0x14);
      puVar8[4] = *(uint *)(iVar7 + 0x10);
      puVar8[5] = uVar13;
      if (uVar13 != 0) {
        piVar14 = (int *)(uVar13 + 4);
        do {
          ExclusiveAccess(piVar14);
          bVar2 = (bool)hasExclusiveAccess(piVar14);
        } while (!bVar2);
        *piVar14 = *piVar14 + 1;
      }
      *(undefined1 *)(puVar8 + 6) = *(undefined1 *)(iVar7 + 0x18);
    }
    return puVar8;
  }
  uStack_34 = *(uint *)(param_1 + 0x10);
  piStack_30 = *(int **)(param_1 + 0x14);
  puStack_2c = *(undefined1 **)(param_1 + 0x18);
  bVar1 = *(byte *)(param_1 + 0x1ac);
joined_r0x0c53c55c:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    piVar17 = *(int **)(param_1 + 0x1b0);
    uVar21 = *(undefined4 *)(param_1 + 0x1b4);
    if (piVar17 < (int *)0xb) {
      uVar9 = (uint)uStack_40 >> 8;
      uStack_40 = (uint *)CONCAT31((int3)uVar9,(char)((int)piVar17 << 1));
      iVar7 = (int)&uStack_40 + 1;
    }
    else {
      if ((int *)0xffffffef < piVar17) goto LAB_0c53c5c6;
      iVar7 = func_0x0c9c1e5c((uint)(piVar17 + 4) & 0xfffffff0);
      uStack_40 = (uint *)((uint)(piVar17 + 4) & 0xfffffff0 | 1);
      piStack_3c = piVar17;
      iStack_38 = iVar7;
    }
    func_0x0c595c58(iVar7,uVar21,(int)piVar17 + 1);
  }
  else {
    uStack_40 = *(uint **)(param_1 + 0x1ac);
    piStack_3c = *(int **)(param_1 + 0x1b0);
    iStack_38 = *(int *)(param_1 + 0x1b4);
  }
  (*pcVar16)(piVar14,&uStack_34,uVar13,&uStack_40);
  if ((int)uStack_40 << 0x1f < 0) {
    func_0x0c9c1eac(iStack_38,(uint)uStack_40 & 0xfffffffe);
  }
  if (-1 < (int)(uStack_34 << 0x1f)) {
    uVar13 = *(uint *)(param_1 + 0x154);
    cVar23 = SCARRY4((int)&uStack_40,0x1c);
    cVar22 = (int)(auStack_80 + 0x5c) < 0;
    puVar8 = (uint *)*_DAT_0ca57f9c;
    if (uVar13 == 0) {
      return puVar8;
    }
    puVar15 = (undefined4 *)(auStack_80 + 0x70);
    iVar7 = func_0x0ca57a5c();
    if (iVar7 == 0) {
      uVar21 = 0xca56dc5;
      uVar24 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar7 = (int)((ulonglong)uVar24 >> 0x20);
      puVar5 = (uint *)uVar24;
      if (cVar22 != cVar23) goto code_r0x0ca56e66;
      puVar19 = &uStack_28;
      uVar9 = puVar5[1] & 0xfffffffc;
      if ((puVar5[1] & 1) == 0) {
        if (0xf < uVar9) {
          uVar13 = puVar5[3];
          puVar8 = *(uint **)(uVar13 + 8);
          if (puVar8 != puVar5) goto LAB_0ca56e2e;
          uVar13 = *(uint *)(uVar13 + 4);
          if (uVar9 < (uVar13 & 0xfffffffc)) goto LAB_0ca56e36;
          uVar13 = puVar8[2];
          if (uVar13 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar7 = (int)((ulonglong)uVar24 >> 0x20);
          *(uint *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + uVar9;
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          puVar8 = *(uint **)((int)uVar24 + 4);
          if (*(uint **)(iVar7 + 0xc) < puVar8) {
            *(uint *)(iVar7 + 0xc) = uVar9;
          }
          return puVar8;
        }
        func_0x0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if (7 < uVar9) {
        puVar8 = (uint *)(*(int *)(iVar7 + 8) + 1);
        *(uint **)(iVar7 + 8) = puVar8;
        *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + uVar9;
        return puVar8;
      }
      do {
        func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar24 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
        uVar9 = extraout_r3_01;
LAB_0ca56e3e:
        unaff_r6 = *(uint **)(uVar13 + 0xc);
        cVar22 = SBORROW4((int)unaff_r6,(int)puVar8);
        if (unaff_r6 == puVar8) {
          if (*(uint *)(uVar13 + 4) < 4) goto LAB_0ca56e04;
          uVar13 = *(uint *)(uVar13 + 4) & 0xfffffffc;
          cVar22 = SBORROW4(uVar13,uVar9);
          if (uVar9 <= uVar13) goto LAB_0ca56e04;
          func_0x0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar23 = '\0';
        uVar21 = 0xca56e63;
        uVar24 = func_0x0ca3dfe4(0x2ccfdb94);
        puVar15 = puVar19;
        if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar7 = (int)((ulonglong)uVar24 >> 0x20);
        puVar5 = (uint *)uVar24;
        *(undefined4 *)((int)puVar15 + -4) = uVar21;
        *(undefined4 **)((int)puVar15 + -8) = puVar15;
        *(uint **)((int)puVar15 + -0xc) = unaff_r6;
        *(uint **)((int)puVar15 + -0x10) = puVar8;
        *(uint *)((int)puVar15 + -0x14) = uVar13;
        uVar13 = 0;
        puVar19 = (undefined4 *)((int)puVar15 + -0x50);
        *(undefined4 *)((int)puVar15 + -0x4c) = 0;
        *(undefined4 *)((int)puVar15 + -0x48) = 0;
        *(undefined4 *)((int)puVar15 + -0x44) = 0;
        *(undefined4 *)((int)puVar15 + -0x40) = 0;
        *(undefined4 *)((int)puVar15 + -0x3c) = 0;
        *(undefined4 *)((int)puVar15 + -0x38) = 0;
        *(undefined4 *)((int)puVar15 + -0x50) = 0;
        func_0x0ca56f38(iVar7);
        func_0x0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar15 + -0x50));
        iVar6 = *(int *)(iVar7 + 0x14);
        *(int *)((int)puVar15 + -0x40) = *(int *)((int)puVar15 + -0x40) + 0x170;
        iVar12 = *(int *)(iVar7 + 0x18);
        uVar21 = *(undefined4 *)(iVar7 + 0x164);
        *(int *)((int)puVar15 + -0x50) = iVar6 + 0x170;
        *(int *)((int)puVar15 + -0x38) = iVar12 + 0x170;
        func_0x0ca56148((undefined1 *)((int)puVar15 + -0x34),uVar21);
        iVar7 = *(int *)((int)puVar15 + -0x40) + *(int *)((int)puVar15 + -0x3c);
        cVar22 = SBORROW4(iVar7,*(int *)((int)puVar15 + -0x50));
        *(int *)((int)puVar15 + -0x40) =
             *(int *)((int)puVar15 + -0x40) - *(int *)((int)puVar15 + -0x20);
        *(int *)((int)puVar15 + -0x3c) =
             *(int *)((int)puVar15 + -0x20) + *(int *)((int)puVar15 + -0x3c);
        if (iVar7 == *(int *)((int)puVar15 + -0x50)) {
          uVar13 = *(uint *)((int)puVar15 + -0x4c);
          uVar9 = *(uint *)((int)puVar15 + -0x48);
          uVar11 = *(uint *)((int)puVar15 + -0x44);
          *puVar5 = *(uint *)((int)puVar15 + -0x50);
          puVar5[1] = uVar13;
          puVar5[2] = uVar9;
          puVar5[3] = uVar11;
          uVar13 = *(uint *)((int)puVar15 + -0x3c);
          uVar9 = *(uint *)((int)puVar15 + -0x38);
          puVar5[4] = *(uint *)((int)puVar15 + -0x40);
          puVar5[5] = uVar13;
          puVar5[6] = uVar9;
          return puVar5;
        }
        uVar21 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar8 = (uint *)0x0;
        if (cVar22 == '\0') {
          *(undefined4 *)((int)puVar15 + -0x54) = 0xca56ef3;
          *(undefined1 **)((int)puVar15 + -0x58) = (undefined1 *)((int)puVar15 + -0x50);
          *(undefined4 *)((int)puVar15 + -0x5c) = 0;
          func_0x0ca5553c(uVar21,(undefined1 *)((int)puVar15 + -0x7c));
          *(undefined4 *)((int)puVar15 + -0x88) = *(undefined4 *)((int)puVar15 + -0x6c);
          *(undefined4 *)((int)puVar15 + -0x8c) = *(undefined4 *)((int)puVar15 + -0x78);
          *(undefined4 *)((int)puVar15 + -0x90) = *(undefined4 *)((int)puVar15 + -0x74);
          *(undefined4 *)((int)puVar15 + -0x94) = *(undefined4 *)((int)puVar15 + -0x7c);
          *(undefined4 *)((int)puVar15 + -0x98) = *(undefined4 *)((int)puVar15 + -0x70);
          puVar8 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
          return puVar8;
        }
      } while( true );
    }
    if ((puVar8[0x59] == 0) || (puVar5 = (uint *)func_0x0ca55ee0(), (int)puVar5 < 0)) {
      iVar7 = func_0x0ca42594(puVar8);
      if (iVar7 < 0) {
        iVar6 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
        iVar7 = extraout_r2;
        uVar21 = extraout_r3;
LAB_0ca56ca6:
        *(int *)(iVar7 + 8) = iVar6;
        *(undefined4 *)(iVar6 + 8) = uVar21;
        *(int *)(iVar6 + 0xc) = iVar7;
      }
      else {
        func_0x0ca5690c(puVar8,uVar13);
        uVar9 = *(uint *)(uVar13 - 4);
        puVar5 = (uint *)(uVar9 & 1);
        if (puVar5 == (uint *)0x0) {
          func_0x0cbbb510(&iStack_38,0,0x20);
          func_0x0c9e8620(0,&iStack_38,8,0);
          pcStack_4c = uStack_28;
          puStack_50 = puStack_2c;
          piStack_54 = piStack_30;
          uStack_58 = uStack_34;
          iStack_5c = iStack_38;
          uStack_60 = uVar13;
          uStack_40 = unaff_r6;
          func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
          iVar7 = func_0x0ca42720(puVar8);
          if (iVar7 < 0) goto LAB_0ca56cc4;
          puVar8 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
          return puVar8;
        }
        *(uint *)(uVar13 - 4) = uVar9 & 0xfffffffe;
        uVar9 = uVar9 & 0xfffffffc;
        iVar6 = uVar13 - 8;
        puVar8[7] = puVar8[7] - uVar9;
        puVar18 = (uint *)(iVar6 + uVar9);
        uVar11 = puVar18[1];
        unaff_r6 = puVar5;
        if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar18 = uVar9;
          puVar18[1] = uVar11 | 2;
        }
        else {
          uVar11 = uVar11 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar18 + uVar11);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar18 + uVar11) != uVar11) goto LAB_0ca56cd8;
          if (puVar18[3] == 0) goto LAB_0ca56d04;
          uVar20 = puVar18[2];
          *(uint *)(puVar18[3] + 8) = uVar20;
          if (uVar20 != 0) {
            *(uint *)(uVar20 + 0xc) = puVar18[3];
          }
          uVar9 = uVar9 + uVar11;
          *(uint *)(uVar13 - 4) = *(uint *)(uVar13 - 4) & 3 | uVar9;
          *unaff_r6 = uVar9;
          puVar18 = unaff_r6;
        }
        if (*(int *)(uVar13 - 4) << 0x1e < 0) {
          iVar6 = iVar6 - *(uint *)(uVar13 - 8);
          unaff_r6 = (uint *)(*(uint *)(iVar6 + 4) << 0x1f);
          uVar11 = *(uint *)(iVar6 + 4) & 0xfffffffc;
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (*(uint *)(uVar13 - 8) != uVar11) goto LAB_0ca56ce2;
          if (*(int *)(iVar6 + 0xc) == 0) goto LAB_0ca56d0c;
          iVar7 = *(int *)(iVar6 + 8);
          *(int *)(*(int *)(iVar6 + 0xc) + 8) = iVar7;
          if (iVar7 != 0) {
            *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
          }
          uVar9 = uVar9 + uVar11;
          *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 3 | uVar9;
          *puVar18 = uVar9;
        }
        uVar13 = *(uint *)(iVar6 + 4);
        uVar9 = uVar13 & 0xfffffffc;
        if (uVar9 < 0x10) goto LAB_0ca56cec;
        if ((int)(uVar13 << 0x1f) < 0) goto LAB_0ca56cf8;
        if (uVar9 < 0x400000) {
          iVar12 = (0x1f - LZCOUNT(uVar13 >> 4)) * 0x10;
          iVar7 = iVar12 + 0x2c;
        }
        else {
          iVar7 = 0x14c;
          iVar12 = 0x120;
        }
        iVar12 = iVar12 + (int)puVar8;
        uVar24 = CONCAT44(iVar7 + (int)puVar8,iVar6);
        iVar10 = iVar7 + (int)puVar8;
        iVar7 = *(int *)(iVar12 + 0x34);
        if (*(int *)(iVar12 + 0x34) == 0) {
          uVar21 = 0;
          goto LAB_0ca56d14;
        }
        while ((*(uint *)(iVar7 + 4) != 0 && ((*(uint *)(iVar7 + 4) & 0xfffffffc) < uVar9))) {
          uVar21 = 0;
          if (*(int *)(iVar7 + 8) == 0) goto LAB_0ca56ca6;
          iVar10 = iVar7;
          iVar7 = *(int *)(iVar7 + 8);
        }
        *(int *)(iVar10 + 8) = iVar6;
        *(int *)(iVar6 + 8) = iVar7;
        *(int *)(iVar6 + 0xc) = iVar10;
        *(int *)(iVar7 + 0xc) = iVar6;
      }
      while (puVar5 = (uint *)func_0x0ca42720(puVar8), (int)puVar5 < 0) {
        func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
        puVar5 = unaff_r6;
LAB_0ca56cc4:
        func_0x0ca3dfe4(_DAT_0ca56d28,0xad,puVar5);
        unaff_r6 = puVar5;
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
        uVar24 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
        uVar21 = extraout_r2_00;
        iVar12 = extraout_r3_00;
LAB_0ca56d14:
        iVar7 = (int)uVar24;
        *(int *)(iVar12 + 0x34) = iVar7;
        *(undefined4 *)(iVar7 + 8) = uVar21;
        *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
      }
    }
    return puVar5;
  }
  uVar21 = 0xc53c5a1;
  puVar4 = puStack_2c;
  uVar13 = uStack_34;
SUB_0c9c1eac:
  puVar19[-1] = uVar21;
  puVar19[-2] = puVar15;
  puVar8 = (uint *)func_0x0c9c1e9c(puVar4,uVar13 & 0xfffffffe);
  return puVar8;
}


