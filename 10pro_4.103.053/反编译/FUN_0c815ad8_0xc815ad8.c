// FUN_0c815ad8 @ 0xc815ad8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c815ad8(uint *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  uint *unaff_r4;
  int *piVar16;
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
  
  if (*(char *)(param_1[1] + 0x30) != '\0') {
    puVar4 = (uint *)FUN_0ca4ef40(6,0,0x2ccade3c,0x2ccc1534);
    return puVar4;
  }
  if (*(char *)(param_1[1] + 0x2f) != '\0') {
    return param_1;
  }
  FUN_0ca4ef40(6,0,0x2ccade7c,0x2ccc1534);
  piVar16 = (int *)param_1[1];
  UNRECOVERED_JUMPTABLE = *(code **)(*piVar16 + 0x24);
  if (UNRECOVERED_JUMPTABLE != (code *)0xc81585d) {
                    /* WARNING: Could not recover jumptable at 0x0c815b6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar4 = (uint *)(*UNRECOVERED_JUMPTABLE)(piVar16,0xd);
    return puVar4;
  }
  piVar6 = (int *)piVar16[9];
  *(undefined1 *)((int)piVar16 + 0x2d) = 0xd;
  if ((int *)piVar16[10] != piVar6) {
                    /* WARNING: Could not recover jumptable at 0x0c815b26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar4 = (uint *)(**(code **)(*piVar16 + 0x44))(piVar16);
    return puVar4;
  }
  iVar11 = *piVar6;
  if (*(code **)(iVar11 + 0xc) != (code *)0xc8151dd) {
    (**(code **)(iVar11 + 0xc))(piVar6);
    piVar6 = (int *)piVar16[9];
    iVar11 = *piVar6;
  }
  puVar4 = puRam20115160;
  if (*(code **)(iVar11 + 8) != (code *)0xc8154bd) {
                    /* WARNING: Could not recover jumptable at 0x0c815b7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar4 = (uint *)(**(code **)(iVar11 + 8))(piVar6);
    return puVar4;
  }
  uVar1 = *(undefined1 *)(piVar6[1] + 0x2d);
  if (puRam20115160 == (uint *)0x0) {
    return (uint *)0x7;
  }
  if (puRam20115160 == (uint *)0x0) {
    return puRam20115160;
  }
  uVar8 = puRam20115160[5];
  puRam20115160[5] = uVar8 + 1;
  puVar5 = puVar4 + 3;
  puVar10 = (uint *)*puVar5;
  puVar3 = puVar4;
  puVar14 = (uint *)*puVar10;
  puStack_20 = unaff_r4;
  uStack_1c = unaff_r5;
  if (puVar10 != puVar5) {
    do {
      if (((char)puVar10[4] == '\0') && ((code *)puVar10[2] != (code *)0x0)) {
        puVar3 = (uint *)(*(code *)puVar10[2])(7,uVar1,puVar10[3]);
      }
      bVar22 = puVar14 != puVar5;
      puVar10 = puVar14;
      puVar14 = (uint *)*puVar14;
    } while (bVar22);
    uVar8 = puVar4[5] - 1;
  }
  puVar4[5] = uVar8;
  if ((int)uVar8 < 1) {
    if ((char)puVar4[6] != '\0') {
      puVar3 = (uint *)puVar4[3];
      puVar14 = (uint *)*puVar3;
      puVar10 = puVar3;
      while (puVar17 = puVar14, puVar10 != puVar5) {
        if ((char)puVar10[4] == '\0') {
          puVar3 = puVar10;
          puVar14 = (uint *)*puVar17;
          puVar10 = puVar17;
        }
        else {
          puVar3 = (uint *)puVar10[1];
          puVar17[1] = (uint)puVar3;
          *puVar3 = *puVar10;
          puVar3 = (uint *)FUN_0ca57f88();
          puVar14 = (uint *)*puVar17;
          puVar10 = puVar17;
        }
      }
      *(undefined1 *)(puVar4 + 6) = 0;
    }
    if (*(char *)((int)puVar4 + 0x19) != '\0') {
      if ((code *)puVar4[2] != (code *)0x0) {
        (*(code *)puVar4[2])(puVar4);
      }
      puVar10 = (uint *)puVar4[3];
      iVar11 = (int)puVar10 - (int)puVar5;
      puVar14 = (uint *)*puVar10;
      puVar3 = puRam20133f48;
      while (puVar17 = puVar14, puRam20133f48 = puVar3, puVar10 != puVar5) {
        puVar3 = (uint *)puVar10[1];
        puVar17[1] = (uint)puVar3;
        *puVar3 = *puVar10;
        FUN_0ca57f88();
        iVar11 = (int)puVar17 - (int)puVar5;
        puVar14 = (uint *)*puVar17;
        puVar3 = puRam20133f48;
        puVar10 = puVar17;
      }
      cVar21 = SBORROW4((int)puVar10,(int)puVar5);
      cVar20 = iVar11 < 0;
      uVar8 = 0x20133f48;
      if (puVar4 == (uint *)0x0) {
        return puVar3;
      }
      puVar5 = (uint *)&stack0xfffffff0;
      iVar11 = FUN_0ca57a5c();
      if (iVar11 == 0) {
        uVar18 = 0xca56dc5;
        uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar11 = (int)((ulonglong)uVar23 >> 0x20);
        puVar10 = (uint *)uVar23;
        if (cVar20 != cVar21) goto code_r0x0ca56e66;
        puStack_24 = puVar4;
        puVar17 = &uStack_28;
        puVar14 = (uint *)(puVar10[1] & 0xfffffffc);
        uStack_28 = uVar8;
        puStack_20 = puVar3;
        if ((puVar10[1] & 1) == 0) {
          if ((uint *)0xf < puVar14) {
            puVar4 = (uint *)puVar10[3];
            puVar3 = (uint *)puVar4[2];
            if (puVar3 != puVar10) goto LAB_0ca56e2e;
            puVar4 = (uint *)puVar4[1];
            if (puVar14 < (uint *)((uint)puVar4 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar4 = (uint *)puVar3[2];
            if (puVar4 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar11 = (int)((ulonglong)uVar23 >> 0x20);
            *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + (int)puVar14;
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
            puVar4 = *(uint **)((int)uVar23 + 4);
            if (*(uint **)(iVar11 + 0xc) < puVar4) {
              *(uint **)(iVar11 + 0xc) = puVar14;
            }
            return puVar4;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar14) {
          puVar4 = (uint *)(*(int *)(iVar11 + 8) + 1);
          *(uint **)(iVar11 + 8) = puVar4;
          *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + (int)puVar14;
          return puVar4;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar4[3];
          cVar20 = SBORROW4((int)unaff_r6,(int)puVar3);
          if (unaff_r6 == puVar3) {
            if (puVar4[1] < 4) goto LAB_0ca56e04;
            puVar4 = (uint *)(puVar4[1] & 0xfffffffc);
            cVar20 = SBORROW4((int)puVar4,(int)puVar14);
            if (puVar14 <= puVar4) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar21 = '\0';
          uVar18 = 0xca56e63;
          uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar5 = puVar17;
          if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar11 = (int)((ulonglong)uVar23 >> 0x20);
          puVar10 = (uint *)uVar23;
          *(undefined4 *)((int)puVar5 + -4) = uVar18;
          *(uint **)((int)puVar5 + -8) = puVar5;
          *(uint **)((int)puVar5 + -0xc) = unaff_r6;
          *(uint **)((int)puVar5 + -0x10) = puVar3;
          *(uint **)((int)puVar5 + -0x14) = puVar4;
          puVar4 = (uint *)0x0;
          puVar17 = (uint *)((int)puVar5 + -0x50);
          *(undefined4 *)((int)puVar5 + -0x4c) = 0;
          *(undefined4 *)((int)puVar5 + -0x48) = 0;
          *(undefined4 *)((int)puVar5 + -0x44) = 0;
          *(undefined4 *)((int)puVar5 + -0x40) = 0;
          *(undefined4 *)((int)puVar5 + -0x3c) = 0;
          *(undefined4 *)((int)puVar5 + -0x38) = 0;
          *(undefined4 *)((int)puVar5 + -0x50) = 0;
          FUN_0ca56f38(iVar11);
          FUN_0ca572b0(iVar11,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
          iVar13 = *(int *)(iVar11 + 0x14);
          *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
          iVar15 = *(int *)(iVar11 + 0x18);
          uVar18 = *(undefined4 *)(iVar11 + 0x164);
          *(int *)((int)puVar5 + -0x50) = iVar13 + 0x170;
          *(int *)((int)puVar5 + -0x38) = iVar15 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar18);
          puVar14 = (uint *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
          cVar20 = SBORROW4((int)puVar14,(int)*(uint **)((int)puVar5 + -0x50));
          *(int *)((int)puVar5 + -0x40) =
               *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
          *(int *)((int)puVar5 + -0x3c) =
               *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
          if (puVar14 == *(uint **)((int)puVar5 + -0x50)) {
            uVar8 = *(uint *)((int)puVar5 + -0x4c);
            uVar7 = *(uint *)((int)puVar5 + -0x48);
            uVar9 = *(uint *)((int)puVar5 + -0x44);
            *puVar10 = *(uint *)((int)puVar5 + -0x50);
            puVar10[1] = uVar8;
            puVar10[2] = uVar7;
            puVar10[3] = uVar9;
            uVar8 = *(uint *)((int)puVar5 + -0x3c);
            uVar7 = *(uint *)((int)puVar5 + -0x38);
            puVar10[4] = *(uint *)((int)puVar5 + -0x40);
            puVar10[5] = uVar8;
            puVar10[6] = uVar7;
            return puVar10;
          }
          uVar19 = 0xca56ef3;
          uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar3 = (uint *)0x0;
          if (cVar20 == '\0') {
            *(undefined4 *)((int)puVar5 + -0x54) = uVar19;
            *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
            *(undefined4 *)((int)puVar5 + -0x5c) = 0;
            FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar5 + -0x7c));
            *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
            *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
            *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
            *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
            *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
            puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar4;
          }
        } while( true );
      }
      if ((puVar3[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
        iVar11 = FUN_0ca42594(puVar3);
        if (iVar11 < 0) {
          uVar7 = 0;
          puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar3,puVar4);
          uVar7 = puVar4[-1];
          unaff_r6 = (uint *)(uVar7 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar8 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar4,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
            iVar11 = FUN_0ca42720(puVar3);
            if (iVar11 < 0) goto LAB_0ca56cc4;
            puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar4;
          }
          puVar4[-1] = uVar7 & 0xfffffffe;
          uVar7 = uVar7 & 0xfffffffc;
          puVar5 = puVar4 + -2;
          puVar3[7] = puVar3[7] - uVar7;
          puVar10 = (uint *)((int)puVar5 + uVar7);
          uVar8 = puVar10[1];
          if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar8 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar10 = uVar7;
            puVar10[1] = uVar8 | 2;
          }
          else {
            uVar8 = uVar8 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar10 + uVar8);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar10 + uVar8) != uVar8) goto LAB_0ca56cd8;
            uVar9 = puVar10[3];
            if (uVar9 == 0) goto LAB_0ca56d04;
            uVar12 = puVar10[2];
            *(uint *)(uVar9 + 8) = uVar12;
            if (uVar12 != 0) {
              *(uint *)(uVar12 + 0xc) = puVar10[3];
            }
            uVar7 = uVar7 + uVar8;
            puVar4[-1] = puVar4[-1] & 3 | uVar7;
            *unaff_r6 = uVar7;
            puVar10 = unaff_r6;
          }
          if ((int)(puVar4[-1] << 0x1e) < 0) {
            puVar5 = (uint *)((int)puVar5 - puVar4[-2]);
            uVar8 = puVar5[1];
            unaff_r6 = (uint *)(uVar8 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar4[-2] != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar9 = puVar5[3];
            if (uVar9 == 0) goto LAB_0ca56d0c;
            uVar12 = puVar5[2];
            *(uint *)(uVar9 + 8) = uVar12;
            if (uVar12 != 0) {
              *(uint *)(uVar12 + 0xc) = puVar5[3];
            }
            uVar7 = uVar7 + (uVar8 & 0xfffffffc);
            puVar5[1] = puVar5[1] & 3 | uVar7;
            *puVar10 = uVar7;
          }
          uVar7 = puVar5[1];
          uVar9 = uVar7 & 0xfffffffc;
          uVar8 = uVar7;
          if (uVar9 < 0x10) goto LAB_0ca56cec;
          uVar8 = uVar7 << 0x1f;
          if ((int)uVar8 < 0) goto LAB_0ca56cf8;
          if (uVar9 < 0x400000) {
            iVar13 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
            iVar11 = iVar13 + 0x2c;
          }
          else {
            iVar11 = 0x14c;
            iVar13 = 0x120;
          }
          uVar8 = iVar13 + (int)puVar3;
          uVar23 = CONCAT44(iVar11 + (int)puVar3,puVar5);
          uVar12 = iVar11 + (int)puVar3;
          uVar2 = *(uint *)(uVar8 + 0x34);
          if (*(uint *)(uVar8 + 0x34) == 0) {
            uVar9 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar7 = uVar2;
            uVar8 = *(uint *)(uVar7 + 4);
            if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar9 <= uVar8)) {
              *(uint **)(uVar12 + 8) = puVar5;
              puVar5[2] = uVar7;
              puVar5[3] = uVar12;
              *(uint **)(uVar7 + 0xc) = puVar5;
              goto LAB_0ca56be2;
            }
            uVar8 = *(uint *)(uVar7 + 8);
            uVar12 = uVar7;
            uVar2 = uVar8;
          } while (uVar8 != 0);
        }
        *(uint **)(uVar7 + 8) = puVar5;
        puVar5[2] = uVar8;
        puVar5[3] = uVar7;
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
          uVar9 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar11 = (int)uVar23;
          *(int *)(uVar8 + 0x34) = iVar11;
          *(uint *)(iVar11 + 8) = uVar9;
          *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
        }
      }
      return puVar5;
    }
  }
  return puVar3;
}


