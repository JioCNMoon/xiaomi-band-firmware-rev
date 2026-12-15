// FUN_0c7c2bc8 @ 0xc7c2bc8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c7c2bc8(uint *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  char *pcVar16;
  uint *puVar17;
  uint *unaff_r6;
  uint *puVar18;
  uint *puVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  if (param_2 == 2) {
    FUN_0c7771a0();
    puVar6 = (uint *)FUN_0c78322c();
    if (puVar6 == (uint *)0x0) {
      return (uint *)0x0;
    }
    (*(code *)puVar6[4])();
    if (puVar6 == (uint *)0x0) {
      return puVar6;
    }
    if (puVar6 == (uint *)0x0) {
      puStack_20 = (uint *)0x2cdc4288;
      puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cc449f8,0x2cc44910);
    }
    else {
      if ((code *)puVar6[2] != (code *)0x0) {
        (*(code *)puVar6[2])();
      }
      puVar4 = (uint *)FUN_0ca57fd4(0xc);
      puVar17 = puRam20133f48;
      iVar7 = iRam20104fc4;
      if (puVar4 == (uint *)0x0) {
        cVar22 = SCARRY4((int)&puStack_18,4);
        cVar21 = (int)&stack0xffffffec < 0;
        uVar15 = 0x20133f48;
        if (puVar6 == (uint *)0x0) {
          return puRam20133f48;
        }
        puVar4 = (uint *)&stack0xfffffff0;
        iVar7 = FUN_0ca57a5c();
        if (iVar7 == 0) {
          uVar5 = 0xca56dc5;
          uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar7 = (int)((ulonglong)uVar23 >> 0x20);
          puVar18 = (uint *)uVar23;
          if (cVar21 != cVar22) goto code_r0x0ca56e66;
          puStack_20 = puVar17;
          puVar19 = &uStack_28;
          puVar13 = (uint *)(puVar18[1] & 0xfffffffc);
          uStack_28 = uVar15;
          puStack_24 = puVar6;
          puStack_18 = (undefined1 *)puVar4;
          if ((puVar18[1] & 1) == 0) {
            if ((uint *)0xf < puVar13) {
              puVar6 = (uint *)puVar18[3];
              puVar17 = (uint *)puVar6[2];
              if (puVar17 != puVar18) goto LAB_0ca56e2e;
              puVar6 = (uint *)puVar6[1];
              if (puVar13 < (uint *)((uint)puVar6 & 0xfffffffc)) goto LAB_0ca56e36;
              puVar6 = (uint *)puVar17[2];
              if (puVar6 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
              iVar7 = (int)((ulonglong)uVar23 >> 0x20);
              *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar13;
              *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
              puVar6 = *(uint **)((int)uVar23 + 4);
              if (*(uint **)(iVar7 + 0xc) < puVar6) {
                *(uint **)(iVar7 + 0xc) = puVar13;
              }
              return puVar6;
            }
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
          }
          else if ((uint *)0x7 < puVar13) {
            puVar6 = (uint *)(*(int *)(iVar7 + 8) + 1);
            *(uint **)(iVar7 + 8) = puVar6;
            *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar13;
            return puVar6;
          }
          do {
            FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
            FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
            uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
            unaff_r6 = (uint *)puVar6[3];
            cVar21 = SBORROW4((int)unaff_r6,(int)puVar17);
            if (unaff_r6 == puVar17) {
              if (puVar6[1] < 4) goto LAB_0ca56e04;
              puVar6 = (uint *)(puVar6[1] & 0xfffffffc);
              cVar21 = SBORROW4((int)puVar6,(int)puVar13);
              if (puVar13 <= puVar6) goto LAB_0ca56e04;
              FUN_0ca3dfe4(0x2ccfdb94,0x50);
            }
            cVar22 = '\0';
            uVar5 = 0xca56e63;
            uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
            puVar4 = puVar19;
            if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
code_r0x0ca56e66:
            iVar7 = (int)((ulonglong)uVar23 >> 0x20);
            puVar18 = (uint *)uVar23;
            *(undefined4 *)((int)puVar4 + -4) = uVar5;
            *(uint **)((int)puVar4 + -8) = puVar4;
            *(uint **)((int)puVar4 + -0xc) = unaff_r6;
            *(uint **)((int)puVar4 + -0x10) = puVar17;
            *(uint **)((int)puVar4 + -0x14) = puVar6;
            puVar19 = (uint *)((int)puVar4 + -0x50);
            *(undefined4 *)((int)puVar4 + -0x4c) = 0;
            *(undefined4 *)((int)puVar4 + -0x48) = 0;
            *(undefined4 *)((int)puVar4 + -0x44) = 0;
            *(undefined4 *)((int)puVar4 + -0x40) = 0;
            *(undefined4 *)((int)puVar4 + -0x3c) = 0;
            *(undefined4 *)((int)puVar4 + -0x38) = 0;
            *(undefined4 *)((int)puVar4 + -0x50) = 0;
            FUN_0ca56f38(iVar7);
            FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
            iVar12 = *(int *)(iVar7 + 0x14);
            *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
            iVar14 = *(int *)(iVar7 + 0x18);
            uVar5 = *(undefined4 *)(iVar7 + 0x164);
            *(int *)((int)puVar4 + -0x50) = iVar12 + 0x170;
            *(int *)((int)puVar4 + -0x38) = iVar14 + 0x170;
            FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar5);
            puVar13 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
            cVar21 = SBORROW4((int)puVar13,(int)*(uint **)((int)puVar4 + -0x50));
            *(int *)((int)puVar4 + -0x40) =
                 *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
            *(int *)((int)puVar4 + -0x3c) =
                 *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
            if (puVar13 == *(uint **)((int)puVar4 + -0x50)) {
              uVar15 = *(uint *)((int)puVar4 + -0x4c);
              uVar8 = *(uint *)((int)puVar4 + -0x48);
              uVar9 = *(uint *)((int)puVar4 + -0x44);
              *puVar18 = *(uint *)((int)puVar4 + -0x50);
              puVar18[1] = uVar15;
              puVar18[2] = uVar8;
              puVar18[3] = uVar9;
              uVar15 = *(uint *)((int)puVar4 + -0x3c);
              uVar8 = *(uint *)((int)puVar4 + -0x38);
              puVar18[4] = *(uint *)((int)puVar4 + -0x40);
              puVar18[5] = uVar15;
              puVar18[6] = uVar8;
              return puVar18;
            }
            uVar20 = 0xca56ef3;
            uVar5 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
            puVar17 = (uint *)0x0;
            puVar6 = (uint *)0x0;
            if (cVar21 == '\0') {
              *(undefined4 *)((int)puVar4 + -0x54) = uVar20;
              *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
              *(undefined4 *)((int)puVar4 + -0x5c) = 0;
              FUN_0ca5553c(uVar5,(undefined1 *)((int)puVar4 + -0x7c));
              *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
              *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
              *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
              *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
              *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
              puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
              return puVar6;
            }
          } while( true );
        }
        if ((puVar17[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
          iVar7 = FUN_0ca42594(puVar17);
          if (iVar7 < 0) {
            uVar8 = 0;
            puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
          }
          else {
            FUN_0ca5690c(puVar17,puVar6);
            uVar8 = puVar6[-1];
            unaff_r6 = (uint *)(uVar8 & 1);
            if (unaff_r6 == (uint *)0x0) {
              func_0x0cbbb510(&uStack_38,0,0x20);
              FUN_0c9e8620(0,&uStack_38,8,0);
              uVar15 = 0x2ce28000;
              FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar6,uStack_38,uStack_34,uStack_30,
                           uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
              iVar7 = FUN_0ca42720(puVar17);
              if (iVar7 < 0) goto LAB_0ca56cc4;
              puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
              return puVar6;
            }
            puVar6[-1] = uVar8 & 0xfffffffe;
            uVar8 = uVar8 & 0xfffffffc;
            puVar4 = puVar6 + -2;
            puVar17[7] = puVar17[7] - uVar8;
            puVar18 = (uint *)((int)puVar4 + uVar8);
            uVar15 = puVar18[1];
            if ((int)(uVar15 << 0x1e) < 0) goto LAB_0ca56cce;
            unaff_r6 = (uint *)(uVar15 << 0x1f);
            if ((int)unaff_r6 < 0) {
              *puVar18 = uVar8;
              puVar18[1] = uVar15 | 2;
            }
            else {
              uVar15 = uVar15 & 0xfffffffc;
              unaff_r6 = (uint *)((int)puVar18 + uVar15);
              if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
              if (*(uint *)((int)puVar18 + uVar15) != uVar15) goto LAB_0ca56cd8;
              uVar9 = puVar18[3];
              if (uVar9 == 0) goto LAB_0ca56d04;
              uVar11 = puVar18[2];
              *(uint *)(uVar9 + 8) = uVar11;
              if (uVar11 != 0) {
                *(uint *)(uVar11 + 0xc) = puVar18[3];
              }
              uVar8 = uVar8 + uVar15;
              puVar6[-1] = puVar6[-1] & 3 | uVar8;
              *unaff_r6 = uVar8;
              puVar18 = unaff_r6;
            }
            if ((int)(puVar6[-1] << 0x1e) < 0) {
              puVar4 = (uint *)((int)puVar4 - puVar6[-2]);
              uVar15 = puVar4[1];
              unaff_r6 = (uint *)(uVar15 << 0x1f);
              if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
              if (puVar6[-2] != (uVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
              uVar9 = puVar4[3];
              if (uVar9 == 0) goto LAB_0ca56d0c;
              uVar11 = puVar4[2];
              *(uint *)(uVar9 + 8) = uVar11;
              if (uVar11 != 0) {
                *(uint *)(uVar11 + 0xc) = puVar4[3];
              }
              uVar8 = uVar8 + (uVar15 & 0xfffffffc);
              puVar4[1] = puVar4[1] & 3 | uVar8;
              *puVar18 = uVar8;
            }
            uVar8 = puVar4[1];
            uVar9 = uVar8 & 0xfffffffc;
            uVar15 = uVar8;
            if (uVar9 < 0x10) goto LAB_0ca56cec;
            uVar15 = uVar8 << 0x1f;
            if ((int)uVar15 < 0) goto LAB_0ca56cf8;
            if (uVar9 < 0x400000) {
              iVar12 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
              iVar7 = iVar12 + 0x2c;
            }
            else {
              iVar7 = 0x14c;
              iVar12 = 0x120;
            }
            uVar15 = iVar12 + (int)puVar17;
            uVar23 = CONCAT44(iVar7 + (int)puVar17,puVar4);
            uVar11 = iVar7 + (int)puVar17;
            uVar3 = *(uint *)(uVar15 + 0x34);
            if (*(uint *)(uVar15 + 0x34) == 0) {
              uVar9 = 0;
              goto LAB_0ca56d14;
            }
            do {
              uVar8 = uVar3;
              uVar15 = *(uint *)(uVar8 + 4);
              if ((uVar15 == 0) || (uVar15 = uVar15 & 0xfffffffc, uVar9 <= uVar15)) {
                *(uint **)(uVar11 + 8) = puVar4;
                puVar4[2] = uVar8;
                puVar4[3] = uVar11;
                *(uint **)(uVar8 + 0xc) = puVar4;
                goto LAB_0ca56be2;
              }
              uVar15 = *(uint *)(uVar8 + 8);
              uVar11 = uVar8;
              uVar3 = uVar15;
            } while (uVar15 != 0);
          }
          *(uint **)(uVar8 + 8) = puVar4;
          puVar4[2] = uVar15;
          puVar4[3] = uVar8;
LAB_0ca56be2:
          while (puVar4 = (uint *)FUN_0ca42720(puVar17), (int)puVar4 < 0) {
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
            uVar9 = 0;
            FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
            FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
            uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
            iVar7 = (int)uVar23;
            *(int *)(uVar15 + 0x34) = iVar7;
            *(uint *)(iVar7 + 8) = uVar9;
            *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
          }
        }
        return puVar4;
      }
      puVar4[1] = (uint)puRam200d7b90;
      puVar4[2] = (uint)puVar6;
      *puVar4 = 0x200d7b8c;
      *puRam200d7b90 = (uint)puVar4;
      puRam200d7b90 = puVar4;
      if (iVar7 == 0) {
        iRam20104fc4 = func_0x0c596ed8(&UNK_0c5f5639,1);
        if (iRam20104fc4 != 0) {
          func_0x0c597040(iRam20104fc4,1);
          puVar6 = (uint *)(*(code *)0x1c065055)(iRam20104fc4,1);
          return puVar6;
        }
        puStack_20 = (uint *)0x2cdc4288;
        puVar4 = (uint *)FUN_0ca4ef40(4,0,0x2cc44a18,0x2cc44910);
        piVar10 = (int *)*piRam200d7b8c;
        piVar2 = piRam200d7b8c;
        while (piVar1 = piVar10, piVar2 != (int *)0x200d7b8c) {
          piVar10 = (int *)piVar2[1];
          piVar1[1] = (int)piVar10;
          *piVar10 = *piVar2;
          FUN_0ca57f88(piVar2[2]);
          puVar4 = (uint *)FUN_0ca57f88(piVar2);
          piVar10 = (int *)*piVar1;
          piVar2 = piVar1;
        }
      }
    }
    return puVar4;
  }
  if (param_2 != 0x12) {
    return param_1;
  }
  if (param_1[0x11] == 0) {
    puStack_20 = (uint *)0x2cde5c88;
  }
  else {
    *(undefined4 *)(param_1[0x11] + 4) = 2;
    pcVar16 = (char *)param_1[0x11];
    uVar5 = (**(code **)(iRam200eade4 + 0x20))();
    if (pcVar16 != (char *)0x0) {
      if (iRam201120cc != 0) {
        if ((*(char *)(iRam201120cc + 0x8a) != '\0') && (*pcVar16 == '\0')) {
          *(undefined8 *)(iRam201120cc + 0x18) = 0;
          func_0x0c5972e8();
          pcVar16[4] = '\x01';
          pcVar16[5] = '\0';
          pcVar16[6] = '\0';
          pcVar16[7] = '\0';
          puStack_20 = (uint *)0x2cde5cb8;
          FUN_0ca4ef40(4,0,0x2cc9d694,0x2cc92be8);
          if (iRam201120cc == 0) goto LAB_0c7c2c04;
        }
        *(undefined1 *)(iRam201120cc + 0x8a) = 0;
      }
LAB_0c7c2c04:
      puVar6 = (uint *)FUN_0c7c203c(uVar5,pcVar16,*(undefined4 *)(pcVar16 + 4));
      pcVar16[4] = '\0';
      pcVar16[5] = '\0';
      pcVar16[6] = '\0';
      pcVar16[7] = '\0';
      return puVar6;
    }
    puStack_20 = (uint *)0x2cde5cb8;
  }
  puVar6 = (uint *)FUN_0ca4ef40(4,0,0x2cc9d670,0x2cc92be8);
  return puVar6;
}


