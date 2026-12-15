// FUN_0c64d1c8 @ 0xc64d1c8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c64d1c8(uint param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint *unaff_r6;
  uint *puVar15;
  uint uVar16;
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
  uint *puStack_1c;
  undefined1 *puStack_18;
  
  if (param_1 == 0) {
    return (uint *)0x0;
  }
  uVar4 = FUN_0c85f5d8();
  puVar5 = (uint *)FUN_0c34ab94(uVar4,0x20106bb4,0xf2);
  if (puVar5 != (uint *)0x0) {
    puStack_20 = (uint *)0x2cdca07c;
    puStack_1c = puVar5;
    FUN_0ca4ef40(3,0,0x2cc54230,0x2cc542e4);
    puStack_20 = (uint *)0x2cdca098;
    puStack_1c = puVar5;
    FUN_0ca4ef40(3,0,0x2cc54268,0x2cc542e4);
  }
  if (param_1 == 0) {
    puStack_20 = (uint *)0x2cdc4288;
    puVar5 = (uint *)FUN_0ca4ef40(3,0,0x2cc449f8,0x2cc44910);
  }
  else {
    if (*(code **)(param_1 + 8) != (code *)0x0) {
      (**(code **)(param_1 + 8))();
    }
    puVar5 = (uint *)FUN_0ca57fd4(0xc);
    puVar14 = puRam20133f48;
    iVar6 = iRam20104fc4;
    if (puVar5 == (uint *)0x0) {
      cVar19 = SCARRY4((int)&puStack_18,4);
      cVar18 = (int)&stack0xffffffec < 0;
      uVar13 = 0x20133f48;
      if (param_1 == 0) {
        return puRam20133f48;
      }
      puVar5 = (uint *)&stack0xfffffff0;
      iVar6 = FUN_0ca57a5c();
      if (iVar6 == 0) {
        uVar4 = 0xca56dc5;
        uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar6 = (int)((ulonglong)uVar20 >> 0x20);
        puVar7 = (uint *)uVar20;
        if (cVar18 != cVar19) goto code_r0x0ca56e66;
        puStack_20 = puVar14;
        puVar15 = &uStack_28;
        uVar8 = puVar7[1] & 0xfffffffc;
        uStack_28 = uVar13;
        uStack_24 = param_1;
        puStack_1c = unaff_r6;
        puStack_18 = (undefined1 *)puVar5;
        if ((puVar7[1] & 1) == 0) {
          if (0xf < uVar8) {
            param_1 = puVar7[3];
            puVar14 = *(uint **)(param_1 + 8);
            if (puVar14 != puVar7) goto LAB_0ca56e2e;
            param_1 = *(uint *)(param_1 + 4);
            if (uVar8 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
            param_1 = puVar14[2];
            if (param_1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar6 = (int)((ulonglong)uVar20 >> 0x20);
            *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar8;
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
            puVar5 = *(uint **)((int)uVar20 + 4);
            if (*(uint **)(iVar6 + 0xc) < puVar5) {
              *(uint *)(iVar6 + 0xc) = uVar8;
            }
            return puVar5;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar8) {
          puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
          *(uint **)(iVar6 + 8) = puVar5;
          *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar8;
          return puVar5;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = *(uint **)(param_1 + 0xc);
          cVar18 = SBORROW4((int)unaff_r6,(int)puVar14);
          if (unaff_r6 == puVar14) {
            if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
            param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
            cVar18 = SBORROW4(param_1,uVar8);
            if (uVar8 <= param_1) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar19 = '\0';
          uVar4 = 0xca56e63;
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar5 = puVar15;
          if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar6 = (int)((ulonglong)uVar20 >> 0x20);
          puVar7 = (uint *)uVar20;
          *(undefined4 *)((int)puVar5 + -4) = uVar4;
          *(uint **)((int)puVar5 + -8) = puVar5;
          *(uint **)((int)puVar5 + -0xc) = unaff_r6;
          *(uint **)((int)puVar5 + -0x10) = puVar14;
          *(uint *)((int)puVar5 + -0x14) = param_1;
          puVar15 = (uint *)((int)puVar5 + -0x50);
          *(undefined4 *)((int)puVar5 + -0x4c) = 0;
          *(undefined4 *)((int)puVar5 + -0x48) = 0;
          *(undefined4 *)((int)puVar5 + -0x44) = 0;
          *(undefined4 *)((int)puVar5 + -0x40) = 0;
          *(undefined4 *)((int)puVar5 + -0x3c) = 0;
          *(undefined4 *)((int)puVar5 + -0x38) = 0;
          *(undefined4 *)((int)puVar5 + -0x50) = 0;
          FUN_0ca56f38(iVar6);
          FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
          iVar11 = *(int *)(iVar6 + 0x14);
          *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
          iVar12 = *(int *)(iVar6 + 0x18);
          uVar4 = *(undefined4 *)(iVar6 + 0x164);
          *(int *)((int)puVar5 + -0x50) = iVar11 + 0x170;
          *(int *)((int)puVar5 + -0x38) = iVar12 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar4);
          uVar8 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
          cVar18 = SBORROW4(uVar8,*(uint *)((int)puVar5 + -0x50));
          *(int *)((int)puVar5 + -0x40) =
               *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
          *(int *)((int)puVar5 + -0x3c) =
               *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
          if (uVar8 == *(uint *)((int)puVar5 + -0x50)) {
            uVar13 = *(uint *)((int)puVar5 + -0x4c);
            uVar8 = *(uint *)((int)puVar5 + -0x48);
            uVar9 = *(uint *)((int)puVar5 + -0x44);
            *puVar7 = *(uint *)((int)puVar5 + -0x50);
            puVar7[1] = uVar13;
            puVar7[2] = uVar8;
            puVar7[3] = uVar9;
            uVar13 = *(uint *)((int)puVar5 + -0x3c);
            uVar8 = *(uint *)((int)puVar5 + -0x38);
            puVar7[4] = *(uint *)((int)puVar5 + -0x40);
            puVar7[5] = uVar13;
            puVar7[6] = uVar8;
            return puVar7;
          }
          uVar17 = 0xca56ef3;
          uVar4 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar14 = (uint *)0x0;
          param_1 = 0;
          if (cVar18 == '\0') {
            *(undefined4 *)((int)puVar5 + -0x54) = uVar17;
            *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
            *(undefined4 *)((int)puVar5 + -0x5c) = 0;
            FUN_0ca5553c(uVar4,(undefined1 *)((int)puVar5 + -0x7c));
            *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
            *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
            *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
            *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
            *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
            puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar5;
          }
        } while( true );
      }
      if ((puVar14[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
        iVar6 = FUN_0ca42594(puVar14);
        if (iVar6 < 0) {
          uVar8 = 0;
          iVar6 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar14,param_1);
          uVar8 = *(uint *)(param_1 - 4);
          unaff_r6 = (uint *)(uVar8 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar13 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,uStack_24,puStack_20,puStack_1c);
            iVar6 = FUN_0ca42720(puVar14);
            if (iVar6 < 0) goto LAB_0ca56cc4;
            puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar5;
          }
          *(uint *)(param_1 - 4) = uVar8 & 0xfffffffe;
          uVar8 = uVar8 & 0xfffffffc;
          iVar6 = param_1 - 8;
          puVar14[7] = puVar14[7] - uVar8;
          puVar5 = (uint *)(iVar6 + uVar8);
          uVar13 = puVar5[1];
          if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar13 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar5 = uVar8;
            puVar5[1] = uVar13 | 2;
          }
          else {
            uVar13 = uVar13 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar5 + uVar13);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar5 + uVar13) != uVar13) goto LAB_0ca56cd8;
            uVar9 = puVar5[3];
            if (uVar9 == 0) goto LAB_0ca56d04;
            uVar16 = puVar5[2];
            *(uint *)(uVar9 + 8) = uVar16;
            if (uVar16 != 0) {
              *(uint *)(uVar16 + 0xc) = puVar5[3];
            }
            uVar8 = uVar8 + uVar13;
            *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar8;
            *unaff_r6 = uVar8;
            puVar5 = unaff_r6;
          }
          if (*(int *)(param_1 - 4) << 0x1e < 0) {
            iVar6 = iVar6 - *(uint *)(param_1 - 8);
            uVar13 = *(uint *)(iVar6 + 4);
            unaff_r6 = (uint *)(uVar13 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(param_1 - 8) != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar9 = *(uint *)(iVar6 + 0xc);
            if (uVar9 == 0) goto LAB_0ca56d0c;
            iVar11 = *(int *)(iVar6 + 8);
            *(int *)(uVar9 + 8) = iVar11;
            if (iVar11 != 0) {
              *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
            }
            uVar8 = uVar8 + (uVar13 & 0xfffffffc);
            *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 3 | uVar8;
            *puVar5 = uVar8;
          }
          uVar8 = *(uint *)(iVar6 + 4);
          uVar9 = uVar8 & 0xfffffffc;
          uVar13 = uVar8;
          if (uVar9 < 0x10) goto LAB_0ca56cec;
          uVar13 = uVar8 << 0x1f;
          if ((int)uVar13 < 0) goto LAB_0ca56cf8;
          if (uVar9 < 0x400000) {
            iVar12 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
            iVar11 = iVar12 + 0x2c;
          }
          else {
            iVar11 = 0x14c;
            iVar12 = 0x120;
          }
          uVar13 = iVar12 + (int)puVar14;
          uVar20 = CONCAT44(iVar11 + (int)puVar14,iVar6);
          uVar16 = iVar11 + (int)puVar14;
          uVar3 = *(uint *)(uVar13 + 0x34);
          if (*(uint *)(uVar13 + 0x34) == 0) {
            uVar9 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar8 = uVar3;
            uVar13 = *(uint *)(uVar8 + 4);
            if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar9 <= uVar13)) {
              *(int *)(uVar16 + 8) = iVar6;
              *(uint *)(iVar6 + 8) = uVar8;
              *(uint *)(iVar6 + 0xc) = uVar16;
              *(int *)(uVar8 + 0xc) = iVar6;
              goto LAB_0ca56be2;
            }
            uVar13 = *(uint *)(uVar8 + 8);
            uVar16 = uVar8;
            uVar3 = uVar13;
          } while (uVar13 != 0);
        }
        *(int *)(uVar8 + 8) = iVar6;
        *(uint *)(iVar6 + 8) = uVar13;
        *(uint *)(iVar6 + 0xc) = uVar8;
LAB_0ca56be2:
        while (puVar5 = (uint *)FUN_0ca42720(puVar14), (int)puVar5 < 0) {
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
          uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar6 = (int)uVar20;
          *(int *)(uVar13 + 0x34) = iVar6;
          *(uint *)(iVar6 + 8) = uVar9;
          *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
        }
      }
      return puVar5;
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
        puVar5 = (uint *)(*(code *)0x1c065055)(iRam20104fc4,1);
        return puVar5;
      }
      puStack_20 = (uint *)0x2cdc4288;
      puVar5 = (uint *)FUN_0ca4ef40(4,0,0x2cc44a18,0x2cc44910);
      piVar10 = (int *)*piRam200d7b8c;
      piVar2 = piRam200d7b8c;
      while (piVar1 = piVar10, piVar2 != (int *)0x200d7b8c) {
        piVar10 = (int *)piVar2[1];
        piVar1[1] = (int)piVar10;
        *piVar10 = *piVar2;
        FUN_0ca57f88(piVar2[2]);
        puVar5 = (uint *)FUN_0ca57f88(piVar2);
        piVar10 = (int *)*piVar1;
        piVar2 = piVar1;
      }
    }
  }
  return puVar5;
}


