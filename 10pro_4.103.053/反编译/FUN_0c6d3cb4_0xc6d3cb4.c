// FUN_0c6d3cb4 @ 0xc6d3cb4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c6d3cb4(uint param_1)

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
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 unaff_r4;
  uint *puVar13;
  uint *unaff_r6;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    return (uint *)0x0;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  puStack_18 = (undefined1 *)0x2cdd27e8;
  FUN_0ca4ef40(6,0,0x2cc6e2cc,0x2cc6dd74);
  if (param_1 == 0) {
    puStack_20 = (uint *)0x2cdc4288;
    puVar5 = (uint *)FUN_0ca4ef40(3,0,0x2cc449f8,0x2cc44910);
  }
  else {
    uStack_14 = unaff_r4;
    if (*(code **)(param_1 + 8) != (code *)0x0) {
      (**(code **)(param_1 + 8))();
    }
    puVar5 = (uint *)FUN_0ca57fd4(0xc);
    puVar13 = puRam20133f48;
    iVar6 = iRam20104fc4;
    if (puVar5 == (uint *)0x0) {
      cVar19 = SCARRY4((int)&puStack_18,4);
      cVar18 = (int)&uStack_14 < 0;
      uVar12 = 0x20133f48;
      if (param_1 == 0) {
        return puRam20133f48;
      }
      iVar6 = FUN_0ca57a5c();
      if (iVar6 == 0) {
        uVar16 = 0xca56dc5;
        uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar6 = (int)((ulonglong)uVar20 >> 0x20);
        puVar5 = (uint *)uVar20;
        if (cVar18 != cVar19) goto code_r0x0ca56e66;
        puStack_20 = puVar13;
        puVar14 = &uStack_28;
        uVar7 = puVar5[1] & 0xfffffffc;
        uStack_28 = uVar12;
        uStack_24 = param_1;
        puStack_18 = (undefined1 *)puVar4;
        uStack_14 = uVar16;
        if ((puVar5[1] & 1) == 0) {
          if (0xf < uVar7) {
            param_1 = puVar5[3];
            puVar13 = *(uint **)(param_1 + 8);
            if (puVar13 != puVar5) goto LAB_0ca56e2e;
            param_1 = *(uint *)(param_1 + 4);
            if (uVar7 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
            param_1 = puVar13[2];
            if (param_1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar6 = (int)((ulonglong)uVar20 >> 0x20);
            *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar7;
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
            puVar4 = *(uint **)((int)uVar20 + 4);
            if (*(uint **)(iVar6 + 0xc) < puVar4) {
              *(uint *)(iVar6 + 0xc) = uVar7;
            }
            return puVar4;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar7) {
          puVar4 = (uint *)(*(int *)(iVar6 + 8) + 1);
          *(uint **)(iVar6 + 8) = puVar4;
          *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar7;
          return puVar4;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = *(uint **)(param_1 + 0xc);
          cVar18 = SBORROW4((int)unaff_r6,(int)puVar13);
          if (unaff_r6 == puVar13) {
            if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
            param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
            cVar18 = SBORROW4(param_1,uVar7);
            if (uVar7 <= param_1) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar19 = '\0';
          uVar16 = 0xca56e63;
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar4 = puVar14;
          if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar6 = (int)((ulonglong)uVar20 >> 0x20);
          puVar5 = (uint *)uVar20;
          *(undefined4 *)((int)puVar4 + -4) = uVar16;
          *(uint **)((int)puVar4 + -8) = puVar4;
          *(uint **)((int)puVar4 + -0xc) = unaff_r6;
          *(uint **)((int)puVar4 + -0x10) = puVar13;
          *(uint *)((int)puVar4 + -0x14) = param_1;
          puVar14 = (uint *)((int)puVar4 + -0x50);
          *(undefined4 *)((int)puVar4 + -0x4c) = 0;
          *(undefined4 *)((int)puVar4 + -0x48) = 0;
          *(undefined4 *)((int)puVar4 + -0x44) = 0;
          *(undefined4 *)((int)puVar4 + -0x40) = 0;
          *(undefined4 *)((int)puVar4 + -0x3c) = 0;
          *(undefined4 *)((int)puVar4 + -0x38) = 0;
          *(undefined4 *)((int)puVar4 + -0x50) = 0;
          FUN_0ca56f38(iVar6);
          FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
          iVar10 = *(int *)(iVar6 + 0x14);
          *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
          iVar11 = *(int *)(iVar6 + 0x18);
          uVar16 = *(undefined4 *)(iVar6 + 0x164);
          *(int *)((int)puVar4 + -0x50) = iVar10 + 0x170;
          *(int *)((int)puVar4 + -0x38) = iVar11 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar16);
          uVar7 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
          cVar18 = SBORROW4(uVar7,*(uint *)((int)puVar4 + -0x50));
          *(int *)((int)puVar4 + -0x40) =
               *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
          *(int *)((int)puVar4 + -0x3c) =
               *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
          if (uVar7 == *(uint *)((int)puVar4 + -0x50)) {
            uVar12 = *(uint *)((int)puVar4 + -0x4c);
            uVar7 = *(uint *)((int)puVar4 + -0x48);
            uVar8 = *(uint *)((int)puVar4 + -0x44);
            *puVar5 = *(uint *)((int)puVar4 + -0x50);
            puVar5[1] = uVar12;
            puVar5[2] = uVar7;
            puVar5[3] = uVar8;
            uVar12 = *(uint *)((int)puVar4 + -0x3c);
            uVar7 = *(uint *)((int)puVar4 + -0x38);
            puVar5[4] = *(uint *)((int)puVar4 + -0x40);
            puVar5[5] = uVar12;
            puVar5[6] = uVar7;
            return puVar5;
          }
          uVar17 = 0xca56ef3;
          uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar13 = (uint *)0x0;
          param_1 = 0;
          if (cVar18 == '\0') {
            *(undefined4 *)((int)puVar4 + -0x54) = uVar17;
            *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
            *(undefined4 *)((int)puVar4 + -0x5c) = 0;
            FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar4 + -0x7c));
            *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
            *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
            *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
            *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
            *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
            puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar4;
          }
        } while( true );
      }
      if ((puVar13[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
        iVar6 = FUN_0ca42594(puVar13);
        if (iVar6 < 0) {
          uVar7 = 0;
          iVar6 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar13,param_1);
          uVar7 = *(uint *)(param_1 - 4);
          unaff_r6 = (uint *)(uVar7 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar12 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,uStack_24,puStack_20,uStack_1c);
            iVar6 = FUN_0ca42720(puVar13);
            if (iVar6 < 0) goto LAB_0ca56cc4;
            puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar4;
          }
          *(uint *)(param_1 - 4) = uVar7 & 0xfffffffe;
          uVar7 = uVar7 & 0xfffffffc;
          iVar6 = param_1 - 8;
          puVar13[7] = puVar13[7] - uVar7;
          puVar4 = (uint *)(iVar6 + uVar7);
          uVar12 = puVar4[1];
          if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar12 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar4 = uVar7;
            puVar4[1] = uVar12 | 2;
          }
          else {
            uVar12 = uVar12 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar4 + uVar12);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar4 + uVar12) != uVar12) goto LAB_0ca56cd8;
            uVar8 = puVar4[3];
            if (uVar8 == 0) goto LAB_0ca56d04;
            uVar15 = puVar4[2];
            *(uint *)(uVar8 + 8) = uVar15;
            if (uVar15 != 0) {
              *(uint *)(uVar15 + 0xc) = puVar4[3];
            }
            uVar7 = uVar7 + uVar12;
            *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar7;
            *unaff_r6 = uVar7;
            puVar4 = unaff_r6;
          }
          if (*(int *)(param_1 - 4) << 0x1e < 0) {
            iVar6 = iVar6 - *(uint *)(param_1 - 8);
            uVar12 = *(uint *)(iVar6 + 4);
            unaff_r6 = (uint *)(uVar12 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(param_1 - 8) != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar8 = *(uint *)(iVar6 + 0xc);
            if (uVar8 == 0) goto LAB_0ca56d0c;
            iVar10 = *(int *)(iVar6 + 8);
            *(int *)(uVar8 + 8) = iVar10;
            if (iVar10 != 0) {
              *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
            }
            uVar7 = uVar7 + (uVar12 & 0xfffffffc);
            *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 3 | uVar7;
            *puVar4 = uVar7;
          }
          uVar7 = *(uint *)(iVar6 + 4);
          uVar8 = uVar7 & 0xfffffffc;
          uVar12 = uVar7;
          if (uVar8 < 0x10) goto LAB_0ca56cec;
          uVar12 = uVar7 << 0x1f;
          if ((int)uVar12 < 0) goto LAB_0ca56cf8;
          if (uVar8 < 0x400000) {
            iVar11 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
            iVar10 = iVar11 + 0x2c;
          }
          else {
            iVar10 = 0x14c;
            iVar11 = 0x120;
          }
          uVar12 = iVar11 + (int)puVar13;
          uVar20 = CONCAT44(iVar10 + (int)puVar13,iVar6);
          uVar15 = iVar10 + (int)puVar13;
          uVar3 = *(uint *)(uVar12 + 0x34);
          if (*(uint *)(uVar12 + 0x34) == 0) {
            uVar8 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar7 = uVar3;
            uVar12 = *(uint *)(uVar7 + 4);
            if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar8 <= uVar12)) {
              *(int *)(uVar15 + 8) = iVar6;
              *(uint *)(iVar6 + 8) = uVar7;
              *(uint *)(iVar6 + 0xc) = uVar15;
              *(int *)(uVar7 + 0xc) = iVar6;
              goto LAB_0ca56be2;
            }
            uVar12 = *(uint *)(uVar7 + 8);
            uVar15 = uVar7;
            uVar3 = uVar12;
          } while (uVar12 != 0);
        }
        *(int *)(uVar7 + 8) = iVar6;
        *(uint *)(iVar6 + 8) = uVar12;
        *(uint *)(iVar6 + 0xc) = uVar7;
LAB_0ca56be2:
        while (puVar4 = (uint *)FUN_0ca42720(puVar13), (int)puVar4 < 0) {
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
          uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar6 = (int)uVar20;
          *(int *)(uVar12 + 0x34) = iVar6;
          *(uint *)(iVar6 + 8) = uVar8;
          *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
        }
      }
      return puVar4;
    }
    puVar5[1] = (uint)puRam200d7b90;
    puVar5[2] = param_1;
    *puVar5 = 0x200d7b8c;
    *puRam200d7b90 = (uint)puVar5;
    puRam200d7b90 = puVar5;
    if (iVar6 == 0) {
      iRam20104fc4 = func_0x0c596ed8(&UNK_0c5f5639,1);
      if (iRam20104fc4 != 0) {
        func_0x0c597040(iRam20104fc4,1);
        puVar4 = (uint *)(*(code *)0x1c065055)(iRam20104fc4,1);
        return puVar4;
      }
      puStack_20 = (uint *)0x2cdc4288;
      puVar5 = (uint *)FUN_0ca4ef40(4,0,0x2cc44a18,0x2cc44910);
      piVar9 = (int *)*piRam200d7b8c;
      piVar2 = piRam200d7b8c;
      while (piVar1 = piVar9, piVar2 != (int *)0x200d7b8c) {
        piVar9 = (int *)piVar2[1];
        piVar1[1] = (int)piVar9;
        *piVar9 = *piVar2;
        FUN_0ca57f88(piVar2[2]);
        puVar5 = (uint *)FUN_0ca57f88(piVar2);
        piVar9 = (int *)*piVar1;
        piVar2 = piVar1;
      }
    }
  }
  return puVar5;
}


