// FUN_0c285ff8 @ 0xc285ff8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

code * FUN_0c285ff8(code *param_1,uint param_2)

{
  short sVar1;
  code *pcVar2;
  code *UNRECOVERED_JUMPTABLE;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  code *pcVar10;
  int iVar11;
  int *piVar12;
  code *pcVar13;
  code *pcVar14;
  code *pcVar15;
  code **ppcVar16;
  code **ppcVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_68;
  undefined4 uStack_64;
  code *pcStack_60;
  code *pcStack_5c;
  code *pcStack_58;
  code *pcStack_54;
  code *pcStack_50;
  code *pcStack_4c;
  code **ppcStack_48;
  code *pcStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  code **ppcStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  uint uStack_2c;
  int *piStack_28;
  
  piVar12 = *(int **)param_1;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      UNRECOVERED_JUMPTABLE = (code *)piVar12[0xc];
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c286038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        UNRECOVERED_JUMPTABLE = (code *)(*UNRECOVERED_JUMPTABLE)(*piVar12,0,piVar12[0xd]);
        return UNRECOVERED_JUMPTABLE;
      }
      pcVar9 = UNRECOVERED_JUMPTABLE;
      FUN_0ca3dfe4(0x2cbe6798,0xe7);
      sVar1 = *(short *)((int)&stack0xfffffff0 * 2);
      piVar12[2] = (int)piVar12;
      pcVar3 = (code *)((uint)piVar12 >> 0x10);
      piStack_28 = piVar12 + -0x37;
      *(uint *)(sVar1 + 0x7c) = param_2;
      *(code **)(pcVar9 + 0x78) = pcVar3;
      ppcStack_38 = &pcStack_30;
      pcVar13 = *(code **)pcVar3;
      uVar7 = (uint)(byte)pcVar13[4];
      if (uVar7 == 0) {
        *(code **)UNRECOVERED_JUMPTABLE = pcVar13 + *(int *)(pcVar13 + 0x2c) + 8;
        *(uint *)(UNRECOVERED_JUMPTABLE + 4) = 0x10 - *(int *)(pcVar13 + 0x2c);
        return pcVar3;
      }
      if (uVar7 == 1) {
        if (*(int *)(pcVar13 + 0x28) != 0) {
          *(int *)UNRECOVERED_JUMPTABLE = *(int *)(pcVar13 + 0x28) + *(int *)(pcVar13 + 0x2c);
          *(int *)(UNRECOVERED_JUMPTABLE + 4) = *(int *)(pcVar13 + 0xc) - *(int *)(pcVar13 + 0x2c);
          return pcVar3;
        }
        pcVar14 = *(code **)(pcVar13 + 0xc);
        pcStack_30 = pcVar9;
        uStack_2c = param_2;
        if ((code *)0x200000 < pcVar14) {
          uVar18 = 0xc28611f;
          uVar21 = FUN_0ca3dfe4(0x2cbe6798,0xbb);
          pcVar3 = (code *)((ulonglong)uVar21 >> 0x20);
          pcVar9 = (code *)uVar21;
          *(code **)(uVar7 + 0x78) = pcVar9;
          uVar7 = *(uint *)pcVar9;
          pcStack_44 = UNRECOVERED_JUMPTABLE;
          pcStack_40 = pcVar13;
          pcStack_3c = pcVar14;
          uStack_34 = uVar18;
          FUN_0ca4ef40(6,0,0x2cbe67f0,0x2fd);
          if (pcVar3 == (code *)0x0) {
            pcStack_4c = (code *)(uVar7 + 0xa0);
            *(undefined1 *)(uVar7 + 0xe0) = 1;
            pcStack_5c = pcVar3;
            pcStack_58 = pcVar3;
            pcStack_54 = pcVar3;
            pcStack_50 = pcVar3;
            iVar4 = func_0x0c5975d8();
            pcStack_58 = (code *)(iVar4 + 1);
            FUN_0c285f1c(*(undefined4 *)(uVar7 + 0xf0),&pcStack_5c,&UNK_0c286299,0);
            UNRECOVERED_JUMPTABLE = pcStack_3c;
          }
          else {
            iVar4 = *(int *)(uVar7 + 0xf0);
            *(undefined1 *)(uVar7 + 0xe0) = 3;
            UNRECOVERED_JUMPTABLE = pcStack_3c;
            if (*(int *)(iVar4 + 4) != 0) {
              pcStack_58 = (code *)0x8;
              pcStack_54 = (code *)0x0;
              pcStack_50 = (code *)0x0;
              pcStack_4c = (code *)&uStack_64;
              pcStack_5c = (code *)0x2;
              uStack_64 = 2;
              pcStack_60 = pcVar3;
              (**(code **)(iVar4 + 4))(iVar4,pcVar3,&pcStack_5c,uVar7 + 0xa0);
              UNRECOVERED_JUMPTABLE = pcStack_3c;
            }
          }
          pcVar3 = pcRam20133f48;
          cVar20 = SCARRY4((int)&uStack_68,0x24);
          cVar19 = (int)&pcStack_44 < 0;
          pcVar13 = (code *)0x20133f48;
          if (pcVar9 == (code *)0x0) {
            return pcRam20133f48;
          }
          ppcVar17 = &pcStack_40;
          pcStack_3c = pcStack_40;
          pcStack_40 = pcStack_44;
          iVar4 = FUN_0ca57a5c();
          pcVar14 = pcStack_40;
          if (iVar4 == 0) {
            pcVar15 = (code *)0xca56dc5;
            uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar4 = (int)((ulonglong)uVar21 >> 0x20);
            pcVar14 = (code *)uVar21;
            if (cVar19 != cVar20) {
              uStack_34._0_3_ = CONCAT12((char)uVar21,(undefined2)uStack_34);
              goto code_r0x0ca56e66;
            }
            pcStack_50 = pcVar3;
            ppcVar16 = &pcStack_58;
            pcVar10 = (code *)(*(uint *)(pcVar14 + 4) & 0xfffffffc);
            pcStack_58 = pcVar13;
            pcStack_54 = pcVar9;
            pcStack_4c = UNRECOVERED_JUMPTABLE;
            ppcStack_48 = ppcVar17;
            pcStack_44 = pcVar15;
            if ((*(uint *)(pcVar14 + 4) & 1) == 0) {
              if ((code *)0xf < pcVar10) {
                pcVar9 = *(code **)(pcVar14 + 0xc);
                pcVar3 = *(code **)(pcVar9 + 8);
                if (pcVar3 != pcVar14) goto LAB_0ca56e2e;
                pcVar9 = *(code **)(pcVar9 + 4);
                if (pcVar10 < (code *)((uint)pcVar9 & 0xfffffffc)) goto LAB_0ca56e36;
                pcVar9 = *(code **)(pcVar3 + 8);
                if (pcVar9 != (code *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                iVar4 = (int)((ulonglong)uVar21 >> 0x20);
                *(code **)(iVar4 + 0x14) = pcVar10 + *(int *)(iVar4 + 0x14);
                *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
                UNRECOVERED_JUMPTABLE = *(code **)((int)uVar21 + 4);
                if (*(code **)(iVar4 + 0xc) < UNRECOVERED_JUMPTABLE) {
                  *(code **)(iVar4 + 0xc) = pcVar10;
                }
                return UNRECOVERED_JUMPTABLE;
              }
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
            }
            else if ((code *)0x7 < pcVar10) {
              UNRECOVERED_JUMPTABLE = (code *)(*(int *)(iVar4 + 8) + 1);
              *(code **)(iVar4 + 8) = UNRECOVERED_JUMPTABLE;
              *(code **)(iVar4 + 0x10) = pcVar10 + *(int *)(iVar4 + 0x10);
              return UNRECOVERED_JUMPTABLE;
            }
            do {
              FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
              FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
              uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
              UNRECOVERED_JUMPTABLE = *(code **)(pcVar9 + 0xc);
              cVar19 = SBORROW4((int)UNRECOVERED_JUMPTABLE,(int)pcVar3);
              if (UNRECOVERED_JUMPTABLE == pcVar3) {
                if (*(uint *)(pcVar9 + 4) < 4) goto LAB_0ca56e04;
                pcVar9 = (code *)(*(uint *)(pcVar9 + 4) & 0xfffffffc);
                cVar19 = SBORROW4((int)pcVar9,(int)pcVar10);
                if (pcVar10 <= pcVar9) goto LAB_0ca56e04;
                FUN_0ca3dfe4(0x2ccfdb94,0x50);
              }
              cVar20 = '\0';
              pcVar15 = (code *)0xca56e63;
              uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
              ppcVar17 = ppcVar16;
              if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
code_r0x0ca56e66:
              iVar4 = (int)((ulonglong)uVar21 >> 0x20);
              pcVar13 = (code *)uVar21;
              ppcVar17[-1] = pcVar15;
              ppcVar17[-2] = (code *)ppcVar17;
              ppcVar17[-3] = UNRECOVERED_JUMPTABLE;
              ppcVar17[-4] = pcVar3;
              ppcVar17[-5] = pcVar9;
              ppcVar16 = ppcVar17 + -0x14;
              ppcVar17[-0x13] = (code *)0x0;
              ppcVar17[-0x12] = (code *)0x0;
              ppcVar17[-0x11] = (code *)0x0;
              ppcVar17[-0x10] = (code *)0x0;
              ppcVar17[-0xf] = (code *)0x0;
              ppcVar17[-0xe] = (code *)0x0;
              ppcVar17[-0x14] = (code *)0x0;
              FUN_0ca56f38(iVar4);
              FUN_0ca572b0(iVar4,0xca56dc9,ppcVar17 + -0x14);
              iVar6 = *(int *)(iVar4 + 0x14);
              ppcVar17[-0x10] = ppcVar17[-0x10] + 0x170;
              iVar11 = *(int *)(iVar4 + 0x18);
              uVar18 = *(undefined4 *)(iVar4 + 0x164);
              ppcVar17[-0x14] = (code *)(iVar6 + 0x170);
              ppcVar17[-0xe] = (code *)(iVar11 + 0x170);
              FUN_0ca56148(ppcVar17 + -0xd,uVar18);
              pcVar10 = ppcVar17[-0x10] + (int)ppcVar17[-0xf];
              cVar19 = SBORROW4((int)pcVar10,(int)ppcVar17[-0x14]);
              ppcVar17[-0x10] = ppcVar17[-0x10] + -(int)ppcVar17[-8];
              ppcVar17[-0xf] = ppcVar17[-8] + (int)ppcVar17[-0xf];
              if (pcVar10 == ppcVar17[-0x14]) {
                UNRECOVERED_JUMPTABLE = ppcVar17[-0x13];
                pcVar9 = ppcVar17[-0x12];
                pcVar3 = ppcVar17[-0x11];
                *(code **)pcVar13 = ppcVar17[-0x14];
                *(code **)(pcVar13 + 4) = UNRECOVERED_JUMPTABLE;
                *(code **)(pcVar13 + 8) = pcVar9;
                *(code **)(pcVar13 + 0xc) = pcVar3;
                UNRECOVERED_JUMPTABLE = ppcVar17[-0xf];
                pcVar9 = ppcVar17[-0xe];
                *(code **)(pcVar13 + 0x10) = ppcVar17[-0x10];
                *(code **)(pcVar13 + 0x14) = UNRECOVERED_JUMPTABLE;
                *(code **)(pcVar13 + 0x18) = pcVar9;
                return pcVar13;
              }
              UNRECOVERED_JUMPTABLE = (code *)0xca56ef3;
              uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
              pcVar3 = (code *)0x0;
              pcVar9 = (code *)0x0;
              if (cVar19 == '\0') {
                ppcVar17[-0x15] = UNRECOVERED_JUMPTABLE;
                ppcVar17[-0x16] = (code *)(ppcVar17 + -0x14);
                ppcVar17[-0x17] = (code *)0x0;
                FUN_0ca5553c(uVar18,ppcVar17 + -0x1f);
                ppcVar17[-0x22] = ppcVar17[-0x1b];
                ppcVar17[-0x23] = ppcVar17[-0x1e];
                ppcVar17[-0x24] = ppcVar17[-0x1d];
                ppcVar17[-0x25] = ppcVar17[-0x1f];
                ppcVar17[-0x26] = ppcVar17[-0x1c];
                UNRECOVERED_JUMPTABLE = (code *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                return UNRECOVERED_JUMPTABLE;
              }
            } while( true );
          }
          pcStack_40 = pcStack_3c;
          pcStack_44 = pcVar14;
          pcStack_3c = UNRECOVERED_JUMPTABLE;
          if ((*(uint *)(pcVar3 + 0x164) == 0) ||
             (pcVar14 = (code *)FUN_0ca55ee0(), (int)pcVar14 < 0)) {
            iVar4 = FUN_0ca42594(pcVar3);
            if (iVar4 < 0) {
              pcVar9 = (code *)0x0;
              pcVar14 = (code *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            }
            else {
              FUN_0ca5690c(pcVar3,pcVar9);
              uVar7 = *(uint *)(pcVar9 + -4);
              UNRECOVERED_JUMPTABLE = (code *)(uVar7 & 1);
              if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
                func_0x0cbbb510(&uStack_68,0,0x20);
                FUN_0c9e8620(0,&uStack_68,8,0);
                pcVar13 = (code *)0x2ce28000;
                FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,pcVar9,uStack_68,uStack_64,pcStack_60,
                             pcStack_5c,pcStack_58,pcStack_54,pcStack_50,pcStack_4c);
                iVar4 = FUN_0ca42720(pcVar3);
                if (iVar4 < 0) goto LAB_0ca56cc4;
                UNRECOVERED_JUMPTABLE = (code *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                return UNRECOVERED_JUMPTABLE;
              }
              *(uint *)(pcVar9 + -4) = uVar7 & 0xfffffffe;
              uVar7 = uVar7 & 0xfffffffc;
              pcVar14 = pcVar9 + -8;
              *(uint *)(pcVar3 + 0x1c) = *(uint *)(pcVar3 + 0x1c) - uVar7;
              pcVar15 = pcVar14 + uVar7;
              pcVar13 = *(code **)(pcVar15 + 4);
              if ((int)pcVar13 << 0x1e < 0) goto LAB_0ca56cce;
              UNRECOVERED_JUMPTABLE = (code *)((int)pcVar13 << 0x1f);
              if ((int)UNRECOVERED_JUMPTABLE < 0) {
                *(uint *)pcVar15 = uVar7;
                *(uint *)(pcVar15 + 4) = (uint)pcVar13 | 2;
              }
              else {
                pcVar13 = (code *)((uint)pcVar13 & 0xfffffffc);
                UNRECOVERED_JUMPTABLE = pcVar15 + (int)pcVar13;
                if (-1 < (int)(*(uint *)(UNRECOVERED_JUMPTABLE + 4) << 0x1e)) goto LAB_0ca56cd8;
                if (*(code **)(pcVar15 + (int)pcVar13) != pcVar13) goto LAB_0ca56cd8;
                uVar5 = *(uint *)(pcVar15 + 0xc);
                if (uVar5 == 0) goto LAB_0ca56d04;
                uVar8 = *(uint *)(pcVar15 + 8);
                *(uint *)(uVar5 + 8) = uVar8;
                if (uVar8 != 0) {
                  *(uint *)(uVar8 + 0xc) = *(uint *)(pcVar15 + 0xc);
                }
                uVar7 = uVar7 + (int)pcVar13;
                *(uint *)(pcVar9 + -4) = *(uint *)(pcVar9 + -4) & 3 | uVar7;
                *(uint *)UNRECOVERED_JUMPTABLE = uVar7;
                pcVar15 = UNRECOVERED_JUMPTABLE;
              }
              if ((int)(*(uint *)(pcVar9 + -4) << 0x1e) < 0) {
                pcVar14 = pcVar14 + -*(uint *)(pcVar9 + -8);
                pcVar13 = *(code **)(pcVar14 + 4);
                UNRECOVERED_JUMPTABLE = (code *)((int)pcVar13 << 0x1f);
                if ((int)UNRECOVERED_JUMPTABLE < 0) goto LAB_0ca56ce2;
                if (*(uint *)(pcVar9 + -8) != ((uint)pcVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
                uVar5 = *(uint *)(pcVar14 + 0xc);
                if (uVar5 == 0) goto LAB_0ca56d0c;
                uVar8 = *(uint *)(pcVar14 + 8);
                *(uint *)(uVar5 + 8) = uVar8;
                if (uVar8 != 0) {
                  *(uint *)(uVar8 + 0xc) = *(uint *)(pcVar14 + 0xc);
                }
                uVar7 = uVar7 + ((uint)pcVar13 & 0xfffffffc);
                *(uint *)(pcVar14 + 4) = *(uint *)(pcVar14 + 4) & 3 | uVar7;
                *(uint *)pcVar15 = uVar7;
              }
              pcVar9 = *(code **)(pcVar14 + 4);
              pcVar15 = (code *)((uint)pcVar9 & 0xfffffffc);
              pcVar13 = pcVar9;
              if (pcVar15 < (code *)0x10) goto LAB_0ca56cec;
              pcVar13 = (code *)((int)pcVar9 << 0x1f);
              if ((int)pcVar13 < 0) goto LAB_0ca56cf8;
              if (pcVar15 < (code *)0x400000) {
                iVar6 = (0x1f - LZCOUNT((uint)pcVar9 >> 4)) * 0x10;
                iVar4 = iVar6 + 0x2c;
              }
              else {
                iVar4 = 0x14c;
                iVar6 = 0x120;
              }
              pcVar13 = pcVar3 + iVar6;
              uVar21 = CONCAT44(pcVar3 + iVar4,pcVar14);
              pcVar10 = pcVar3 + iVar4;
              pcVar2 = *(code **)(pcVar13 + 0x34);
              if (*(code **)(pcVar13 + 0x34) == (code *)0x0) {
                uVar5 = 0;
                goto LAB_0ca56d14;
              }
              do {
                pcVar9 = pcVar2;
                pcVar13 = *(code **)(pcVar9 + 4);
                if ((pcVar13 == (code *)0x0) ||
                   (pcVar13 = (code *)((uint)pcVar13 & 0xfffffffc), pcVar15 <= pcVar13)) {
                  *(code **)(pcVar10 + 8) = pcVar14;
                  *(code **)(pcVar14 + 8) = pcVar9;
                  *(code **)(pcVar14 + 0xc) = pcVar10;
                  *(code **)(pcVar9 + 0xc) = pcVar14;
                  goto LAB_0ca56be2;
                }
                pcVar13 = *(code **)(pcVar9 + 8);
                pcVar10 = pcVar9;
                pcVar2 = pcVar13;
              } while (pcVar13 != (code *)0x0);
            }
            *(code **)(pcVar9 + 8) = pcVar14;
            *(code **)(pcVar14 + 8) = pcVar13;
            *(code **)(pcVar14 + 0xc) = pcVar9;
LAB_0ca56be2:
            while (pcVar14 = (code *)FUN_0ca42720(pcVar3), (int)pcVar14 < 0) {
              FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
              FUN_0ca3dfe4(0x2ccfdb70,0xad,UNRECOVERED_JUMPTABLE);
LAB_0ca56cce:
              FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
              FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
              FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
              FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
              uVar5 = 0;
              FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
              FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
              uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
              iVar4 = (int)uVar21;
              *(int *)(pcVar13 + 0x34) = iVar4;
              *(uint *)(iVar4 + 8) = uVar5;
              *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
            }
          }
          return pcVar14;
        }
        pcVar3 = (code *)FUN_0ca57fd4(pcVar14);
        if (pcVar3 != (code *)0x0) {
          *(undefined4 *)(pcVar13 + 0x18) = *(undefined4 *)(pcVar13 + 8);
          *(undefined4 *)(pcVar13 + 0x20) = *(undefined4 *)(pcVar13 + 0x10);
          *(undefined4 *)(pcVar13 + 0x1c) = *(undefined4 *)(pcVar13 + 0xc);
          *(code **)(pcVar13 + 0x28) = pcVar3;
          *(undefined4 *)(pcVar13 + 0x24) = *(undefined4 *)(pcVar13 + 0x14);
          *(code **)UNRECOVERED_JUMPTABLE = pcVar3;
          *(code **)(UNRECOVERED_JUMPTABLE + 4) = pcVar14;
          return pcVar3;
        }
      }
      else {
        *(uint *)UNRECOVERED_JUMPTABLE = 0;
        *(uint *)(UNRECOVERED_JUMPTABLE + 4) = 0;
      }
      return pcVar3;
    }
    if ((char)piVar12[1] != '\0') {
      if (((char)piVar12[1] == '\x01') &&
         (iVar4 = piVar12[0xb], piVar12[0xb] = iVar4 + param_2, (uint)piVar12[3] <= iVar4 + param_2)
         ) {
        *(undefined1 *)(piVar12 + 1) = 2;
        if ((code *)piVar12[0xc] != (code *)0x0) {
          (*(code *)piVar12[0xc])(*piVar12,piVar12 + 6,piVar12[0xd]);
        }
        FUN_0ca57f88(piVar12[10]);
        piVar12[10] = 0;
        piVar12[0xb] = 0;
        *(undefined1 *)(piVar12 + 1) = 0;
      }
      iVar4 = *piVar12;
FUN_0c27b974:
      if (iVar4 == 0) {
        return (code *)0xffffffea;
      }
      iVar6 = *(int *)(iVar4 + 0x30);
      if (iVar6 << 0x1f < 0) {
        UNRECOVERED_JUMPTABLE = (code *)0xffffffea;
      }
      else if (iVar6 << 0x13 < 0) {
        UNRECOVERED_JUMPTABLE = (code *)0xffffff8e;
      }
      else {
        if (iVar6 << 0x11 < 0) {
          if (((*(byte *)(iVar4 + 8) & 0xfd) == 0xc) || (*(byte *)(iVar4 + 8) == 7)) {
            *(uint *)(iVar4 + 0x30) = *(uint *)(iVar4 + 0x30) & 0xfffff7ff | 0x1000;
            if (-1 < *(int *)(iVar4 + 0x6c)) {
              *(undefined4 *)(iVar4 + 0x38) = 0xc2860ad;
              *(undefined4 *)(iVar4 + 0x3c) = 0xc285ff9;
              FUN_0c278e90(*(undefined4 *)(iVar4 + 4),iVar4 + 0x48,1);
              uVar7 = *(uint *)(iVar4 + 0x30);
              if ((-1 < (int)(uVar7 << 0x1d)) &&
                 (*(uint *)(iVar4 + 0x30) = uVar7 | 4, (int)(uVar7 << 0x1c) < 0)) {
                *(int *)(*(int *)(iVar4 + 4) + 4) = *(int *)(*(int *)(iVar4 + 4) + 4) + 1;
              }
              return (code *)0x0;
            }
          }
          else {
            FUN_0ca3dfe4(0x2cbe5d14,0x5ab,0);
          }
          FUN_0ca3dfe4(0x2cbe5d14,0x5b4,0);
          iVar4 = FUN_0ca3dfe4(0x2cbe5d14,0x5b5);
          if (-1 < (int)(*(uint *)(iVar4 + 0x30) << 0x13)) {
            return (code *)0x0;
          }
          *(uint *)(iVar4 + 0x30) = *(uint *)(iVar4 + 0x30) & 0xffffefff;
          FUN_0c279000(*(undefined4 *)(iVar4 + 4),iVar4 + 0x48,1);
          uVar7 = *(uint *)(iVar4 + 0x30);
          if (((int)(uVar7 << 0x1d) < 0) &&
             (*(uint *)(iVar4 + 0x30) = uVar7 & 0xfffffffb, (int)(uVar7 << 0x1c) < 0)) {
            *(int *)(*(int *)(iVar4 + 4) + 4) = *(int *)(*(int *)(iVar4 + 4) + 4) + -1;
          }
          *(undefined4 *)(iVar4 + 0x38) = 0;
          *(undefined4 *)(iVar4 + 0x3c) = 0;
          return (code *)0x0;
        }
        UNRECOVERED_JUMPTABLE = (code *)0xffffff95;
      }
      return UNRECOVERED_JUMPTABLE;
    }
    if (param_2 < 0x11) {
      iVar4 = piVar12[0xb];
      piVar12[0xb] = iVar4 + param_2;
      if (0xf < iVar4 + param_2) {
        iVar4 = *piVar12;
        piVar12[0xb] = 0;
        *(undefined1 *)(piVar12 + 1) = 1;
        goto FUN_0c27b974;
      }
    }
    else {
      param_1 = (code *)FUN_0ca4ef40(3,0,0x2cbe67cc,0x2cd93ddc);
    }
  }
  return param_1;
}


