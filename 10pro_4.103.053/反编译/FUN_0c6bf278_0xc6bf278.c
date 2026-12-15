// FUN_0c6bf278 @ 0xc6bf278  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c6bf278(uint *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint *unaff_r6;
  uint *puVar15;
  uint *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  if (((param_1 == (uint *)0x0) || (iRam20108e00 < 1)) ||
     (iRam20108e00 = iRam20108e00 + -1, iRam20108e00 != 0)) {
    return param_1;
  }
  if (param_1 == (uint *)0x0) {
    puStack_20 = (uint *)0x2cdc4288;
    puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cc449f8,0x2cc44910);
  }
  else {
    if ((code *)param_1[2] != (code *)0x0) {
      (*(code *)param_1[2])();
    }
    puVar4 = (uint *)FUN_0ca57fd4(0xc);
    puVar14 = puRam20133f48;
    iVar5 = iRam20104fc4;
    if (puVar4 == (uint *)0x0) {
      cVar20 = SCARRY4((int)&puStack_18,4);
      cVar19 = (int)&stack0xffffffec < 0;
      uVar13 = 0x20133f48;
      if (param_1 == (uint *)0x0) {
        return puRam20133f48;
      }
      puVar4 = (uint *)&stack0xfffffff0;
      iVar5 = FUN_0ca57a5c();
      if (iVar5 == 0) {
        uVar17 = 0xca56dc5;
        uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar5 = (int)((ulonglong)uVar21 >> 0x20);
        puVar15 = (uint *)uVar21;
        if (cVar19 != cVar20) goto code_r0x0ca56e66;
        puStack_20 = puVar14;
        puVar16 = &uStack_28;
        puVar11 = (uint *)(puVar15[1] & 0xfffffffc);
        uStack_28 = uVar13;
        puStack_24 = param_1;
        puStack_18 = (undefined1 *)puVar4;
        if ((puVar15[1] & 1) == 0) {
          if ((uint *)0xf < puVar11) {
            param_1 = (uint *)puVar15[3];
            puVar14 = (uint *)param_1[2];
            if (puVar14 != puVar15) goto LAB_0ca56e2e;
            param_1 = (uint *)param_1[1];
            if (puVar11 < (uint *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
            param_1 = (uint *)puVar14[2];
            if (param_1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar5 = (int)((ulonglong)uVar21 >> 0x20);
            *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar11;
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            puVar4 = *(uint **)((int)uVar21 + 4);
            if (*(uint **)(iVar5 + 0xc) < puVar4) {
              *(uint **)(iVar5 + 0xc) = puVar11;
            }
            return puVar4;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar11) {
          puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
          *(uint **)(iVar5 + 8) = puVar4;
          *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar11;
          return puVar4;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)param_1[3];
          cVar19 = SBORROW4((int)unaff_r6,(int)puVar14);
          if (unaff_r6 == puVar14) {
            if (param_1[1] < 4) goto LAB_0ca56e04;
            param_1 = (uint *)(param_1[1] & 0xfffffffc);
            cVar19 = SBORROW4((int)param_1,(int)puVar11);
            if (puVar11 <= param_1) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar20 = '\0';
          uVar17 = 0xca56e63;
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar4 = puVar16;
          if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar5 = (int)((ulonglong)uVar21 >> 0x20);
          puVar15 = (uint *)uVar21;
          *(undefined4 *)((int)puVar4 + -4) = uVar17;
          *(uint **)((int)puVar4 + -8) = puVar4;
          *(uint **)((int)puVar4 + -0xc) = unaff_r6;
          *(uint **)((int)puVar4 + -0x10) = puVar14;
          *(uint **)((int)puVar4 + -0x14) = param_1;
          puVar16 = (uint *)((int)puVar4 + -0x50);
          *(undefined4 *)((int)puVar4 + -0x4c) = 0;
          *(undefined4 *)((int)puVar4 + -0x48) = 0;
          *(undefined4 *)((int)puVar4 + -0x44) = 0;
          *(undefined4 *)((int)puVar4 + -0x40) = 0;
          *(undefined4 *)((int)puVar4 + -0x3c) = 0;
          *(undefined4 *)((int)puVar4 + -0x38) = 0;
          *(undefined4 *)((int)puVar4 + -0x50) = 0;
          FUN_0ca56f38(iVar5);
          FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
          iVar10 = *(int *)(iVar5 + 0x14);
          *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
          iVar12 = *(int *)(iVar5 + 0x18);
          uVar17 = *(undefined4 *)(iVar5 + 0x164);
          *(int *)((int)puVar4 + -0x50) = iVar10 + 0x170;
          *(int *)((int)puVar4 + -0x38) = iVar12 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar17);
          puVar11 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
          cVar19 = SBORROW4((int)puVar11,(int)*(uint **)((int)puVar4 + -0x50));
          *(int *)((int)puVar4 + -0x40) =
               *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
          *(int *)((int)puVar4 + -0x3c) =
               *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
          if (puVar11 == *(uint **)((int)puVar4 + -0x50)) {
            uVar13 = *(uint *)((int)puVar4 + -0x4c);
            uVar6 = *(uint *)((int)puVar4 + -0x48);
            uVar7 = *(uint *)((int)puVar4 + -0x44);
            *puVar15 = *(uint *)((int)puVar4 + -0x50);
            puVar15[1] = uVar13;
            puVar15[2] = uVar6;
            puVar15[3] = uVar7;
            uVar13 = *(uint *)((int)puVar4 + -0x3c);
            uVar6 = *(uint *)((int)puVar4 + -0x38);
            puVar15[4] = *(uint *)((int)puVar4 + -0x40);
            puVar15[5] = uVar13;
            puVar15[6] = uVar6;
            return puVar15;
          }
          uVar18 = 0xca56ef3;
          uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar14 = (uint *)0x0;
          param_1 = (uint *)0x0;
          if (cVar19 == '\0') {
            *(undefined4 *)((int)puVar4 + -0x54) = uVar18;
            *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
            *(undefined4 *)((int)puVar4 + -0x5c) = 0;
            FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar4 + -0x7c));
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
      if ((puVar14[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
        iVar5 = FUN_0ca42594(puVar14);
        if (iVar5 < 0) {
          uVar6 = 0;
          puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar14,param_1);
          uVar6 = param_1[-1];
          unaff_r6 = (uint *)(uVar6 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar13 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
            iVar5 = FUN_0ca42720(puVar14);
            if (iVar5 < 0) goto LAB_0ca56cc4;
            puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar4;
          }
          param_1[-1] = uVar6 & 0xfffffffe;
          uVar6 = uVar6 & 0xfffffffc;
          puVar4 = param_1 + -2;
          puVar14[7] = puVar14[7] - uVar6;
          puVar15 = (uint *)((int)puVar4 + uVar6);
          uVar13 = puVar15[1];
          if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar13 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar15 = uVar6;
            puVar15[1] = uVar13 | 2;
          }
          else {
            uVar13 = uVar13 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar15 + uVar13);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar15 + uVar13) != uVar13) goto LAB_0ca56cd8;
            uVar7 = puVar15[3];
            if (uVar7 == 0) goto LAB_0ca56d04;
            uVar9 = puVar15[2];
            *(uint *)(uVar7 + 8) = uVar9;
            if (uVar9 != 0) {
              *(uint *)(uVar9 + 0xc) = puVar15[3];
            }
            uVar6 = uVar6 + uVar13;
            param_1[-1] = param_1[-1] & 3 | uVar6;
            *unaff_r6 = uVar6;
            puVar15 = unaff_r6;
          }
          if ((int)(param_1[-1] << 0x1e) < 0) {
            puVar4 = (uint *)((int)puVar4 - param_1[-2]);
            uVar13 = puVar4[1];
            unaff_r6 = (uint *)(uVar13 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (param_1[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar7 = puVar4[3];
            if (uVar7 == 0) goto LAB_0ca56d0c;
            uVar9 = puVar4[2];
            *(uint *)(uVar7 + 8) = uVar9;
            if (uVar9 != 0) {
              *(uint *)(uVar9 + 0xc) = puVar4[3];
            }
            uVar6 = uVar6 + (uVar13 & 0xfffffffc);
            puVar4[1] = puVar4[1] & 3 | uVar6;
            *puVar15 = uVar6;
          }
          uVar6 = puVar4[1];
          uVar7 = uVar6 & 0xfffffffc;
          uVar13 = uVar6;
          if (uVar7 < 0x10) goto LAB_0ca56cec;
          uVar13 = uVar6 << 0x1f;
          if ((int)uVar13 < 0) goto LAB_0ca56cf8;
          if (uVar7 < 0x400000) {
            iVar10 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
            iVar5 = iVar10 + 0x2c;
          }
          else {
            iVar5 = 0x14c;
            iVar10 = 0x120;
          }
          uVar13 = iVar10 + (int)puVar14;
          uVar21 = CONCAT44(iVar5 + (int)puVar14,puVar4);
          uVar9 = iVar5 + (int)puVar14;
          uVar3 = *(uint *)(uVar13 + 0x34);
          if (*(uint *)(uVar13 + 0x34) == 0) {
            uVar7 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar6 = uVar3;
            uVar13 = *(uint *)(uVar6 + 4);
            if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar7 <= uVar13)) {
              *(uint **)(uVar9 + 8) = puVar4;
              puVar4[2] = uVar6;
              puVar4[3] = uVar9;
              *(uint **)(uVar6 + 0xc) = puVar4;
              goto LAB_0ca56be2;
            }
            uVar13 = *(uint *)(uVar6 + 8);
            uVar9 = uVar6;
            uVar3 = uVar13;
          } while (uVar13 != 0);
        }
        *(uint **)(uVar6 + 8) = puVar4;
        puVar4[2] = uVar13;
        puVar4[3] = uVar6;
LAB_0ca56be2:
        while (puVar4 = (uint *)FUN_0ca42720(puVar14), (int)puVar4 < 0) {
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
          uVar7 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar5 = (int)uVar21;
          *(int *)(uVar13 + 0x34) = iVar5;
          *(uint *)(iVar5 + 8) = uVar7;
          *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
        }
      }
      return puVar4;
    }
    puVar4[1] = (uint)puRam200d7b90;
    puVar4[2] = (uint)param_1;
    *puVar4 = 0x200d7b8c;
    *puRam200d7b90 = (uint)puVar4;
    puRam200d7b90 = puVar4;
    if (iVar5 == 0) {
      iRam20104fc4 = func_0x0c596ed8(&UNK_0c5f5639,1);
      if (iRam20104fc4 != 0) {
        func_0x0c597040(iRam20104fc4,1);
        puVar4 = (uint *)(*(code *)0x1c065055)(iRam20104fc4,1);
        return puVar4;
      }
      puStack_20 = (uint *)0x2cdc4288;
      puVar4 = (uint *)FUN_0ca4ef40(4,0,0x2cc44a18,0x2cc44910);
      piVar8 = (int *)*piRam200d7b8c;
      piVar2 = piRam200d7b8c;
      while (piVar1 = piVar8, piVar2 != (int *)0x200d7b8c) {
        piVar8 = (int *)piVar2[1];
        piVar1[1] = (int)piVar8;
        *piVar8 = *piVar2;
        FUN_0ca57f88(piVar2[2]);
        puVar4 = (uint *)FUN_0ca57f88(piVar2);
        piVar8 = (int *)*piVar1;
        piVar2 = piVar1;
      }
    }
  }
  return puVar4;
}


