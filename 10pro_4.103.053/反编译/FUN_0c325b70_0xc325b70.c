// FUN_0c325b70 @ 0xc325b70  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c325b70(uint *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar11;
  int iVar12;
  undefined4 unaff_r4;
  uint uVar13;
  undefined1 *puVar14;
  undefined4 unaff_r5;
  char *pcVar15;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  char *pcVar16;
  undefined4 *puVar17;
  uint *puVar18;
  undefined4 in_lr;
  uint uVar19;
  char cVar20;
  bool bVar21;
  char cVar22;
  undefined8 uVar23;
  char acStackY_f0 [144];
  undefined1 auStack_40 [4];
  char *pcStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  if ((int)(param_1[0x28] << 0x1f) < 0) {
    if ((int)(param_1[0x28] << 0x1d) < 0) {
      FUN_0c3245cc(param_1,param_3);
      uVar8 = 0x2cbf7410;
    }
    else if ((param_2 == 0) || (-1 < *(int *)(param_2 + 8) << 0x15)) {
      pcVar16 = (char *)param_1[0xb4];
      uVar13 = param_3 + 1;
      if (pcVar16 == (char *)0x0) {
LAB_0c325cb6:
        pcVar16 = (char *)FUN_0c31bf40(param_1,uVar13);
        if (pcVar16 == (char *)0x0) {
          FUN_0c3245cc(param_1,param_3);
          uVar8 = 0x2cbf6e20;
          goto code_r0x0c31bcb0;
        }
        func_0x0c596e18(pcVar16,0,uVar13);
        param_1[0xb4] = (uint)pcVar16;
        param_1[0xb5] = uVar13;
      }
      else if (param_1[0xb5] < uVar13) {
        param_1[0xb4] = 0;
        param_1[0xb5] = 0;
        FUN_0c31c09c(param_1,pcVar16);
        goto LAB_0c325cb6;
      }
      FUN_0c31f788(param_1,pcVar16,param_3);
      FUN_0c318c5c(param_1,pcVar16,param_3);
      puVar3 = (uint *)FUN_0c324150(param_1);
      if (puVar3 != (uint *)0x0) {
        return puVar3;
      }
      pcVar16[param_3] = '\0';
      pcVar15 = pcVar16 + param_3;
      cVar20 = *pcVar16;
      pcVar7 = pcVar16;
      while (cVar20 != '\0') {
        pcVar7 = pcVar7 + 1;
        cVar20 = *pcVar7;
      }
      if (0xc < (int)pcVar15 - (int)pcVar7) {
        uVar13 = *(uint *)(pcVar7 + 1);
        uStack_2c = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                    uVar13 >> 0x18;
        if (pcVar7[1] < '\0') {
          uStack_2c = -(-uStack_2c & 0x7fffffff);
        }
        uVar13 = *(uint *)(pcVar7 + 5);
        uStack_30 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                    uVar13 >> 0x18;
        if (pcVar7[5] < '\0') {
          uStack_30 = -uStack_30 & 0x7fffffff;
        }
        uVar13 = (uint)(byte)pcVar7[9];
        if (pcVar7[5] < '\0') {
          uStack_30 = -uStack_30;
        }
        uVar11 = (uint)(byte)pcVar7[10];
        if (uVar13 == 0) {
          if (uVar11 != 2) {
LAB_0c325d10:
            uVar8 = 0x2cbf75d0;
            goto code_r0x0c31bcb0;
          }
        }
        else if ((uVar13 == 1) || (uVar13 == 2)) {
          if (uVar11 != 3) goto LAB_0c325d10;
        }
        else if (uVar13 == 3) {
          if (uVar11 != 4) goto LAB_0c325d10;
        }
        else {
          uStack_38 = uVar11;
          uStack_34 = uVar13;
          FUN_0c31bcb0(param_1,0x2cbf75e8);
          uVar13 = uStack_34;
          uVar11 = uStack_38;
        }
        pcStack_3c = pcVar7 + 0xb;
        cVar20 = pcVar7[0xb];
        pcVar7 = pcStack_3c;
        while (cVar20 != '\0') {
          pcVar7 = pcVar7 + 1;
          cVar20 = *pcVar7;
        }
        uStack_38 = uVar13;
        uStack_34 = uVar11;
        uVar13 = FUN_0c31c068(param_1,uVar11 << 2);
        if (uVar13 != 0) {
          puVar17 = (undefined4 *)(uVar13 - 4);
          uVar11 = 0;
          if (uStack_34 != 0) {
            do {
              pcVar7 = pcVar7 + 1;
              puVar17 = puVar17 + 1;
              *puVar17 = pcVar7;
              if (pcVar15 < pcVar7) {
LAB_0c325d3c:
                FUN_0c31c09c(param_1,uVar13);
                uVar8 = 0x2cc80ed0;
                goto code_r0x0c31bcb0;
              }
              while (*pcVar7 != '\0') {
                bVar21 = pcVar15 == pcVar7;
                pcVar7 = pcVar7 + 1;
                if (bVar21) goto LAB_0c325d3c;
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 != uStack_34);
          }
          FUN_0c3279f4(param_1,param_2,pcVar16,uStack_2c,uStack_30,uStack_38,uStack_34,pcStack_3c,
                       uVar13);
          puVar3 = puRam20133f48;
          cVar22 = SCARRY4((int)auStack_40,0x1c);
          cVar20 = (int)&stack0xffffffdc < 0;
          if ((param_1 == (uint *)0x0) || (uVar13 == 0)) {
            return param_1;
          }
          if ((code *)param_1[0xa4] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31c0b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar3 = (uint *)(*(code *)param_1[0xa4])();
            return puVar3;
          }
          uVar11 = 0x20133f48;
          if (uVar13 == 0) {
            return puRam20133f48;
          }
          puVar5 = (uint *)&stack0xfffffff0;
          iVar2 = FUN_0ca57a5c();
          if (iVar2 == 0) {
            uVar8 = 0xca56dc5;
            uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar2 = (int)((ulonglong)uVar23 >> 0x20);
            puVar6 = (uint *)uVar23;
            if (cVar20 != cVar22) goto code_r0x0ca56e66;
            puVar18 = &uStack_28;
            uVar9 = puVar6[1] & 0xfffffffc;
            uStack_28 = uVar11;
            if ((puVar6[1] & 1) == 0) {
              if (0xf < uVar9) {
                uVar13 = puVar6[3];
                puVar3 = *(uint **)(uVar13 + 8);
                if (puVar3 != puVar6) goto LAB_0ca56e2e;
                uVar13 = *(uint *)(uVar13 + 4);
                if (uVar9 < (uVar13 & 0xfffffffc)) goto LAB_0ca56e36;
                uVar13 = puVar3[2];
                if (uVar13 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                iVar2 = (int)((ulonglong)uVar23 >> 0x20);
                *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar9;
                *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
                puVar3 = *(uint **)((int)uVar23 + 4);
                if (*(uint **)(iVar2 + 0xc) < puVar3) {
                  *(uint *)(iVar2 + 0xc) = uVar9;
                }
                return puVar3;
              }
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
            }
            else if (7 < uVar9) {
              puVar3 = (uint *)(*(int *)(iVar2 + 8) + 1);
              *(uint **)(iVar2 + 8) = puVar3;
              *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar9;
              return puVar3;
            }
            do {
              FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
              FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
              uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
              unaff_r6 = *(uint **)(uVar13 + 0xc);
              cVar20 = SBORROW4((int)unaff_r6,(int)puVar3);
              if (unaff_r6 == puVar3) {
                if (*(uint *)(uVar13 + 4) < 4) goto LAB_0ca56e04;
                uVar13 = *(uint *)(uVar13 + 4) & 0xfffffffc;
                cVar20 = SBORROW4(uVar13,uVar9);
                if (uVar9 <= uVar13) goto LAB_0ca56e04;
                FUN_0ca3dfe4(0x2ccfdb94,0x50);
              }
              cVar22 = '\0';
              uVar8 = 0xca56e63;
              uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
              puVar5 = puVar18;
              if (cVar22 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
code_r0x0ca56e66:
              iVar2 = (int)((ulonglong)uVar23 >> 0x20);
              puVar6 = (uint *)uVar23;
              *(undefined4 *)((int)puVar5 + -4) = uVar8;
              *(uint **)((int)puVar5 + -8) = puVar5;
              *(uint **)((int)puVar5 + -0xc) = unaff_r6;
              *(uint **)((int)puVar5 + -0x10) = puVar3;
              *(uint *)((int)puVar5 + -0x14) = uVar13;
              uVar13 = 0;
              puVar18 = (uint *)((int)puVar5 + -0x50);
              *(undefined4 *)((int)puVar5 + -0x4c) = 0;
              *(undefined4 *)((int)puVar5 + -0x48) = 0;
              *(undefined4 *)((int)puVar5 + -0x44) = 0;
              *(undefined4 *)((int)puVar5 + -0x40) = 0;
              *(undefined4 *)((int)puVar5 + -0x3c) = 0;
              *(undefined4 *)((int)puVar5 + -0x38) = 0;
              *(undefined4 *)((int)puVar5 + -0x50) = 0;
              FUN_0ca56f38(iVar2);
              FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
              iVar4 = *(int *)(iVar2 + 0x14);
              *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
              iVar12 = *(int *)(iVar2 + 0x18);
              uVar8 = *(undefined4 *)(iVar2 + 0x164);
              *(int *)((int)puVar5 + -0x50) = iVar4 + 0x170;
              *(int *)((int)puVar5 + -0x38) = iVar12 + 0x170;
              FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar8);
              uVar9 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
              cVar20 = SBORROW4(uVar9,*(uint *)((int)puVar5 + -0x50));
              *(int *)((int)puVar5 + -0x40) =
                   *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
              *(int *)((int)puVar5 + -0x3c) =
                   *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
              if (uVar9 == *(uint *)((int)puVar5 + -0x50)) {
                uVar13 = *(uint *)((int)puVar5 + -0x4c);
                uVar11 = *(uint *)((int)puVar5 + -0x48);
                uVar9 = *(uint *)((int)puVar5 + -0x44);
                *puVar6 = *(uint *)((int)puVar5 + -0x50);
                puVar6[1] = uVar13;
                puVar6[2] = uVar11;
                puVar6[3] = uVar9;
                uVar13 = *(uint *)((int)puVar5 + -0x3c);
                uVar11 = *(uint *)((int)puVar5 + -0x38);
                puVar6[4] = *(uint *)((int)puVar5 + -0x40);
                puVar6[5] = uVar13;
                puVar6[6] = uVar11;
                return puVar6;
              }
              uVar1 = 0xca56ef3;
              uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
              puVar3 = (uint *)0x0;
              if (cVar20 == '\0') {
                *(undefined4 *)((int)puVar5 + -0x54) = uVar1;
                *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
                *(undefined4 *)((int)puVar5 + -0x5c) = 0;
                FUN_0ca5553c(uVar8,(undefined1 *)((int)puVar5 + -0x7c));
                *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
                *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
                *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
                *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
                *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
                puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                return puVar3;
              }
            } while( true );
          }
          if ((puVar3[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
            iVar2 = FUN_0ca42594(puVar3);
            if (iVar2 < 0) {
              uVar13 = 0;
              iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            }
            else {
              FUN_0ca5690c(puVar3,uVar13);
              uVar9 = *(uint *)(uVar13 - 4);
              unaff_r6 = (uint *)(uVar9 & 1);
              if (unaff_r6 == (uint *)0x0) {
                func_0x0cbbb510(&uStack_38,0,0x20);
                FUN_0c9e8620(0,&uStack_38,8,0);
                uVar11 = 0x2ce28000;
                FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar13,uStack_38,uStack_34,uStack_30,
                             uStack_2c,uStack_28,unaff_r4,unaff_r5);
                iVar2 = FUN_0ca42720(puVar3);
                if (iVar2 < 0) goto LAB_0ca56cc4;
                puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                return puVar3;
              }
              *(uint *)(uVar13 - 4) = uVar9 & 0xfffffffe;
              uVar9 = uVar9 & 0xfffffffc;
              iVar2 = uVar13 - 8;
              puVar3[7] = puVar3[7] - uVar9;
              puVar5 = (uint *)(iVar2 + uVar9);
              uVar11 = puVar5[1];
              if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
              unaff_r6 = (uint *)(uVar11 << 0x1f);
              if ((int)unaff_r6 < 0) {
                *puVar5 = uVar9;
                puVar5[1] = uVar11 | 2;
              }
              else {
                uVar11 = uVar11 & 0xfffffffc;
                unaff_r6 = (uint *)((int)puVar5 + uVar11);
                if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                if (*(uint *)((int)puVar5 + uVar11) != uVar11) goto LAB_0ca56cd8;
                uVar10 = puVar5[3];
                if (uVar10 == 0) goto LAB_0ca56d04;
                uVar19 = puVar5[2];
                *(uint *)(uVar10 + 8) = uVar19;
                if (uVar19 != 0) {
                  *(uint *)(uVar19 + 0xc) = puVar5[3];
                }
                uVar9 = uVar9 + uVar11;
                *(uint *)(uVar13 - 4) = *(uint *)(uVar13 - 4) & 3 | uVar9;
                *unaff_r6 = uVar9;
                puVar5 = unaff_r6;
              }
              if (*(int *)(uVar13 - 4) << 0x1e < 0) {
                iVar2 = iVar2 - *(uint *)(uVar13 - 8);
                uVar11 = *(uint *)(iVar2 + 4);
                unaff_r6 = (uint *)(uVar11 << 0x1f);
                if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                if (*(uint *)(uVar13 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
                uVar10 = *(uint *)(iVar2 + 0xc);
                if (uVar10 == 0) goto LAB_0ca56d0c;
                iVar4 = *(int *)(iVar2 + 8);
                *(int *)(uVar10 + 8) = iVar4;
                if (iVar4 != 0) {
                  *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
                }
                uVar9 = uVar9 + (uVar11 & 0xfffffffc);
                *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar9;
                *puVar5 = uVar9;
              }
              uVar13 = *(uint *)(iVar2 + 4);
              uVar9 = uVar13 & 0xfffffffc;
              uVar11 = uVar13;
              if (uVar9 < 0x10) goto LAB_0ca56cec;
              uVar11 = uVar13 << 0x1f;
              if ((int)uVar11 < 0) goto LAB_0ca56cf8;
              if (uVar9 < 0x400000) {
                iVar12 = (0x1f - LZCOUNT(uVar13 >> 4)) * 0x10;
                iVar4 = iVar12 + 0x2c;
              }
              else {
                iVar4 = 0x14c;
                iVar12 = 0x120;
              }
              uVar11 = iVar12 + (int)puVar3;
              uVar23 = CONCAT44(iVar4 + (int)puVar3,iVar2);
              uVar10 = iVar4 + (int)puVar3;
              uVar19 = *(uint *)(uVar11 + 0x34);
              if (*(uint *)(uVar11 + 0x34) == 0) {
                uVar10 = 0;
                goto LAB_0ca56d14;
              }
              do {
                uVar13 = uVar19;
                uVar11 = *(uint *)(uVar13 + 4);
                if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar9 <= uVar11)) {
                  *(int *)(uVar10 + 8) = iVar2;
                  *(uint *)(iVar2 + 8) = uVar13;
                  *(uint *)(iVar2 + 0xc) = uVar10;
                  *(int *)(uVar13 + 0xc) = iVar2;
                  goto LAB_0ca56be2;
                }
                uVar11 = *(uint *)(uVar13 + 8);
                uVar10 = uVar13;
                uVar19 = uVar11;
              } while (uVar11 != 0);
            }
            *(int *)(uVar13 + 8) = iVar2;
            *(uint *)(iVar2 + 8) = uVar11;
            *(uint *)(iVar2 + 0xc) = uVar13;
LAB_0ca56be2:
            while (puVar5 = (uint *)FUN_0ca42720(puVar3), (int)puVar5 < 0) {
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
              uVar10 = 0;
              FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
              FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
              uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
              iVar2 = (int)uVar23;
              *(int *)(uVar11 + 0x34) = iVar2;
              *(uint *)(iVar2 + 8) = uVar10;
              *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
            }
          }
          return puVar5;
        }
        goto LAB_0c325d56;
      }
      uVar8 = 0x2cd01e3c;
    }
    else {
      FUN_0c3245cc(param_1,param_3);
      uVar8 = 0x2cbf61a4;
    }
  }
  else {
    FUN_0c31bc90(param_1,0x2cbf7420);
    param_1 = unaff_r6;
LAB_0c325d56:
    uVar8 = 0x2cbf6e20;
  }
code_r0x0c31bcb0:
  uVar23 = CONCAT44(uVar8,param_1);
  UNRECOVERED_JUMPTABLE = (code *)(param_1[0x29] << 0xb);
  if (-1 < (int)UNRECOVERED_JUMPTABLE) {
    unaff_r7 = &stack0xfffffff8;
    in_lr = 0xc31bcc5;
    uVar23 = FUN_0c31bc90();
    pcVar16 = (char *)((ulonglong)uVar23 >> 0x20);
    iVar2 = (int)uVar23;
    uVar13 = *(uint *)(iVar2 + 0xa0) & 0x8000;
    if (*(int *)(iVar2 + 0xa4) << 0xb < 0) {
      if ((uVar13 == 0) || (uVar13 = *(uint *)(iVar2 + 0x148), uVar13 == 0)) {
        pcVar7 = pcVar16;
        if (iVar2 != 0) {
          if (*pcVar16 == '#') {
            if (pcVar16[1] == ' ') {
              pcVar7 = pcVar16 + 1;
            }
            else if (pcVar16[2] == ' ') {
              pcVar7 = pcVar16 + 2;
            }
            else if (pcVar16[3] == ' ') {
              pcVar7 = pcVar16 + 3;
            }
            else if (pcVar16[4] == ' ') {
              pcVar7 = pcVar16 + 4;
            }
            else if (pcVar16[5] == ' ') {
              pcVar7 = pcVar16 + 5;
            }
            else if (pcVar16[6] == ' ') {
              pcVar7 = pcVar16 + 6;
            }
            else if (pcVar16[7] == ' ') {
              pcVar7 = pcVar16 + 7;
            }
            else if (pcVar16[8] == ' ') {
              pcVar7 = pcVar16 + 8;
            }
            else if (pcVar16[9] == ' ') {
              pcVar7 = pcVar16 + 9;
            }
            else if (pcVar16[10] == ' ') {
              pcVar7 = pcVar16 + 10;
            }
            else if (pcVar16[0xb] == ' ') {
              pcVar7 = pcVar16 + 0xb;
            }
            else if (pcVar16[0xc] == ' ') {
              pcVar7 = pcVar16 + 0xc;
            }
            else if (pcVar16[0xd] == ' ') {
              pcVar7 = pcVar16 + 0xd;
            }
            else if (pcVar16[0xe] == ' ') {
              pcVar7 = pcVar16 + 0xe;
            }
            else {
              pcVar7 = pcVar16 + 0xf;
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x7c);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar3 = (uint *)(*UNRECOVERED_JUMPTABLE)(iVar2,pcVar7);
            return puVar3;
          }
        }
        uVar8 = FUN_0ca47eb0(2,pcVar16,uVar13,UNRECOVERED_JUMPTABLE);
        FUN_0ca47ba0(uVar8,0x2cbf6854,pcVar7);
        iVar2 = FUN_0ca47eb0(2);
        register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
        goto code_r0x0ca47a88;
      }
    }
    else {
      if ((uVar13 == 0) || (*(int *)(iVar2 + 0x148) == 0)) {
        FUN_0c31bab8(iVar2,pcVar16);
      }
      uVar23 = FUN_0c31bc90();
    }
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff8;
  }
  uVar8 = (undefined4)((ulonglong)uVar23 >> 0x20);
  iVar2 = (int)uVar23;
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
  puVar14 = (undefined1 *)((int)register0x00000054 + -0xe8);
  if (iVar2 == 0) {
    uVar1 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar1,0x2cbf6854,uVar8);
    iVar2 = FUN_0ca47eb0(2);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x10);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0xc);
    unaff_r7 = *(undefined1 **)((int)register0x00000054 + -8);
    in_lr = *(undefined4 *)((int)register0x00000054 + -4);
code_r0x0ca47a88:
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    puVar3 = (uint *)0xa;
    FUN_0ca47e70(iVar2);
    *(undefined1 *)((int)register0x00000054 + -0x11) = 10;
    iVar4 = FUN_0ca4773c((undefined1 *)((int)register0x00000054 + -0x11),1,iVar2);
    if ((iVar4 < 1) ||
       (((int)((uint)*(byte *)(iVar2 + 0x7e) << 0x1d) < 0 &&
        (iVar4 = FUN_0ca47954(iVar2), iVar4 < 0)))) {
      puVar3 = (uint *)0xffffffff;
    }
    FUN_0ca47e80(iVar2);
    return puVar3;
  }
  FUN_0c31b4ac(*(undefined4 *)(iVar2 + 0x148),(undefined1 *)((int)register0x00000054 + -0xe8),uVar8)
  ;
  if (*(char *)((int)register0x00000054 + -0xe8) == '#') {
    if (*(char *)((int)register0x00000054 + -0xe7) == ' ') {
      puVar14 = (undefined1 *)((int)register0x00000054 + -0xe7);
    }
    else if (*(char *)((int)register0x00000054 + -0xe6) == ' ') {
      puVar14 = (undefined1 *)((int)register0x00000054 + -0xe6);
    }
    else if (*(char *)((int)register0x00000054 + -0xe5) == ' ') {
      puVar14 = (undefined1 *)((int)register0x00000054 + -0xe5);
    }
    else if (*(char *)((int)register0x00000054 + -0xe4) == ' ') {
      puVar14 = (undefined1 *)((int)register0x00000054 + -0xe4);
    }
    else if (*(char *)((int)register0x00000054 + -0xe3) == ' ') {
      puVar14 = (undefined1 *)((int)register0x00000054 + -0xe3);
    }
    else if (*(char *)((int)register0x00000054 + -0xe2) == ' ') {
      puVar14 = (undefined1 *)((int)register0x00000054 + -0xe2);
    }
    else if (*(char *)((int)register0x00000054 + -0xe1) == ' ') {
      puVar14 = (undefined1 *)((int)register0x00000054 + -0xe1);
    }
    else if (*(char *)((int)register0x00000054 + -0xe0) == ' ') {
      puVar14 = (undefined1 *)((int)register0x00000054 + -0xe0);
    }
    else if (*(char *)((int)register0x00000054 + -0xdf) == ' ') {
      puVar14 = (undefined1 *)((int)register0x00000054 + -0xdf);
    }
    else if (*(char *)((int)register0x00000054 + -0xde) == ' ') {
      puVar14 = (undefined1 *)((int)register0x00000054 + -0xde);
    }
    else if (*(char *)((int)register0x00000054 + -0xdd) == ' ') {
      puVar14 = (undefined1 *)((int)register0x00000054 + -0xdd);
    }
    else if (*(char *)((int)register0x00000054 + -0xdc) == ' ') {
      puVar14 = (undefined1 *)((int)register0x00000054 + -0xdc);
    }
    else if (*(char *)((int)register0x00000054 + -0xdb) == ' ') {
      puVar14 = (undefined1 *)((int)register0x00000054 + -0xdb);
    }
    else {
      if (*(char *)((int)register0x00000054 + -0xda) != ' ') {
        UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x7c);
        puVar14 = (undefined1 *)((int)register0x00000054 + -0xd9);
        goto joined_r0x0c31b98a;
      }
      puVar14 = (undefined1 *)((int)register0x00000054 + -0xda);
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x7c);
joined_r0x0c31b98a:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    uVar8 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar8,0x2cbf6854,puVar14);
    uVar8 = FUN_0ca47eb0(2);
    puVar3 = (uint *)FUN_0ca47a88(10,uVar8);
    return puVar3;
  }
  puVar3 = (uint *)(*UNRECOVERED_JUMPTABLE)(iVar2,puVar14);
  return puVar3;
}


