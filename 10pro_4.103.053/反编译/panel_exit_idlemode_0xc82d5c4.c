// panel_exit_idlemode @ 0xc82d5c4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * panel_exit_idlemode(uint *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  uint *unaff_r6;
  uint *puVar16;
  uint *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == (uint *)0x0) {
    puStack_20 = (uint *)0x2cded194;
    puVar5 = (uint *)FUN_0ca4ef40(3,0,0x2cc641b0,0x2ccb1358);
  }
  else {
    if (iRam2011583c == 0) {
      iRam2011583c = func_0x0c595bb0();
      FUN_0c909258();
      func_0x0c5964b8(iRam2011583c,0x10);
      func_0x0c596cf0(iRam2011583c,1);
      func_0x0c596248(iRam2011583c,0x150,0x1e0);
      func_0x0c596f60(iRam2011583c,0,0);
      iVar6 = iRam2011583c;
      func_0x0c596568(iRam2011583c,0,0);
      func_0x0c595d88(iVar6,0,0);
      iVar6 = iRam2011583c;
      func_0x0c5975c0(iRam2011583c,0,0);
      puVar5 = (uint *)func_0x0c595bc8(iVar6,0,0);
      if (iRam20115834 != 0) {
        return puVar5;
      }
    }
    else if (iRam20115834 != 0) {
      return param_1;
    }
    puVar5 = (uint *)FUN_0c827008();
    if (puVar5 != (uint *)0x0) {
      iVar6 = (*(code *)puVar5[0x37])();
      if (iVar6 == 0) {
        puStack_20 = (uint *)0x2cded194;
        FUN_0ca4ef40(3,0,0x2ccb25a0,0x2ccb1358);
      }
      else {
        iRam20115834 = (*(code *)puVar5[0x30])(puVar5,iRam2011583c,iVar6 + 8);
        iRam20115830 = iVar6;
      }
      if (puVar5 == (uint *)0x0) {
        return puVar5;
      }
      if (puVar5 == (uint *)0x0) {
        puStack_20 = (uint *)0x2cdc4288;
        puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cc449f8,0x2cc44910);
      }
      else {
        if ((code *)puVar5[2] != (code *)0x0) {
          (*(code *)puVar5[2])();
        }
        puVar4 = (uint *)FUN_0ca57fd4(0xc);
        puVar15 = puRam20133f48;
        iVar6 = iRam20104fc4;
        if (puVar4 == (uint *)0x0) {
          cVar21 = SCARRY4((int)&stack0xffffffe8,4);
          cVar20 = (int)&stack0xffffffec < 0;
          uVar14 = 0x20133f48;
          if (puVar5 == (uint *)0x0) {
            return puRam20133f48;
          }
          puVar4 = (uint *)&stack0xfffffff0;
          iVar6 = FUN_0ca57a5c();
          if (iVar6 == 0) {
            uVar18 = 0xca56dc5;
            uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar6 = (int)((ulonglong)uVar22 >> 0x20);
            puVar16 = (uint *)uVar22;
            if (cVar20 != cVar21) goto code_r0x0ca56e66;
            puStack_20 = puVar15;
            puVar17 = &uStack_28;
            puVar12 = (uint *)(puVar16[1] & 0xfffffffc);
            uStack_28 = uVar14;
            puStack_24 = puVar5;
            if ((puVar16[1] & 1) == 0) {
              if ((uint *)0xf < puVar12) {
                puVar5 = (uint *)puVar16[3];
                puVar15 = (uint *)puVar5[2];
                if (puVar15 != puVar16) goto LAB_0ca56e2e;
                puVar5 = (uint *)puVar5[1];
                if (puVar12 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
                puVar5 = (uint *)puVar15[2];
                if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                iVar6 = (int)((ulonglong)uVar22 >> 0x20);
                *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar12;
                *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
                puVar5 = *(uint **)((int)uVar22 + 4);
                if (*(uint **)(iVar6 + 0xc) < puVar5) {
                  *(uint **)(iVar6 + 0xc) = puVar12;
                }
                return puVar5;
              }
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
            }
            else if ((uint *)0x7 < puVar12) {
              puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
              *(uint **)(iVar6 + 8) = puVar5;
              *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar12;
              return puVar5;
            }
            do {
              FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
              FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
              uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
              unaff_r6 = (uint *)puVar5[3];
              cVar20 = SBORROW4((int)unaff_r6,(int)puVar15);
              if (unaff_r6 == puVar15) {
                if (puVar5[1] < 4) goto LAB_0ca56e04;
                puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
                cVar20 = SBORROW4((int)puVar5,(int)puVar12);
                if (puVar12 <= puVar5) goto LAB_0ca56e04;
                FUN_0ca3dfe4(0x2ccfdb94,0x50);
              }
              cVar21 = '\0';
              uVar18 = 0xca56e63;
              uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
              puVar4 = puVar17;
              if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
code_r0x0ca56e66:
              iVar6 = (int)((ulonglong)uVar22 >> 0x20);
              puVar16 = (uint *)uVar22;
              *(undefined4 *)((int)puVar4 + -4) = uVar18;
              *(uint **)((int)puVar4 + -8) = puVar4;
              *(uint **)((int)puVar4 + -0xc) = unaff_r6;
              *(uint **)((int)puVar4 + -0x10) = puVar15;
              *(uint **)((int)puVar4 + -0x14) = puVar5;
              puVar17 = (uint *)((int)puVar4 + -0x50);
              *(undefined4 *)((int)puVar4 + -0x4c) = 0;
              *(undefined4 *)((int)puVar4 + -0x48) = 0;
              *(undefined4 *)((int)puVar4 + -0x44) = 0;
              *(undefined4 *)((int)puVar4 + -0x40) = 0;
              *(undefined4 *)((int)puVar4 + -0x3c) = 0;
              *(undefined4 *)((int)puVar4 + -0x38) = 0;
              *(undefined4 *)((int)puVar4 + -0x50) = 0;
              FUN_0ca56f38(iVar6);
              FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
              iVar11 = *(int *)(iVar6 + 0x14);
              *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
              iVar13 = *(int *)(iVar6 + 0x18);
              uVar18 = *(undefined4 *)(iVar6 + 0x164);
              *(int *)((int)puVar4 + -0x50) = iVar11 + 0x170;
              *(int *)((int)puVar4 + -0x38) = iVar13 + 0x170;
              FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar18);
              puVar12 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
              cVar20 = SBORROW4((int)puVar12,(int)*(uint **)((int)puVar4 + -0x50));
              *(int *)((int)puVar4 + -0x40) =
                   *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
              *(int *)((int)puVar4 + -0x3c) =
                   *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
              if (puVar12 == *(uint **)((int)puVar4 + -0x50)) {
                uVar14 = *(uint *)((int)puVar4 + -0x4c);
                uVar7 = *(uint *)((int)puVar4 + -0x48);
                uVar8 = *(uint *)((int)puVar4 + -0x44);
                *puVar16 = *(uint *)((int)puVar4 + -0x50);
                puVar16[1] = uVar14;
                puVar16[2] = uVar7;
                puVar16[3] = uVar8;
                uVar14 = *(uint *)((int)puVar4 + -0x3c);
                uVar7 = *(uint *)((int)puVar4 + -0x38);
                puVar16[4] = *(uint *)((int)puVar4 + -0x40);
                puVar16[5] = uVar14;
                puVar16[6] = uVar7;
                return puVar16;
              }
              uVar19 = 0xca56ef3;
              uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
              puVar15 = (uint *)0x0;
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
          if ((puVar15[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
            iVar6 = FUN_0ca42594(puVar15);
            if (iVar6 < 0) {
              uVar7 = 0;
              puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            }
            else {
              FUN_0ca5690c(puVar15,puVar5);
              uVar7 = puVar5[-1];
              unaff_r6 = (uint *)(uVar7 & 1);
              if (unaff_r6 == (uint *)0x0) {
                func_0x0cbbb510(&uStack_38,0,0x20);
                FUN_0c9e8620(0,&uStack_38,8,0);
                uVar14 = 0x2ce28000;
                FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,
                             uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
                iVar6 = FUN_0ca42720(puVar15);
                if (iVar6 < 0) goto LAB_0ca56cc4;
                puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                return puVar5;
              }
              puVar5[-1] = uVar7 & 0xfffffffe;
              uVar7 = uVar7 & 0xfffffffc;
              puVar4 = puVar5 + -2;
              puVar15[7] = puVar15[7] - uVar7;
              puVar16 = (uint *)((int)puVar4 + uVar7);
              uVar14 = puVar16[1];
              if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
              unaff_r6 = (uint *)(uVar14 << 0x1f);
              if ((int)unaff_r6 < 0) {
                *puVar16 = uVar7;
                puVar16[1] = uVar14 | 2;
              }
              else {
                uVar14 = uVar14 & 0xfffffffc;
                unaff_r6 = (uint *)((int)puVar16 + uVar14);
                if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                if (*(uint *)((int)puVar16 + uVar14) != uVar14) goto LAB_0ca56cd8;
                uVar8 = puVar16[3];
                if (uVar8 == 0) goto LAB_0ca56d04;
                uVar10 = puVar16[2];
                *(uint *)(uVar8 + 8) = uVar10;
                if (uVar10 != 0) {
                  *(uint *)(uVar10 + 0xc) = puVar16[3];
                }
                uVar7 = uVar7 + uVar14;
                puVar5[-1] = puVar5[-1] & 3 | uVar7;
                *unaff_r6 = uVar7;
                puVar16 = unaff_r6;
              }
              if ((int)(puVar5[-1] << 0x1e) < 0) {
                puVar4 = (uint *)((int)puVar4 - puVar5[-2]);
                uVar14 = puVar4[1];
                unaff_r6 = (uint *)(uVar14 << 0x1f);
                if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                if (puVar5[-2] != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
                uVar8 = puVar4[3];
                if (uVar8 == 0) goto LAB_0ca56d0c;
                uVar10 = puVar4[2];
                *(uint *)(uVar8 + 8) = uVar10;
                if (uVar10 != 0) {
                  *(uint *)(uVar10 + 0xc) = puVar4[3];
                }
                uVar7 = uVar7 + (uVar14 & 0xfffffffc);
                puVar4[1] = puVar4[1] & 3 | uVar7;
                *puVar16 = uVar7;
              }
              uVar7 = puVar4[1];
              uVar8 = uVar7 & 0xfffffffc;
              uVar14 = uVar7;
              if (uVar8 < 0x10) goto LAB_0ca56cec;
              uVar14 = uVar7 << 0x1f;
              if ((int)uVar14 < 0) goto LAB_0ca56cf8;
              if (uVar8 < 0x400000) {
                iVar11 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
                iVar6 = iVar11 + 0x2c;
              }
              else {
                iVar6 = 0x14c;
                iVar11 = 0x120;
              }
              uVar14 = iVar11 + (int)puVar15;
              uVar22 = CONCAT44(iVar6 + (int)puVar15,puVar4);
              uVar10 = iVar6 + (int)puVar15;
              uVar3 = *(uint *)(uVar14 + 0x34);
              if (*(uint *)(uVar14 + 0x34) == 0) {
                uVar8 = 0;
                goto LAB_0ca56d14;
              }
              do {
                uVar7 = uVar3;
                uVar14 = *(uint *)(uVar7 + 4);
                if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar8 <= uVar14)) {
                  *(uint **)(uVar10 + 8) = puVar4;
                  puVar4[2] = uVar7;
                  puVar4[3] = uVar10;
                  *(uint **)(uVar7 + 0xc) = puVar4;
                  goto LAB_0ca56be2;
                }
                uVar14 = *(uint *)(uVar7 + 8);
                uVar10 = uVar7;
                uVar3 = uVar14;
              } while (uVar14 != 0);
            }
            *(uint **)(uVar7 + 8) = puVar4;
            puVar4[2] = uVar14;
            puVar4[3] = uVar7;
LAB_0ca56be2:
            while (puVar4 = (uint *)FUN_0ca42720(puVar15), (int)puVar4 < 0) {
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
              uVar8 = 0;
              FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
              FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
              uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
              iVar6 = (int)uVar22;
              *(int *)(uVar14 + 0x34) = iVar6;
              *(uint *)(iVar6 + 8) = uVar8;
              *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
            }
          }
          return puVar4;
        }
        puVar4[1] = (uint)puRam200d7b90;
        puVar4[2] = (uint)puVar5;
        *puVar4 = 0x200d7b8c;
        *puRam200d7b90 = (uint)puVar4;
        puRam200d7b90 = puVar4;
        if (iVar6 == 0) {
          iRam20104fc4 = func_0x0c596ed8(&UNK_0c5f5639,1);
          if (iRam20104fc4 != 0) {
            func_0x0c597040(iRam20104fc4,1);
            puVar5 = (uint *)(*(code *)0x1c065055)(iRam20104fc4,1);
            return puVar5;
          }
          puStack_20 = (uint *)0x2cdc4288;
          puVar4 = (uint *)FUN_0ca4ef40(4,0,0x2cc44a18,0x2cc44910);
          piVar9 = (int *)*piRam200d7b8c;
          piVar2 = piRam200d7b8c;
          while (piVar1 = piVar9, piVar2 != (int *)0x200d7b8c) {
            piVar9 = (int *)piVar2[1];
            piVar1[1] = (int)piVar9;
            *piVar9 = *piVar2;
            FUN_0ca57f88(piVar2[2]);
            puVar4 = (uint *)FUN_0ca57f88(piVar2);
            piVar9 = (int *)*piVar1;
            piVar2 = piVar1;
          }
        }
      }
      return puVar4;
    }
    puStack_20 = (uint *)0x2cded194;
    puVar5 = (uint *)FUN_0ca4ef40(3,0,0x2ccb25a0,0x2ccb1358);
  }
  return puVar5;
}


