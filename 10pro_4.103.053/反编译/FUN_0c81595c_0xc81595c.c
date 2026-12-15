// FUN_0c81595c @ 0xc81595c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c81595c(uint *param_1)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  piVar2 = piRam201150d4;
  if (piRam201150d4 != (int *)0x0) {
    iVar12 = *piRam201150d4;
    UNRECOVERED_JUMPTABLE = *(code **)(iVar12 + 0x24);
    if (UNRECOVERED_JUMPTABLE != (code *)0xc81585d) {
                    /* WARNING: Could not recover jumptable at 0x0c815996. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar5 = (uint *)(*UNRECOVERED_JUMPTABLE)(piRam201150d4,param_1);
      return puVar5;
    }
    *(char *)((int)piRam201150d4 + 0x2d) = (char)param_1;
    if (param_1 != (uint *)0x0) {
      piVar7 = (int *)piVar2[9];
      if ((int *)piVar2[10] != piVar7) {
                    /* WARNING: Could not recover jumptable at 0x0c815988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar5 = (uint *)(**(code **)(iVar12 + 0x44))(piVar2);
        return puVar5;
      }
      iVar12 = *piVar7;
      if (*(code **)(iVar12 + 0xc) != (code *)0xc8151dd) {
        (**(code **)(iVar12 + 0xc))(piVar7);
        piVar7 = (int *)piVar2[9];
        iVar12 = *piVar7;
      }
      puVar5 = puRam20115160;
      if (*(code **)(iVar12 + 8) != (code *)0xc8154bd) {
                    /* WARNING: Could not recover jumptable at 0x0c8159ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar5 = (uint *)(**(code **)(iVar12 + 8))(piVar7);
        return puVar5;
      }
      uVar1 = *(undefined1 *)(piVar7[1] + 0x2d);
      if (puRam20115160 == (uint *)0x0) {
        return (uint *)0x7;
      }
      if (puRam20115160 == (uint *)0x0) {
        return puRam20115160;
      }
      uVar9 = puRam20115160[5];
      puRam20115160[5] = uVar9 + 1;
      puVar6 = puVar5 + 3;
      puVar11 = (uint *)*puVar6;
      puVar4 = puVar5;
      puVar15 = (uint *)*puVar11;
      puStack_20 = unaff_r4;
      uStack_1c = unaff_r5;
      if (puVar11 != puVar6) {
        do {
          if (((char)puVar11[4] == '\0') && ((code *)puVar11[2] != (code *)0x0)) {
            puVar4 = (uint *)(*(code *)puVar11[2])(7,uVar1,puVar11[3]);
          }
          bVar22 = puVar15 != puVar6;
          puVar11 = puVar15;
          puVar15 = (uint *)*puVar15;
        } while (bVar22);
        uVar9 = puVar5[5] - 1;
      }
      puVar5[5] = uVar9;
      if ((int)uVar9 < 1) {
        if ((char)puVar5[6] != '\0') {
          puVar4 = (uint *)puVar5[3];
          puVar15 = (uint *)*puVar4;
          puVar11 = puVar4;
          while (puVar17 = puVar15, puVar11 != puVar6) {
            if ((char)puVar11[4] == '\0') {
              puVar4 = puVar11;
              puVar15 = (uint *)*puVar17;
              puVar11 = puVar17;
            }
            else {
              puVar4 = (uint *)puVar11[1];
              puVar17[1] = (uint)puVar4;
              *puVar4 = *puVar11;
              puVar4 = (uint *)FUN_0ca57f88();
              puVar15 = (uint *)*puVar17;
              puVar11 = puVar17;
            }
          }
          *(undefined1 *)(puVar5 + 6) = 0;
        }
        if (*(char *)((int)puVar5 + 0x19) != '\0') {
          if ((code *)puVar5[2] != (code *)0x0) {
            (*(code *)puVar5[2])(puVar5);
          }
          puVar11 = (uint *)puVar5[3];
          iVar12 = (int)puVar11 - (int)puVar6;
          puVar15 = (uint *)*puVar11;
          puVar4 = puRam20133f48;
          while (puVar17 = puVar15, puRam20133f48 = puVar4, puVar11 != puVar6) {
            puVar4 = (uint *)puVar11[1];
            puVar17[1] = (uint)puVar4;
            *puVar4 = *puVar11;
            FUN_0ca57f88();
            iVar12 = (int)puVar17 - (int)puVar6;
            puVar15 = (uint *)*puVar17;
            puVar4 = puRam20133f48;
            puVar11 = puVar17;
          }
          cVar21 = SBORROW4((int)puVar11,(int)puVar6);
          cVar20 = iVar12 < 0;
          uVar9 = 0x20133f48;
          if (puVar5 == (uint *)0x0) {
            return puVar4;
          }
          puVar6 = (uint *)&stack0xfffffff0;
          iVar12 = FUN_0ca57a5c();
          if (iVar12 == 0) {
            uVar18 = 0xca56dc5;
            uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar12 = (int)((ulonglong)uVar23 >> 0x20);
            puVar11 = (uint *)uVar23;
            if (cVar20 != cVar21) goto code_r0x0ca56e66;
            puStack_24 = puVar5;
            puVar17 = &uStack_28;
            puVar15 = (uint *)(puVar11[1] & 0xfffffffc);
            uStack_28 = uVar9;
            puStack_20 = puVar4;
            if ((puVar11[1] & 1) == 0) {
              if ((uint *)0xf < puVar15) {
                puVar5 = (uint *)puVar11[3];
                puVar4 = (uint *)puVar5[2];
                if (puVar4 != puVar11) goto LAB_0ca56e2e;
                puVar5 = (uint *)puVar5[1];
                if (puVar15 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
                puVar5 = (uint *)puVar4[2];
                if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                iVar12 = (int)((ulonglong)uVar23 >> 0x20);
                *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + (int)puVar15;
                *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
                puVar5 = *(uint **)((int)uVar23 + 4);
                if (*(uint **)(iVar12 + 0xc) < puVar5) {
                  *(uint **)(iVar12 + 0xc) = puVar15;
                }
                return puVar5;
              }
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
            }
            else if ((uint *)0x7 < puVar15) {
              puVar5 = (uint *)(*(int *)(iVar12 + 8) + 1);
              *(uint **)(iVar12 + 8) = puVar5;
              *(int *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + (int)puVar15;
              return puVar5;
            }
            do {
              FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
              FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
              uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
              unaff_r6 = (uint *)puVar5[3];
              cVar20 = SBORROW4((int)unaff_r6,(int)puVar4);
              if (unaff_r6 == puVar4) {
                if (puVar5[1] < 4) goto LAB_0ca56e04;
                puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
                cVar20 = SBORROW4((int)puVar5,(int)puVar15);
                if (puVar15 <= puVar5) goto LAB_0ca56e04;
                FUN_0ca3dfe4(0x2ccfdb94,0x50);
              }
              cVar21 = '\0';
              uVar18 = 0xca56e63;
              uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
              puVar6 = puVar17;
              if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
code_r0x0ca56e66:
              iVar12 = (int)((ulonglong)uVar23 >> 0x20);
              puVar11 = (uint *)uVar23;
              *(undefined4 *)((int)puVar6 + -4) = uVar18;
              *(uint **)((int)puVar6 + -8) = puVar6;
              *(uint **)((int)puVar6 + -0xc) = unaff_r6;
              *(uint **)((int)puVar6 + -0x10) = puVar4;
              *(uint **)((int)puVar6 + -0x14) = puVar5;
              puVar5 = (uint *)0x0;
              puVar17 = (uint *)((int)puVar6 + -0x50);
              *(undefined4 *)((int)puVar6 + -0x4c) = 0;
              *(undefined4 *)((int)puVar6 + -0x48) = 0;
              *(undefined4 *)((int)puVar6 + -0x44) = 0;
              *(undefined4 *)((int)puVar6 + -0x40) = 0;
              *(undefined4 *)((int)puVar6 + -0x3c) = 0;
              *(undefined4 *)((int)puVar6 + -0x38) = 0;
              *(undefined4 *)((int)puVar6 + -0x50) = 0;
              FUN_0ca56f38(iVar12);
              FUN_0ca572b0(iVar12,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
              iVar14 = *(int *)(iVar12 + 0x14);
              *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
              iVar16 = *(int *)(iVar12 + 0x18);
              uVar18 = *(undefined4 *)(iVar12 + 0x164);
              *(int *)((int)puVar6 + -0x50) = iVar14 + 0x170;
              *(int *)((int)puVar6 + -0x38) = iVar16 + 0x170;
              FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar18);
              puVar15 = (uint *)(*(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c));
              cVar20 = SBORROW4((int)puVar15,(int)*(uint **)((int)puVar6 + -0x50));
              *(int *)((int)puVar6 + -0x40) =
                   *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
              *(int *)((int)puVar6 + -0x3c) =
                   *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
              if (puVar15 == *(uint **)((int)puVar6 + -0x50)) {
                uVar9 = *(uint *)((int)puVar6 + -0x4c);
                uVar8 = *(uint *)((int)puVar6 + -0x48);
                uVar10 = *(uint *)((int)puVar6 + -0x44);
                *puVar11 = *(uint *)((int)puVar6 + -0x50);
                puVar11[1] = uVar9;
                puVar11[2] = uVar8;
                puVar11[3] = uVar10;
                uVar9 = *(uint *)((int)puVar6 + -0x3c);
                uVar8 = *(uint *)((int)puVar6 + -0x38);
                puVar11[4] = *(uint *)((int)puVar6 + -0x40);
                puVar11[5] = uVar9;
                puVar11[6] = uVar8;
                return puVar11;
              }
              uVar19 = 0xca56ef3;
              uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
              puVar4 = (uint *)0x0;
              if (cVar20 == '\0') {
                *(undefined4 *)((int)puVar6 + -0x54) = uVar19;
                *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
                *(undefined4 *)((int)puVar6 + -0x5c) = 0;
                FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar6 + -0x7c));
                *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
                *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
                *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
                *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
                *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
                puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                return puVar5;
              }
            } while( true );
          }
          if ((puVar4[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
            iVar12 = FUN_0ca42594(puVar4);
            if (iVar12 < 0) {
              uVar8 = 0;
              puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            }
            else {
              FUN_0ca5690c(puVar4,puVar5);
              uVar8 = puVar5[-1];
              unaff_r6 = (uint *)(uVar8 & 1);
              if (unaff_r6 == (uint *)0x0) {
                func_0x0cbbb510(&uStack_38,0,0x20);
                FUN_0c9e8620(0,&uStack_38,8,0);
                uVar9 = 0x2ce28000;
                FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,
                             uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
                iVar12 = FUN_0ca42720(puVar4);
                if (iVar12 < 0) goto LAB_0ca56cc4;
                puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                return puVar5;
              }
              puVar5[-1] = uVar8 & 0xfffffffe;
              uVar8 = uVar8 & 0xfffffffc;
              puVar6 = puVar5 + -2;
              puVar4[7] = puVar4[7] - uVar8;
              puVar11 = (uint *)((int)puVar6 + uVar8);
              uVar9 = puVar11[1];
              if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
              unaff_r6 = (uint *)(uVar9 << 0x1f);
              if ((int)unaff_r6 < 0) {
                *puVar11 = uVar8;
                puVar11[1] = uVar9 | 2;
              }
              else {
                uVar9 = uVar9 & 0xfffffffc;
                unaff_r6 = (uint *)((int)puVar11 + uVar9);
                if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                if (*(uint *)((int)puVar11 + uVar9) != uVar9) goto LAB_0ca56cd8;
                uVar10 = puVar11[3];
                if (uVar10 == 0) goto LAB_0ca56d04;
                uVar13 = puVar11[2];
                *(uint *)(uVar10 + 8) = uVar13;
                if (uVar13 != 0) {
                  *(uint *)(uVar13 + 0xc) = puVar11[3];
                }
                uVar8 = uVar8 + uVar9;
                puVar5[-1] = puVar5[-1] & 3 | uVar8;
                *unaff_r6 = uVar8;
                puVar11 = unaff_r6;
              }
              if ((int)(puVar5[-1] << 0x1e) < 0) {
                puVar6 = (uint *)((int)puVar6 - puVar5[-2]);
                uVar9 = puVar6[1];
                unaff_r6 = (uint *)(uVar9 << 0x1f);
                if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                if (puVar5[-2] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
                uVar10 = puVar6[3];
                if (uVar10 == 0) goto LAB_0ca56d0c;
                uVar13 = puVar6[2];
                *(uint *)(uVar10 + 8) = uVar13;
                if (uVar13 != 0) {
                  *(uint *)(uVar13 + 0xc) = puVar6[3];
                }
                uVar8 = uVar8 + (uVar9 & 0xfffffffc);
                puVar6[1] = puVar6[1] & 3 | uVar8;
                *puVar11 = uVar8;
              }
              uVar8 = puVar6[1];
              uVar10 = uVar8 & 0xfffffffc;
              uVar9 = uVar8;
              if (uVar10 < 0x10) goto LAB_0ca56cec;
              uVar9 = uVar8 << 0x1f;
              if ((int)uVar9 < 0) goto LAB_0ca56cf8;
              if (uVar10 < 0x400000) {
                iVar14 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
                iVar12 = iVar14 + 0x2c;
              }
              else {
                iVar12 = 0x14c;
                iVar14 = 0x120;
              }
              uVar9 = iVar14 + (int)puVar4;
              uVar23 = CONCAT44(iVar12 + (int)puVar4,puVar6);
              uVar13 = iVar12 + (int)puVar4;
              uVar3 = *(uint *)(uVar9 + 0x34);
              if (*(uint *)(uVar9 + 0x34) == 0) {
                uVar10 = 0;
                goto LAB_0ca56d14;
              }
              do {
                uVar8 = uVar3;
                uVar9 = *(uint *)(uVar8 + 4);
                if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar10 <= uVar9)) {
                  *(uint **)(uVar13 + 8) = puVar6;
                  puVar6[2] = uVar8;
                  puVar6[3] = uVar13;
                  *(uint **)(uVar8 + 0xc) = puVar6;
                  goto LAB_0ca56be2;
                }
                uVar9 = *(uint *)(uVar8 + 8);
                uVar13 = uVar8;
                uVar3 = uVar9;
              } while (uVar9 != 0);
            }
            *(uint **)(uVar8 + 8) = puVar6;
            puVar6[2] = uVar9;
            puVar6[3] = uVar8;
LAB_0ca56be2:
            while (puVar6 = (uint *)FUN_0ca42720(puVar4), (int)puVar6 < 0) {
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
              iVar12 = (int)uVar23;
              *(int *)(uVar9 + 0x34) = iVar12;
              *(uint *)(iVar12 + 8) = uVar10;
              *(int *)(iVar12 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
            }
          }
          return puVar6;
        }
      }
      return puVar4;
    }
  }
  return param_1;
}


