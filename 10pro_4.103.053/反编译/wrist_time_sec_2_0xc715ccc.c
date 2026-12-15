// wrist_time_sec_2 @ 0xc715ccc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * wrist_time_sec_2(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  uint *unaff_r6;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined1 auStack_120 [192];
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  piVar14 = *(int **)(param_1 + 8);
  if ((piVar14 == (int *)0x0) || (*piVar14 == 0)) {
    puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cc7c930,0x2cc452d0,0x2cdd6964);
    return puVar4;
  }
  func_0x0c596e18(auStack_120,0,0x100);
  FUN_0ca46938(auStack_120,0x100,0x2cc7c958,*piVar14);
  iVar1 = FUN_0c8fd2c8(auStack_120);
  if (iVar1 == 0) {
    puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cc7c96c,0x2cc452d0,0x2cdd6964);
    return puVar4;
  }
  iVar2 = FUN_0c1ff578();
  FUN_0ca57f88(iVar1);
  if (iVar2 == 0) {
    puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cc7c990,0x2cc452d0,0x2cdd6964);
  }
  else {
    iVar1 = FUN_0c1ff808(iVar2,0x2cce25c4);
    if ((iVar1 == 0) || (iVar3 = FUN_0c2002b4(), iVar3 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc7c9b8,0x2cc452d0,0x2cdd6964);
      puVar4 = (uint *)FUN_0c1feff0(iVar2);
    }
    else {
      uVar5 = FUN_0ca4e878(*(undefined4 *)(iVar1 + 0x10));
      FUN_0c1feff0(iVar2);
      if (uVar5 != 0) {
        iVar1 = FUN_0c718ad8();
        if (iVar1 == 0) {
          uVar8 = 0x2cc7ca04;
        }
        else {
          iVar2 = FUN_0c1ff808(iVar1,0x2cc28ea4);
          if (iVar2 == 0) {
            uVar8 = 0x2cc7ca1c;
          }
          else {
            piVar14 = *(int **)(iVar2 + 8);
            if (piVar14 != (int *)0x0) {
              iVar3 = 1;
              do {
                piVar6 = (int *)FUN_0c715be0(piVar14);
                if (piVar6 != (int *)0x0) {
                  iVar7 = func_0x0c597140(piVar6[2],uVar5);
                  if (iVar7 == 0) {
                    FUN_0ca4ef40(6,0,0x2cc7ca3c,0x2cc452d0,0x2cdd6964,piVar6[2]);
                    if (*piVar6 != 0) {
                      FUN_0ca57f88();
                    }
                    if (piVar6[1] != 0) {
                      FUN_0ca57f88();
                    }
                    if (piVar6[2] != 0) {
                      FUN_0ca57f88();
                    }
                    if (piVar6[3] != 0) {
                      FUN_0ca57f88();
                    }
                    FUN_0ca57f88(piVar6);
                    FUN_0c1ffdec(iVar2,iVar3 + -1);
                    break;
                  }
                  if (*piVar6 != 0) {
                    FUN_0ca57f88();
                  }
                  if (piVar6[1] != 0) {
                    FUN_0ca57f88();
                  }
                  if (piVar6[2] != 0) {
                    FUN_0ca57f88();
                  }
                  if (piVar6[3] != 0) {
                    FUN_0ca57f88();
                  }
                  FUN_0ca57f88(piVar6);
                }
                piVar14 = (int *)*piVar14;
                iVar3 = iVar3 + 1;
              } while (piVar14 != (int *)0x0);
            }
            iVar1 = FUN_0c1ff65c(iVar1);
            if (iVar1 != 0) {
              uVar8 = func_0x0c5975d8();
              iVar2 = FUN_0c8fd1e0(0x2cc7ca8c,0x20,iVar1,uVar8);
              if (iVar2 < 0) {
                FUN_0ca4ef40(3,0,0x2cc7cab0,0x2cc452d0,0x2cdd6964);
                FUN_0ca57f88(uVar5);
              }
              else {
                FUN_0c718af0(iVar1);
                iVar2 = (**(code **)(iRam200eb21c + 0xc))(uVar5);
                if (iVar2 == 0) {
                  FUN_0ca57f88(uVar5);
                }
                else {
                  *(byte *)(iVar2 + 0x16) = *(byte *)(iVar2 + 0x16) | 8;
                  FUN_0ca57f88(uVar5);
                }
              }
              puVar4 = (uint *)FUN_0ca57f88(iVar1);
              return puVar4;
            }
            uVar8 = 0x2cc7ca6c;
          }
        }
        cVar19 = '\0';
        cVar18 = '\0';
        FUN_0ca4ef40(3,0,uVar8,0x2cc452d0,0x2cdd6964);
        puVar4 = puRam20133f48;
        uVar13 = 0x20133f48;
        if (uVar5 == 0) {
          return puRam20133f48;
        }
        puVar9 = (uint *)&stack0xfffffff0;
        iVar1 = FUN_0ca57a5c();
        if (iVar1 == 0) {
          uVar8 = 0xca56dc5;
          uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar1 = (int)((ulonglong)uVar20 >> 0x20);
          puVar10 = (uint *)uVar20;
          if (cVar19 != cVar18) goto code_r0x0ca56e66;
          puVar15 = &uStack_28;
          uVar11 = puVar10[1] & 0xfffffffc;
          uStack_28 = uVar13;
          uStack_24 = uVar5;
          if ((puVar10[1] & 1) == 0) {
            if (0xf < uVar11) {
              uVar5 = puVar10[3];
              puVar4 = *(uint **)(uVar5 + 8);
              if (puVar4 != puVar10) goto LAB_0ca56e2e;
              uVar5 = *(uint *)(uVar5 + 4);
              if (uVar11 < (uVar5 & 0xfffffffc)) goto LAB_0ca56e36;
              uVar5 = puVar4[2];
              if (uVar5 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
              iVar1 = (int)((ulonglong)uVar20 >> 0x20);
              *(uint *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + uVar11;
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
              puVar4 = *(uint **)((int)uVar20 + 4);
              if (*(uint **)(iVar1 + 0xc) < puVar4) {
                *(uint *)(iVar1 + 0xc) = uVar11;
              }
              return puVar4;
            }
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
          }
          else if (7 < uVar11) {
            puVar4 = (uint *)(*(int *)(iVar1 + 8) + 1);
            *(uint **)(iVar1 + 8) = puVar4;
            *(uint *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + uVar11;
            return puVar4;
          }
          do {
            FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
            FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
            uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
            unaff_r6 = *(uint **)(uVar5 + 0xc);
            cVar19 = SBORROW4((int)unaff_r6,(int)puVar4);
            if (unaff_r6 == puVar4) {
              if (*(uint *)(uVar5 + 4) < 4) goto LAB_0ca56e04;
              uVar5 = *(uint *)(uVar5 + 4) & 0xfffffffc;
              cVar19 = SBORROW4(uVar5,uVar11);
              if (uVar11 <= uVar5) goto LAB_0ca56e04;
              FUN_0ca3dfe4(0x2ccfdb94,0x50);
            }
            cVar18 = '\0';
            uVar8 = 0xca56e63;
            uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
            puVar9 = puVar15;
            if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
code_r0x0ca56e66:
            iVar1 = (int)((ulonglong)uVar20 >> 0x20);
            puVar10 = (uint *)uVar20;
            *(undefined4 *)((int)puVar9 + -4) = uVar8;
            *(uint **)((int)puVar9 + -8) = puVar9;
            *(uint **)((int)puVar9 + -0xc) = unaff_r6;
            *(uint **)((int)puVar9 + -0x10) = puVar4;
            *(uint *)((int)puVar9 + -0x14) = uVar5;
            puVar15 = (uint *)((int)puVar9 + -0x50);
            *(undefined4 *)((int)puVar9 + -0x4c) = 0;
            *(undefined4 *)((int)puVar9 + -0x48) = 0;
            *(undefined4 *)((int)puVar9 + -0x44) = 0;
            *(undefined4 *)((int)puVar9 + -0x40) = 0;
            *(undefined4 *)((int)puVar9 + -0x3c) = 0;
            *(undefined4 *)((int)puVar9 + -0x38) = 0;
            *(undefined4 *)((int)puVar9 + -0x50) = 0;
            FUN_0ca56f38(iVar1);
            FUN_0ca572b0(iVar1,0xca56dc9,(undefined1 *)((int)puVar9 + -0x50));
            iVar2 = *(int *)(iVar1 + 0x14);
            *(int *)((int)puVar9 + -0x40) = *(int *)((int)puVar9 + -0x40) + 0x170;
            iVar3 = *(int *)(iVar1 + 0x18);
            uVar8 = *(undefined4 *)(iVar1 + 0x164);
            *(int *)((int)puVar9 + -0x50) = iVar2 + 0x170;
            *(int *)((int)puVar9 + -0x38) = iVar3 + 0x170;
            FUN_0ca56148((undefined1 *)((int)puVar9 + -0x34),uVar8);
            uVar11 = *(int *)((int)puVar9 + -0x40) + *(int *)((int)puVar9 + -0x3c);
            cVar19 = SBORROW4(uVar11,*(uint *)((int)puVar9 + -0x50));
            *(int *)((int)puVar9 + -0x40) =
                 *(int *)((int)puVar9 + -0x40) - *(int *)((int)puVar9 + -0x20);
            *(int *)((int)puVar9 + -0x3c) =
                 *(int *)((int)puVar9 + -0x20) + *(int *)((int)puVar9 + -0x3c);
            if (uVar11 == *(uint *)((int)puVar9 + -0x50)) {
              uVar5 = *(uint *)((int)puVar9 + -0x4c);
              uVar13 = *(uint *)((int)puVar9 + -0x48);
              uVar11 = *(uint *)((int)puVar9 + -0x44);
              *puVar10 = *(uint *)((int)puVar9 + -0x50);
              puVar10[1] = uVar5;
              puVar10[2] = uVar13;
              puVar10[3] = uVar11;
              uVar5 = *(uint *)((int)puVar9 + -0x3c);
              uVar13 = *(uint *)((int)puVar9 + -0x38);
              puVar10[4] = *(uint *)((int)puVar9 + -0x40);
              puVar10[5] = uVar5;
              puVar10[6] = uVar13;
              return puVar10;
            }
            uVar17 = 0xca56ef3;
            uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
            puVar4 = (uint *)0x0;
            uVar5 = 0;
            if (cVar19 == '\0') {
              *(undefined4 *)((int)puVar9 + -0x54) = uVar17;
              *(undefined1 **)((int)puVar9 + -0x58) = (undefined1 *)((int)puVar9 + -0x50);
              *(undefined4 *)((int)puVar9 + -0x5c) = 0;
              FUN_0ca5553c(uVar8,(undefined1 *)((int)puVar9 + -0x7c));
              *(undefined4 *)((int)puVar9 + -0x88) = *(undefined4 *)((int)puVar9 + -0x6c);
              *(undefined4 *)((int)puVar9 + -0x8c) = *(undefined4 *)((int)puVar9 + -0x78);
              *(undefined4 *)((int)puVar9 + -0x90) = *(undefined4 *)((int)puVar9 + -0x74);
              *(undefined4 *)((int)puVar9 + -0x94) = *(undefined4 *)((int)puVar9 + -0x7c);
              *(undefined4 *)((int)puVar9 + -0x98) = *(undefined4 *)((int)puVar9 + -0x70);
              puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
              return puVar4;
            }
          } while( true );
        }
        if ((puVar4[0x59] == 0) || (puVar9 = (uint *)FUN_0ca55ee0(), (int)puVar9 < 0)) {
          iVar1 = FUN_0ca42594(puVar4);
          if (iVar1 < 0) {
            uVar5 = 0;
            iVar1 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
          }
          else {
            FUN_0ca5690c(puVar4,uVar5);
            uVar11 = *(uint *)(uVar5 - 4);
            unaff_r6 = (uint *)(uVar11 & 1);
            if (unaff_r6 == (uint *)0x0) {
              func_0x0cbbb510(&uStack_38,0,0x20);
              FUN_0c9e8620(0,&uStack_38,8,0);
              uVar13 = 0x2ce28000;
              uStack_48 = uStack_24;
              uStack_4c = uStack_28;
              uStack_50 = uStack_2c;
              uStack_54 = uStack_30;
              uStack_58 = uStack_34;
              uStack_5c = uStack_38;
              uStack_60 = uVar5;
              FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
              iVar1 = FUN_0ca42720(puVar4);
              if (iVar1 < 0) goto LAB_0ca56cc4;
              puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
              return puVar4;
            }
            *(uint *)(uVar5 - 4) = uVar11 & 0xfffffffe;
            uVar11 = uVar11 & 0xfffffffc;
            iVar1 = uVar5 - 8;
            puVar4[7] = puVar4[7] - uVar11;
            puVar9 = (uint *)(iVar1 + uVar11);
            uVar13 = puVar9[1];
            if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
            unaff_r6 = (uint *)(uVar13 << 0x1f);
            if ((int)unaff_r6 < 0) {
              *puVar9 = uVar11;
              puVar9[1] = uVar13 | 2;
            }
            else {
              uVar13 = uVar13 & 0xfffffffc;
              unaff_r6 = (uint *)((int)puVar9 + uVar13);
              if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
              if (*(uint *)((int)puVar9 + uVar13) != uVar13) goto LAB_0ca56cd8;
              uVar12 = puVar9[3];
              if (uVar12 == 0) goto LAB_0ca56d04;
              uVar16 = puVar9[2];
              *(uint *)(uVar12 + 8) = uVar16;
              if (uVar16 != 0) {
                *(uint *)(uVar16 + 0xc) = puVar9[3];
              }
              uVar11 = uVar11 + uVar13;
              *(uint *)(uVar5 - 4) = *(uint *)(uVar5 - 4) & 3 | uVar11;
              *unaff_r6 = uVar11;
              puVar9 = unaff_r6;
            }
            if (*(int *)(uVar5 - 4) << 0x1e < 0) {
              iVar1 = iVar1 - *(uint *)(uVar5 - 8);
              uVar13 = *(uint *)(iVar1 + 4);
              unaff_r6 = (uint *)(uVar13 << 0x1f);
              if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
              if (*(uint *)(uVar5 - 8) != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
              uVar12 = *(uint *)(iVar1 + 0xc);
              if (uVar12 == 0) goto LAB_0ca56d0c;
              iVar2 = *(int *)(iVar1 + 8);
              *(int *)(uVar12 + 8) = iVar2;
              if (iVar2 != 0) {
                *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
              }
              uVar11 = uVar11 + (uVar13 & 0xfffffffc);
              *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 3 | uVar11;
              *puVar9 = uVar11;
            }
            uVar5 = *(uint *)(iVar1 + 4);
            uVar11 = uVar5 & 0xfffffffc;
            uVar13 = uVar5;
            if (uVar11 < 0x10) goto LAB_0ca56cec;
            uVar13 = uVar5 << 0x1f;
            if ((int)uVar13 < 0) goto LAB_0ca56cf8;
            if (uVar11 < 0x400000) {
              iVar3 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
              iVar2 = iVar3 + 0x2c;
            }
            else {
              iVar2 = 0x14c;
              iVar3 = 0x120;
            }
            uVar13 = iVar3 + (int)puVar4;
            uVar20 = CONCAT44(iVar2 + (int)puVar4,iVar1);
            uVar12 = iVar2 + (int)puVar4;
            uVar16 = *(uint *)(uVar13 + 0x34);
            if (*(uint *)(uVar13 + 0x34) == 0) {
              uVar12 = 0;
              goto LAB_0ca56d14;
            }
            do {
              uVar5 = uVar16;
              uVar13 = *(uint *)(uVar5 + 4);
              if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar11 <= uVar13)) {
                *(int *)(uVar12 + 8) = iVar1;
                *(uint *)(iVar1 + 8) = uVar5;
                *(uint *)(iVar1 + 0xc) = uVar12;
                *(int *)(uVar5 + 0xc) = iVar1;
                goto LAB_0ca56be2;
              }
              uVar13 = *(uint *)(uVar5 + 8);
              uVar12 = uVar5;
              uVar16 = uVar13;
            } while (uVar13 != 0);
          }
          *(int *)(uVar5 + 8) = iVar1;
          *(uint *)(iVar1 + 8) = uVar13;
          *(uint *)(iVar1 + 0xc) = uVar5;
LAB_0ca56be2:
          while (puVar9 = (uint *)FUN_0ca42720(puVar4), (int)puVar9 < 0) {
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
            uVar12 = 0;
            FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
            FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
            uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
            iVar1 = (int)uVar20;
            *(int *)(uVar13 + 0x34) = iVar1;
            *(uint *)(iVar1 + 8) = uVar12;
            *(int *)(iVar1 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
          }
        }
        return puVar9;
      }
      puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cc7c9ec,0x2cc452d0,0x2cdd6964);
    }
  }
  return puVar4;
}


