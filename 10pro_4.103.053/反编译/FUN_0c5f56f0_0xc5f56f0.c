// FUN_0c5f56f0 @ 0xc5f56f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c5f56f0(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint *unaff_r6;
  uint *puVar12;
  uint *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  if (param_1 == (uint *)0x0) {
    puStack_20 = (uint *)0x2cdc42c0;
    param_1 = (uint *)FUN_0ca4ef40(3,0,0x2cc44958,0x2cc44910);
  }
  else {
    if ((int)param_1[5] < 1) {
      if ((code *)param_1[2] != (code *)0x0) {
        (*(code *)param_1[2])();
      }
      puVar2 = (uint *)param_1[3];
      puVar12 = (uint *)*puVar2;
      puVar6 = puRam20133f48;
      while (puVar9 = puVar12, puRam20133f48 = puVar6, puVar2 != param_1 + 3) {
        puVar6 = (uint *)puVar2[1];
        puVar9[1] = (uint)puVar6;
        *puVar6 = *puVar2;
        FUN_0ca57f88();
        puVar12 = (uint *)*puVar9;
        puVar6 = puRam20133f48;
        puVar2 = puVar9;
      }
      cVar17 = SCARRY4((int)&puStack_18,4);
      cVar16 = (int)&stack0xffffffec < 0;
      uVar11 = 0x20133f48;
      if (param_1 == (uint *)0x0) {
        return puVar6;
      }
      puVar2 = (uint *)&stack0xfffffff0;
      iVar3 = FUN_0ca57a5c();
      if (iVar3 == 0) {
        uVar14 = 0xca56dc5;
        uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar3 = (int)((ulonglong)uVar18 >> 0x20);
        puVar12 = (uint *)uVar18;
        if (cVar16 != cVar17) goto code_r0x0ca56e66;
        puVar13 = &uStack_28;
        puVar9 = (uint *)(puVar12[1] & 0xfffffffc);
        uStack_28 = uVar11;
        puStack_24 = param_1;
        puStack_20 = puVar6;
        puStack_18 = (undefined1 *)puVar2;
        if ((puVar12[1] & 1) == 0) {
          if ((uint *)0xf < puVar9) {
            param_1 = (uint *)puVar12[3];
            puVar6 = (uint *)param_1[2];
            if (puVar6 != puVar12) goto LAB_0ca56e2e;
            param_1 = (uint *)param_1[1];
            if (puVar9 < (uint *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
            param_1 = (uint *)puVar6[2];
            if (param_1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar3 = (int)((ulonglong)uVar18 >> 0x20);
            *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar9;
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            puVar6 = *(uint **)((int)uVar18 + 4);
            if (*(uint **)(iVar3 + 0xc) < puVar6) {
              *(uint **)(iVar3 + 0xc) = puVar9;
            }
            return puVar6;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar9) {
          puVar6 = (uint *)(*(int *)(iVar3 + 8) + 1);
          *(uint **)(iVar3 + 8) = puVar6;
          *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar9;
          return puVar6;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)param_1[3];
          cVar16 = SBORROW4((int)unaff_r6,(int)puVar6);
          if (unaff_r6 == puVar6) {
            if (param_1[1] < 4) goto LAB_0ca56e04;
            param_1 = (uint *)(param_1[1] & 0xfffffffc);
            cVar16 = SBORROW4((int)param_1,(int)puVar9);
            if (puVar9 <= param_1) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar17 = '\0';
          uVar14 = 0xca56e63;
          uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar2 = puVar13;
          if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar3 = (int)((ulonglong)uVar18 >> 0x20);
          puVar12 = (uint *)uVar18;
          *(undefined4 *)((int)puVar2 + -4) = uVar14;
          *(uint **)((int)puVar2 + -8) = puVar2;
          *(uint **)((int)puVar2 + -0xc) = unaff_r6;
          *(uint **)((int)puVar2 + -0x10) = puVar6;
          *(uint **)((int)puVar2 + -0x14) = param_1;
          puVar13 = (uint *)((int)puVar2 + -0x50);
          *(undefined4 *)((int)puVar2 + -0x4c) = 0;
          *(undefined4 *)((int)puVar2 + -0x48) = 0;
          *(undefined4 *)((int)puVar2 + -0x44) = 0;
          *(undefined4 *)((int)puVar2 + -0x40) = 0;
          *(undefined4 *)((int)puVar2 + -0x3c) = 0;
          *(undefined4 *)((int)puVar2 + -0x38) = 0;
          *(undefined4 *)((int)puVar2 + -0x50) = 0;
          FUN_0ca56f38(iVar3);
          FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
          iVar8 = *(int *)(iVar3 + 0x14);
          *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
          iVar10 = *(int *)(iVar3 + 0x18);
          uVar14 = *(undefined4 *)(iVar3 + 0x164);
          *(int *)((int)puVar2 + -0x50) = iVar8 + 0x170;
          *(int *)((int)puVar2 + -0x38) = iVar10 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar14);
          puVar9 = (uint *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
          cVar16 = SBORROW4((int)puVar9,(int)*(uint **)((int)puVar2 + -0x50));
          *(int *)((int)puVar2 + -0x40) =
               *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
          *(int *)((int)puVar2 + -0x3c) =
               *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
          if (puVar9 == *(uint **)((int)puVar2 + -0x50)) {
            uVar11 = *(uint *)((int)puVar2 + -0x4c);
            uVar4 = *(uint *)((int)puVar2 + -0x48);
            uVar5 = *(uint *)((int)puVar2 + -0x44);
            *puVar12 = *(uint *)((int)puVar2 + -0x50);
            puVar12[1] = uVar11;
            puVar12[2] = uVar4;
            puVar12[3] = uVar5;
            uVar11 = *(uint *)((int)puVar2 + -0x3c);
            uVar4 = *(uint *)((int)puVar2 + -0x38);
            puVar12[4] = *(uint *)((int)puVar2 + -0x40);
            puVar12[5] = uVar11;
            puVar12[6] = uVar4;
            return puVar12;
          }
          uVar15 = 0xca56ef3;
          uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          param_1 = (uint *)0x0;
          puVar6 = (uint *)0x0;
          if (cVar16 == '\0') {
            *(undefined4 *)((int)puVar2 + -0x54) = uVar15;
            *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
            *(undefined4 *)((int)puVar2 + -0x5c) = 0;
            FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar2 + -0x7c));
            *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
            *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
            *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
            *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
            *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
            puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar6;
          }
        } while( true );
      }
      if ((puVar6[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
        iVar3 = FUN_0ca42594(puVar6);
        if (iVar3 < 0) {
          uVar4 = 0;
          puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar6,param_1);
          uVar4 = param_1[-1];
          unaff_r6 = (uint *)(uVar4 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar11 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
            iVar3 = FUN_0ca42720(puVar6);
            if (iVar3 < 0) goto LAB_0ca56cc4;
            puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar6;
          }
          param_1[-1] = uVar4 & 0xfffffffe;
          uVar4 = uVar4 & 0xfffffffc;
          puVar2 = param_1 + -2;
          puVar6[7] = puVar6[7] - uVar4;
          puVar12 = (uint *)((int)puVar2 + uVar4);
          uVar11 = puVar12[1];
          if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar11 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar12 = uVar4;
            puVar12[1] = uVar11 | 2;
          }
          else {
            uVar11 = uVar11 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar12 + uVar11);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar12 + uVar11) != uVar11) goto LAB_0ca56cd8;
            uVar5 = puVar12[3];
            if (uVar5 == 0) goto LAB_0ca56d04;
            uVar7 = puVar12[2];
            *(uint *)(uVar5 + 8) = uVar7;
            if (uVar7 != 0) {
              *(uint *)(uVar7 + 0xc) = puVar12[3];
            }
            uVar4 = uVar4 + uVar11;
            param_1[-1] = param_1[-1] & 3 | uVar4;
            *unaff_r6 = uVar4;
            puVar12 = unaff_r6;
          }
          if ((int)(param_1[-1] << 0x1e) < 0) {
            puVar2 = (uint *)((int)puVar2 - param_1[-2]);
            uVar11 = puVar2[1];
            unaff_r6 = (uint *)(uVar11 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (param_1[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar5 = puVar2[3];
            if (uVar5 == 0) goto LAB_0ca56d0c;
            uVar7 = puVar2[2];
            *(uint *)(uVar5 + 8) = uVar7;
            if (uVar7 != 0) {
              *(uint *)(uVar7 + 0xc) = puVar2[3];
            }
            uVar4 = uVar4 + (uVar11 & 0xfffffffc);
            puVar2[1] = puVar2[1] & 3 | uVar4;
            *puVar12 = uVar4;
          }
          uVar4 = puVar2[1];
          uVar5 = uVar4 & 0xfffffffc;
          uVar11 = uVar4;
          if (uVar5 < 0x10) goto LAB_0ca56cec;
          uVar11 = uVar4 << 0x1f;
          if ((int)uVar11 < 0) goto LAB_0ca56cf8;
          if (uVar5 < 0x400000) {
            iVar8 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
            iVar3 = iVar8 + 0x2c;
          }
          else {
            iVar3 = 0x14c;
            iVar8 = 0x120;
          }
          uVar11 = iVar8 + (int)puVar6;
          uVar18 = CONCAT44(iVar3 + (int)puVar6,puVar2);
          uVar7 = iVar3 + (int)puVar6;
          uVar1 = *(uint *)(uVar11 + 0x34);
          if (*(uint *)(uVar11 + 0x34) == 0) {
            uVar5 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar4 = uVar1;
            uVar11 = *(uint *)(uVar4 + 4);
            if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar5 <= uVar11)) {
              *(uint **)(uVar7 + 8) = puVar2;
              puVar2[2] = uVar4;
              puVar2[3] = uVar7;
              *(uint **)(uVar4 + 0xc) = puVar2;
              goto LAB_0ca56be2;
            }
            uVar11 = *(uint *)(uVar4 + 8);
            uVar7 = uVar4;
            uVar1 = uVar11;
          } while (uVar11 != 0);
        }
        *(uint **)(uVar4 + 8) = puVar2;
        puVar2[2] = uVar11;
        puVar2[3] = uVar4;
LAB_0ca56be2:
        while (puVar2 = (uint *)FUN_0ca42720(puVar6), (int)puVar2 < 0) {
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
          uVar5 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar3 = (int)uVar18;
          *(int *)(uVar11 + 0x34) = iVar3;
          *(uint *)(iVar3 + 8) = uVar5;
          *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
        }
      }
      return puVar2;
    }
    *(undefined1 *)((int)param_1 + 0x19) = 1;
  }
  return param_1;
}


