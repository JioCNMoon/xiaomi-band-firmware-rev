// FUN_0c1e17dc @ 0xc1e17dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1e17dc(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint *unaff_r6;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined1 auStack_160 [256];
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  uVar12 = param_1 - 0x30;
  iVar13 = *(int *)(param_1 + 0x2c);
  puVar3 = (uint *)FUN_0c27f214();
  if (*(int *)(param_1 + -8) == -2) {
    if (-1 < iVar13) {
      FUN_0ca4ef40(4,0,0x2cbce3c4,0x2cbcb8a4,0x2cbcd8d8,0x2cd78b60,iVar13);
      uVar6 = FUN_0c1d9534();
      FUN_0c27ffe0(uVar6,auStack_160,iVar13,0);
      puVar3 = (uint *)FUN_0c27f214(auStack_160);
    }
    if (param_1 != 0x30) {
      uVar6 = *(undefined4 *)(param_1 + -0x1c);
      uVar1 = *(undefined1 *)(param_1 + -0x28);
LAB_0c1e187c:
      cVar17 = SBORROW4(param_1,0x30);
      cVar18 = '\0';
      FUN_0ca4ef40(6,0,0x2cbce24c,0x2cbcb8a4,0x2cbcd8d8,0x2cd78b50,uVar1,uVar6);
      puVar8 = *(undefined4 **)(param_1 + -0x2c);
      *(undefined4 **)(*(int *)(param_1 + -0x30) + 4) = puVar8;
      *puVar8 = *(undefined4 *)(param_1 + -0x30);
      FUN_0ca57f88(*(undefined4 *)(param_1 + -0x24));
      FUN_0ca57f88(*(undefined4 *)(param_1 + -0x1c));
      FUN_0ca57f88(*(undefined4 *)(param_1 + -0x18));
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x298));
      puVar3 = puRam20133f48;
      uVar11 = 0x20133f48;
      if (uVar12 == 0) {
        return puRam20133f48;
      }
      puVar4 = (uint *)&stack0xfffffff0;
      iVar13 = FUN_0ca57a5c();
      if (iVar13 == 0) {
        uVar6 = 0xca56dc5;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar13 = (int)((ulonglong)uVar19 >> 0x20);
        puVar5 = (uint *)uVar19;
        if (cVar18 != cVar17) goto code_r0x0ca56e66;
        puStack_20 = puVar3;
        puVar14 = &uStack_28;
        uVar7 = puVar5[1] & 0xfffffffc;
        uStack_28 = uVar11;
        uStack_24 = uVar12;
        if ((puVar5[1] & 1) == 0) {
          if (0xf < uVar7) {
            uVar12 = puVar5[3];
            puVar3 = *(uint **)(uVar12 + 8);
            if (puVar3 != puVar5) goto LAB_0ca56e2e;
            uVar12 = *(uint *)(uVar12 + 4);
            if (uVar7 < (uVar12 & 0xfffffffc)) goto LAB_0ca56e36;
            uVar12 = puVar3[2];
            if (uVar12 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar13 = (int)((ulonglong)uVar19 >> 0x20);
            *(uint *)(iVar13 + 0x14) = *(int *)(iVar13 + 0x14) + uVar7;
            *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
            puVar3 = *(uint **)((int)uVar19 + 4);
            if (*(uint **)(iVar13 + 0xc) < puVar3) {
              *(uint *)(iVar13 + 0xc) = uVar7;
            }
            return puVar3;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar7) {
          puVar3 = (uint *)(*(int *)(iVar13 + 8) + 1);
          *(uint **)(iVar13 + 8) = puVar3;
          *(uint *)(iVar13 + 0x10) = *(int *)(iVar13 + 0x10) + uVar7;
          return puVar3;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = *(uint **)(uVar12 + 0xc);
          cVar18 = SBORROW4((int)unaff_r6,(int)puVar3);
          if (unaff_r6 == puVar3) {
            if (*(uint *)(uVar12 + 4) < 4) goto LAB_0ca56e04;
            uVar12 = *(uint *)(uVar12 + 4) & 0xfffffffc;
            cVar18 = SBORROW4(uVar12,uVar7);
            if (uVar7 <= uVar12) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar17 = '\0';
          uVar6 = 0xca56e63;
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar4 = puVar14;
          if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar13 = (int)((ulonglong)uVar19 >> 0x20);
          puVar5 = (uint *)uVar19;
          *(undefined4 *)((int)puVar4 + -4) = uVar6;
          *(uint **)((int)puVar4 + -8) = puVar4;
          *(uint **)((int)puVar4 + -0xc) = unaff_r6;
          *(uint **)((int)puVar4 + -0x10) = puVar3;
          *(uint *)((int)puVar4 + -0x14) = uVar12;
          puVar14 = (uint *)((int)puVar4 + -0x50);
          *(undefined4 *)((int)puVar4 + -0x4c) = 0;
          *(undefined4 *)((int)puVar4 + -0x48) = 0;
          *(undefined4 *)((int)puVar4 + -0x44) = 0;
          *(undefined4 *)((int)puVar4 + -0x40) = 0;
          *(undefined4 *)((int)puVar4 + -0x3c) = 0;
          *(undefined4 *)((int)puVar4 + -0x38) = 0;
          *(undefined4 *)((int)puVar4 + -0x50) = 0;
          FUN_0ca56f38(iVar13);
          FUN_0ca572b0(iVar13,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
          iVar9 = *(int *)(iVar13 + 0x14);
          *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
          iVar10 = *(int *)(iVar13 + 0x18);
          uVar6 = *(undefined4 *)(iVar13 + 0x164);
          *(int *)((int)puVar4 + -0x50) = iVar9 + 0x170;
          *(int *)((int)puVar4 + -0x38) = iVar10 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar6);
          uVar7 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
          cVar18 = SBORROW4(uVar7,*(uint *)((int)puVar4 + -0x50));
          *(int *)((int)puVar4 + -0x40) =
               *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
          *(int *)((int)puVar4 + -0x3c) =
               *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
          if (uVar7 == *(uint *)((int)puVar4 + -0x50)) {
            uVar12 = *(uint *)((int)puVar4 + -0x4c);
            uVar11 = *(uint *)((int)puVar4 + -0x48);
            uVar7 = *(uint *)((int)puVar4 + -0x44);
            *puVar5 = *(uint *)((int)puVar4 + -0x50);
            puVar5[1] = uVar12;
            puVar5[2] = uVar11;
            puVar5[3] = uVar7;
            uVar12 = *(uint *)((int)puVar4 + -0x3c);
            uVar11 = *(uint *)((int)puVar4 + -0x38);
            puVar5[4] = *(uint *)((int)puVar4 + -0x40);
            puVar5[5] = uVar12;
            puVar5[6] = uVar11;
            return puVar5;
          }
          uVar16 = 0xca56ef3;
          uVar6 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar3 = (uint *)0x0;
          uVar12 = 0;
          if (cVar18 == '\0') {
            *(undefined4 *)((int)puVar4 + -0x54) = uVar16;
            *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
            *(undefined4 *)((int)puVar4 + -0x5c) = 0;
            FUN_0ca5553c(uVar6,(undefined1 *)((int)puVar4 + -0x7c));
            *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
            *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
            *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
            *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
            *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
            puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar3;
          }
        } while( true );
      }
      if ((puVar3[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
        iVar13 = FUN_0ca42594(puVar3);
        if (iVar13 < 0) {
          uVar12 = 0;
          iVar13 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar3,uVar12);
          uVar7 = *(uint *)(param_1 + -0x34);
          unaff_r6 = (uint *)(uVar7 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uStack_40 = uStack_1c;
            puStack_44 = puStack_20;
            uVar11 = 0x2ce28000;
            uStack_48 = uStack_24;
            uStack_4c = uStack_28;
            uStack_50 = uStack_2c;
            uStack_54 = uStack_30;
            uStack_58 = uStack_34;
            uStack_5c = uStack_38;
            uStack_60 = uVar12;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
            iVar13 = FUN_0ca42720(puVar3);
            if (iVar13 < 0) goto LAB_0ca56cc4;
            puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar3;
          }
          *(uint *)(param_1 + -0x34) = uVar7 & 0xfffffffe;
          uVar7 = uVar7 & 0xfffffffc;
          iVar13 = param_1 + -0x38;
          puVar3[7] = puVar3[7] - uVar7;
          puVar4 = (uint *)(iVar13 + uVar7);
          uVar11 = puVar4[1];
          if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar11 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar4 = uVar7;
            puVar4[1] = uVar11 | 2;
          }
          else {
            uVar11 = uVar11 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar4 + uVar11);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar4 + uVar11) != uVar11) goto LAB_0ca56cd8;
            uVar12 = puVar4[3];
            if (uVar12 == 0) goto LAB_0ca56d04;
            uVar15 = puVar4[2];
            *(uint *)(uVar12 + 8) = uVar15;
            if (uVar15 != 0) {
              *(uint *)(uVar15 + 0xc) = puVar4[3];
            }
            uVar7 = uVar7 + uVar11;
            *(uint *)(param_1 + -0x34) = *(uint *)(param_1 + -0x34) & 3 | uVar7;
            *unaff_r6 = uVar7;
            puVar4 = unaff_r6;
          }
          if (*(int *)(param_1 + -0x34) << 0x1e < 0) {
            iVar13 = iVar13 - *(uint *)(param_1 + -0x38);
            uVar11 = *(uint *)(iVar13 + 4);
            unaff_r6 = (uint *)(uVar11 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(param_1 + -0x38) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar12 = *(uint *)(iVar13 + 0xc);
            if (uVar12 == 0) goto LAB_0ca56d0c;
            iVar9 = *(int *)(iVar13 + 8);
            *(int *)(uVar12 + 8) = iVar9;
            if (iVar9 != 0) {
              *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar13 + 0xc);
            }
            uVar7 = uVar7 + (uVar11 & 0xfffffffc);
            *(uint *)(iVar13 + 4) = *(uint *)(iVar13 + 4) & 3 | uVar7;
            *puVar4 = uVar7;
          }
          uVar12 = *(uint *)(iVar13 + 4);
          uVar7 = uVar12 & 0xfffffffc;
          uVar11 = uVar12;
          if (uVar7 < 0x10) goto LAB_0ca56cec;
          uVar11 = uVar12 << 0x1f;
          if ((int)uVar11 < 0) goto LAB_0ca56cf8;
          if (uVar7 < 0x400000) {
            iVar10 = (0x1f - LZCOUNT(uVar12 >> 4)) * 0x10;
            iVar9 = iVar10 + 0x2c;
          }
          else {
            iVar9 = 0x14c;
            iVar10 = 0x120;
          }
          uVar11 = iVar10 + (int)puVar3;
          uVar19 = CONCAT44(iVar9 + (int)puVar3,iVar13);
          uVar15 = iVar9 + (int)puVar3;
          uVar2 = *(uint *)(uVar11 + 0x34);
          if (*(uint *)(uVar11 + 0x34) == 0) {
            uVar12 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar12 = uVar2;
            uVar11 = *(uint *)(uVar12 + 4);
            if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar7 <= uVar11)) {
              *(int *)(uVar15 + 8) = iVar13;
              *(uint *)(iVar13 + 8) = uVar12;
              *(uint *)(iVar13 + 0xc) = uVar15;
              *(int *)(uVar12 + 0xc) = iVar13;
              goto LAB_0ca56be2;
            }
            uVar11 = *(uint *)(uVar12 + 8);
            uVar15 = uVar12;
            uVar2 = uVar11;
          } while (uVar11 != 0);
        }
        *(int *)(uVar12 + 8) = iVar13;
        *(uint *)(iVar13 + 8) = uVar11;
        *(uint *)(iVar13 + 0xc) = uVar12;
LAB_0ca56be2:
        while (puVar4 = (uint *)FUN_0ca42720(puVar3), (int)puVar4 < 0) {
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
          uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar13 = (int)uVar19;
          *(int *)(uVar11 + 0x34) = iVar13;
          *(uint *)(iVar13 + 8) = uVar12;
          *(int *)(iVar13 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
        }
      }
      return puVar4;
    }
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x14c);
    if (iVar13 < 0) {
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
        (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x148),iVar13);
      }
      puVar3 = (uint *)FUN_0ca4ef40(4,0,0x2cbce3ec,0x2cbcb8a4,0x2cbcd8d8,0x2cd78b60,iVar13,
                                    *(undefined4 *)(param_1 + -0x1c));
      if (param_1 != 0x30) {
        uVar6 = *(undefined4 *)(param_1 + -0x1c);
        uVar1 = *(undefined1 *)(param_1 + -0x28);
        goto LAB_0c1e187c;
      }
    }
    else {
      *(int *)(param_1 + -8) = iVar13;
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c1e1812. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (uint *)(*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x148),iVar13);
        return puVar3;
      }
    }
  }
  return puVar3;
}


