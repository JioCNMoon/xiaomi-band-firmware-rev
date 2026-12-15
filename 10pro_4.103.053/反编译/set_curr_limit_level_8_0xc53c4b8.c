// set_curr_limit_level_8 @ 0xc53c4b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * set_curr_limit_level_8(int param_1)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint *unaff_r6;
  int *piVar13;
  code *pcVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  int iStack_80;
  uint *puStack_7c;
  int iStack_78;
  uint uStack_74;
  uint *puStack_70;
  code *pcStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_58;
  int *piStack_54;
  undefined1 *puStack_50;
  code *pcStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  
  iVar12 = *(int *)(param_1 + 0x1a8);
  if (iVar12 != 0) {
    iVar12 = param_1 + 0x20;
  }
  piVar13 = *(int **)(param_1 + 8);
  uVar9 = (uint)*(byte *)(param_1 + 0x10);
  pcVar14 = *(code **)(*piVar13 + 8);
  if ((int)(uVar9 << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 0x14);
    uVar18 = *(undefined4 *)(param_1 + 0x18);
    if (uVar3 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar3 << 1));
      iVar10 = (int)&uStack_34 + 1;
    }
    else {
      if (0xffffffef < uVar3) goto LAB_0c53c5c6;
      uVar9 = uVar3 + 0x10 & 0xfffffff0;
      iVar10 = FUN_0c9c1e5c(uVar9);
      uStack_34 = uVar9 | 1;
      uStack_30 = uVar3;
      iStack_2c = iVar10;
    }
    func_0x0c595c58(iVar10,uVar18,uVar3 + 1);
    bVar1 = *(byte *)(param_1 + 0x1ac);
  }
  else {
    uStack_34 = *(uint *)(param_1 + 0x10);
    uStack_30 = *(uint *)(param_1 + 0x14);
    iStack_2c = *(int *)(param_1 + 0x18);
    bVar1 = *(byte *)(param_1 + 0x1ac);
  }
  uVar9 = (uint)bVar1;
  if ((int)(uVar9 << 0x1f) < 0) {
    uVar3 = *(uint *)(param_1 + 0x1b0);
    uVar18 = *(undefined4 *)(param_1 + 0x1b4);
    if (uVar3 < 0xb) {
      uVar9 = (uint)uStack_40 >> 8;
      uStack_40 = (uint *)CONCAT31((int3)uVar9,(char)(uVar3 << 1));
      iVar10 = (int)&uStack_40 + 1;
    }
    else {
      if (0xffffffef < uVar3) {
LAB_0c53c5c6:
        uVar18 = 0xc53c5cb;
        iVar10 = FUN_0ca47fd4();
        uStack_60 = uVar9;
        iStack_5c = param_1;
        uStack_58 = iVar12;
        piStack_54 = piVar13;
        puStack_50 = (undefined1 *)&uStack_40;
        pcStack_4c = pcVar14;
        uStack_48 = uVar3;
        uStack_44 = uVar18;
        puVar5 = (uint *)FUN_0c9c1e5c(0x1c);
        if (puVar5 != (uint *)0x0) {
          iVar12 = (uint)*(byte *)(iVar10 + 4) << 0x1f;
          *puVar5 = 0x2cdbb11c;
          if (iVar12 < 0) {
            uVar9 = *(uint *)(iVar10 + 8);
            uVar18 = *(undefined4 *)(iVar10 + 0xc);
            if (uVar9 < 0xb) {
              uVar3 = (int)puVar5 + 5;
              *(char *)(puVar5 + 1) = (char)(uVar9 << 1);
            }
            else {
              if (0xffffffef < uVar9) {
                uVar19 = 0xc53c653;
                uVar22 = FUN_0ca47fd4();
                puVar6 = (undefined4 *)((ulonglong)uVar22 >> 0x20);
                puVar15 = (uint *)uVar22;
                puVar4 = &uStack_60;
                if (puVar5 != (uint *)0x0) {
                  if (puVar6 == (undefined4 *)0x0) {
                    return puVar15;
                  }
                  puVar4 = (uint *)&iStack_80;
                  iStack_80 = iVar12;
                  puStack_7c = puVar5;
                  iStack_78 = iVar10;
                  uStack_74 = uVar9;
                  puStack_70 = &uStack_60;
                  pcStack_6c = pcVar14;
                  uStack_68 = uVar18;
                  uStack_64 = uVar19;
                }
                *puVar6 = 0x2cdbb11c;
                if ((int)((uint)(byte)puVar15[1] << 0x1f) < 0) {
                  uVar9 = puVar15[2];
                  uVar3 = puVar15[3];
                  if (uVar9 < 0xb) {
                    iVar12 = (int)puVar6 + 5;
                    *(char *)(puVar6 + 1) = (char)(uVar9 << 1);
                  }
                  else {
                    if (0xffffffef < uVar9) {
                      uVar9 = 0xc53c6d9;
                      puVar5 = (uint *)FUN_0ca47fd4();
                      if (puVar6 != (undefined4 *)0x0) {
                        puVar4[-1] = uVar9;
                        puVar4[-2] = (uint)puVar4;
                        puVar4[-3] = (uint)puVar15;
                        puVar4 = puVar4 + -4;
                        *puVar4 = (uint)puVar6;
                        uVar22 = CONCAT44(puVar5,puVar5[5]);
                      }
                      iVar12 = (int)((ulonglong)uVar22 >> 0x20);
                      piVar13 = (int *)uVar22;
                      if (piVar13 != (int *)0x0) {
                        iVar10 = piVar13[1];
                        piVar13[1] = iVar10 + -1;
                        puVar5 = (uint *)0x0;
                        if (iVar10 == 0) {
                          (**(code **)(*piVar13 + 8))(piVar13);
                          puVar5 = (uint *)FUN_0c9c1c5c(piVar13);
                        }
                      }
                      if ((int)((uint)*(byte *)(iVar12 + 4) << 0x1f) < 0) {
                        uVar9 = *(uint *)(iVar12 + 4);
                        uVar18 = *(undefined4 *)(iVar12 + 0xc);
                        puVar4[3] = puVar4[3];
                        puVar4[2] = puVar4[2];
                        puVar5 = (uint *)FUN_0c9c1e9c(uVar18,uVar9 & 0xfffffffe);
                        return puVar5;
                      }
                      return puVar5;
                    }
                    uVar7 = uVar9 + 0x10 & 0xfffffff0;
                    iVar12 = FUN_0c9c1e5c(uVar7);
                    puVar6[1] = uVar7 | 1;
                    puVar6[2] = uVar9;
                    puVar6[3] = iVar12;
                  }
                  puVar5 = (uint *)func_0x0c595c58(iVar12,uVar3,uVar9 + 1);
                }
                else {
                  puVar5 = (uint *)puVar15[1];
                  uVar9 = puVar15[2];
                  uVar3 = puVar15[3];
                  puVar6[1] = puVar5;
                  puVar6[2] = uVar9;
                  puVar6[3] = uVar3;
                }
                uVar9 = puVar15[5];
                puVar6[4] = puVar15[4];
                puVar6[5] = uVar9;
                if (uVar9 != 0) {
                  piVar13 = (int *)(uVar9 + 4);
                  do {
                    ExclusiveAccess(piVar13);
                    bVar2 = (bool)hasExclusiveAccess(piVar13);
                  } while (!bVar2);
                  *piVar13 = *piVar13 + 1;
                }
                *(char *)(puVar6 + 6) = (char)puVar15[6];
                return puVar5;
              }
              uVar7 = uVar9 + 0x10 & 0xfffffff0;
              uVar3 = FUN_0c9c1e5c(uVar7);
              puVar5[1] = uVar7 | 1;
              puVar5[2] = uVar9;
              puVar5[3] = uVar3;
            }
            func_0x0c595c58(uVar3,uVar18,uVar9 + 1);
          }
          else {
            uVar9 = *(uint *)(iVar10 + 8);
            uVar3 = *(uint *)(iVar10 + 0xc);
            puVar5[1] = *(uint *)(iVar10 + 4);
            puVar5[2] = uVar9;
            puVar5[3] = uVar3;
          }
          uVar9 = *(uint *)(iVar10 + 0x14);
          puVar5[4] = *(uint *)(iVar10 + 0x10);
          puVar5[5] = uVar9;
          if (uVar9 != 0) {
            piVar13 = (int *)(uVar9 + 4);
            do {
              ExclusiveAccess(piVar13);
              bVar2 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar2);
            *piVar13 = *piVar13 + 1;
          }
          *(undefined1 *)(puVar5 + 6) = *(undefined1 *)(iVar10 + 0x18);
        }
        return puVar5;
      }
      uVar9 = uVar3 + 0x10 & 0xfffffff0;
      iVar10 = FUN_0c9c1e5c(uVar9);
      uStack_40 = (uint *)(uVar9 | 1);
      uStack_3c = uVar3;
      iStack_38 = iVar10;
    }
    func_0x0c595c58(iVar10,uVar18,uVar3 + 1);
  }
  else {
    uStack_40 = *(uint **)(param_1 + 0x1ac);
    uStack_3c = *(uint *)(param_1 + 0x1b0);
    iStack_38 = *(int *)(param_1 + 0x1b4);
  }
  (*pcVar14)(piVar13,&uStack_34,iVar12,&uStack_40);
  if ((int)uStack_40 << 0x1f < 0) {
    FUN_0c9c1eac(iStack_38,(uint)uStack_40 & 0xfffffffe);
  }
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
  }
  puVar5 = puRam20133f48;
  uVar3 = *(uint *)(param_1 + 0x154);
  cVar21 = SCARRY4((int)&uStack_40,0x1c);
  cVar20 = (int)&stack0xffffffdc < 0;
  uVar9 = 0x20133f48;
  if (uVar3 == 0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar12 = FUN_0ca57a5c();
  if (iVar12 == 0) {
    uVar18 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar12 = (int)((ulonglong)uVar22 >> 0x20);
    puVar15 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puVar16 = &uStack_28;
    uVar7 = puVar15[1] & 0xfffffffc;
    uStack_28 = uVar9;
    if ((puVar15[1] & 1) == 0) {
      if (0xf < uVar7) {
        uVar3 = puVar15[3];
        puVar5 = *(uint **)(uVar3 + 8);
        if (puVar5 != puVar15) goto LAB_0ca56e2e;
        uVar3 = *(uint *)(uVar3 + 4);
        if (uVar7 < (uVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar3 = puVar5[2];
        if (uVar3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar12 = (int)((ulonglong)uVar22 >> 0x20);
        *(uint *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + uVar7;
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        puVar5 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar12 + 0xc) < puVar5) {
          *(uint *)(iVar12 + 0xc) = uVar7;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar5 = (uint *)(*(int *)(iVar12 + 8) + 1);
      *(uint **)(iVar12 + 8) = puVar5;
      *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar7;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar3 + 0xc);
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(uVar3 + 4) < 4) goto LAB_0ca56e04;
        uVar3 = *(uint *)(uVar3 + 4) & 0xfffffffc;
        cVar20 = SBORROW4(uVar3,uVar7);
        if (uVar7 <= uVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar18 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar16;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar12 = (int)((ulonglong)uVar22 >> 0x20);
      puVar15 = (uint *)uVar22;
      *(undefined4 *)((int)puVar4 + -4) = uVar18;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar5;
      *(uint *)((int)puVar4 + -0x14) = uVar3;
      uVar3 = 0;
      puVar16 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar12);
      FUN_0ca572b0(iVar12,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar10 = *(int *)(iVar12 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar12 + 0x18);
      uVar18 = *(undefined4 *)(iVar12 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar18);
      uVar7 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
      cVar20 = SBORROW4(uVar7,*(uint *)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (uVar7 == *(uint *)((int)puVar4 + -0x50)) {
        uVar9 = *(uint *)((int)puVar4 + -0x4c);
        uVar3 = *(uint *)((int)puVar4 + -0x48);
        uVar7 = *(uint *)((int)puVar4 + -0x44);
        *puVar15 = *(uint *)((int)puVar4 + -0x50);
        puVar15[1] = uVar9;
        puVar15[2] = uVar3;
        puVar15[3] = uVar7;
        uVar9 = *(uint *)((int)puVar4 + -0x3c);
        uVar3 = *(uint *)((int)puVar4 + -0x38);
        puVar15[4] = *(uint *)((int)puVar4 + -0x40);
        puVar15[5] = uVar9;
        puVar15[6] = uVar3;
        return puVar15;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar19;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar12 = FUN_0ca42594(puVar5);
    if (iVar12 < 0) {
      uVar3 = 0;
      iVar12 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,uVar3);
      uVar7 = *(uint *)(uVar3 - 4);
      puVar4 = (uint *)(uVar7 & 1);
      if (puVar4 == (uint *)0x0) {
        func_0x0cbbb510(&iStack_38,0,0x20);
        FUN_0c9e8620(0,&iStack_38,8,0);
        uVar9 = 0x2ce28000;
        pcStack_4c = (code *)uStack_28;
        puStack_50 = (undefined1 *)iStack_2c;
        piStack_54 = (int *)uStack_30;
        uStack_58 = uStack_34;
        iStack_5c = iStack_38;
        uStack_60 = uVar3;
        uStack_40 = unaff_r6;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar12 = FUN_0ca42720(puVar5);
        if (iVar12 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(uVar3 - 4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      iVar12 = uVar3 - 8;
      puVar5[7] = puVar5[7] - uVar7;
      puVar15 = (uint *)(iVar12 + uVar7);
      uVar9 = puVar15[1];
      unaff_r6 = puVar4;
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar15 = uVar7;
        puVar15[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar15 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar15 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar8 = puVar15[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar17 = puVar15[2];
        *(uint *)(uVar8 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar15[3];
        }
        uVar7 = uVar7 + uVar9;
        *(uint *)(uVar3 - 4) = *(uint *)(uVar3 - 4) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar15 = unaff_r6;
      }
      if (*(int *)(uVar3 - 4) << 0x1e < 0) {
        iVar12 = iVar12 - *(uint *)(uVar3 - 8);
        uVar9 = *(uint *)(iVar12 + 4);
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar3 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar12 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(iVar12 + 8);
        *(int *)(uVar8 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar12 + 0xc);
        }
        uVar7 = uVar7 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar12 + 4) = *(uint *)(iVar12 + 4) & 3 | uVar7;
        *puVar15 = uVar7;
      }
      uVar3 = *(uint *)(iVar12 + 4);
      uVar7 = uVar3 & 0xfffffffc;
      uVar9 = uVar3;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar3 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar3 >> 4)) * 0x10;
        iVar10 = iVar11 + 0x2c;
      }
      else {
        iVar10 = 0x14c;
        iVar11 = 0x120;
      }
      uVar9 = iVar11 + (int)puVar5;
      uVar22 = CONCAT44(iVar10 + (int)puVar5,iVar12);
      uVar8 = iVar10 + (int)puVar5;
      uVar17 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar3 = uVar17;
        uVar9 = *(uint *)(uVar3 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar7 <= uVar9)) {
          *(int *)(uVar8 + 8) = iVar12;
          *(uint *)(iVar12 + 8) = uVar3;
          *(uint *)(iVar12 + 0xc) = uVar8;
          *(int *)(uVar3 + 0xc) = iVar12;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar3 + 8);
        uVar8 = uVar3;
        uVar17 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar3 + 8) = iVar12;
    *(uint *)(iVar12 + 8) = uVar9;
    *(uint *)(iVar12 + 0xc) = uVar3;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar5), (int)puVar4 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar4 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar4);
      unaff_r6 = puVar4;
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar12 = (int)uVar22;
      *(int *)(uVar9 + 0x34) = iVar12;
      *(uint *)(iVar12 + 8) = uVar8;
      *(int *)(iVar12 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar4;
}


