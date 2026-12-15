// FUN_0ca63e4c @ 0xca63e4c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0ca63e4c(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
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
  undefined4 in_stack_ffffffe4;
  undefined4 uStack_10;
  
  puVar3 = param_1;
  if (param_1[1] == 0x2ce283c0) {
    uStack_10 = param_4;
    puVar3 = (uint *)FUN_0ca1df70();
    uVar6 = param_1[0x36] - 1;
    param_1[0x36] = uVar6;
    puVar11 = puRam20133f48;
    cVar17 = '\0';
    cVar16 = (int)uVar6 < 0;
    if (uVar6 == 0) {
      uVar6 = 0x20133f48;
      if (param_1 == (uint *)0x0) {
        return puRam20133f48;
      }
      puVar3 = &uStack_10;
      iVar2 = FUN_0ca57a5c();
      if (iVar2 == 0) {
        uVar14 = 0xca56dc5;
        uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar2 = (int)((ulonglong)uVar18 >> 0x20);
        puVar12 = (uint *)uVar18;
        if (cVar16 != cVar17) goto code_r0x0ca56e66;
        puStack_20 = puVar11;
        puVar13 = &uStack_28;
        puVar9 = (uint *)(puVar12[1] & 0xfffffffc);
        uStack_28 = uVar6;
        puStack_24 = param_1;
        if ((puVar12[1] & 1) == 0) {
          if ((uint *)0xf < puVar9) {
            param_1 = (uint *)puVar12[3];
            puVar11 = (uint *)param_1[2];
            if (puVar11 != puVar12) goto LAB_0ca56e2e;
            param_1 = (uint *)param_1[1];
            if (puVar9 < (uint *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
            param_1 = (uint *)puVar11[2];
            if (param_1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar2 = (int)((ulonglong)uVar18 >> 0x20);
            *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar9;
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            puVar3 = *(uint **)((int)uVar18 + 4);
            if (*(uint **)(iVar2 + 0xc) < puVar3) {
              *(uint **)(iVar2 + 0xc) = puVar9;
            }
            return puVar3;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar9) {
          puVar3 = (uint *)(*(int *)(iVar2 + 8) + 1);
          *(uint **)(iVar2 + 8) = puVar3;
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)puVar9;
          return puVar3;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)param_1[3];
          cVar16 = SBORROW4((int)unaff_r6,(int)puVar11);
          if (unaff_r6 == puVar11) {
            if (param_1[1] < 4) goto LAB_0ca56e04;
            param_1 = (uint *)(param_1[1] & 0xfffffffc);
            cVar16 = SBORROW4((int)param_1,(int)puVar9);
            if (puVar9 <= param_1) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar17 = '\0';
          uVar14 = 0xca56e63;
          uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar3 = puVar13;
          if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar2 = (int)((ulonglong)uVar18 >> 0x20);
          puVar12 = (uint *)uVar18;
          puVar3[-1] = uVar14;
          puVar3[-2] = (uint)puVar3;
          puVar3[-3] = (uint)unaff_r6;
          puVar3[-4] = (uint)puVar11;
          puVar3[-5] = (uint)param_1;
          puVar13 = puVar3 + -0x14;
          puVar3[-0x13] = 0;
          puVar3[-0x12] = 0;
          puVar3[-0x11] = 0;
          puVar3[-0x10] = 0;
          puVar3[-0xf] = 0;
          puVar3[-0xe] = 0;
          puVar3[-0x14] = 0;
          FUN_0ca56f38(iVar2);
          FUN_0ca572b0(iVar2,0xca56dc9,puVar3 + -0x14);
          iVar8 = *(int *)(iVar2 + 0x14);
          puVar3[-0x10] = puVar3[-0x10] + 0x170;
          iVar10 = *(int *)(iVar2 + 0x18);
          uVar14 = *(undefined4 *)(iVar2 + 0x164);
          puVar3[-0x14] = iVar8 + 0x170;
          puVar3[-0xe] = iVar10 + 0x170;
          FUN_0ca56148(puVar3 + -0xd,uVar14);
          puVar9 = (uint *)(puVar3[-0x10] + puVar3[-0xf]);
          cVar16 = SBORROW4((int)puVar9,(int)puVar3[-0x14]);
          puVar3[-0x10] = puVar3[-0x10] - puVar3[-8];
          puVar3[-0xf] = puVar3[-8] + puVar3[-0xf];
          if (puVar9 == (uint *)puVar3[-0x14]) {
            uVar6 = puVar3[-0x13];
            uVar4 = puVar3[-0x12];
            uVar5 = puVar3[-0x11];
            *puVar12 = puVar3[-0x14];
            puVar12[1] = uVar6;
            puVar12[2] = uVar4;
            puVar12[3] = uVar5;
            uVar6 = puVar3[-0xf];
            uVar4 = puVar3[-0xe];
            puVar12[4] = puVar3[-0x10];
            puVar12[5] = uVar6;
            puVar12[6] = uVar4;
            return puVar12;
          }
          uVar15 = 0xca56ef3;
          uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar11 = (uint *)0x0;
          param_1 = (uint *)0x0;
          if (cVar16 == '\0') {
            puVar3[-0x15] = uVar15;
            puVar3[-0x16] = (uint)(puVar3 + -0x14);
            puVar3[-0x17] = 0;
            FUN_0ca5553c(uVar14,puVar3 + -0x1f);
            puVar3[-0x22] = puVar3[-0x1b];
            puVar3[-0x23] = puVar3[-0x1e];
            puVar3[-0x24] = puVar3[-0x1d];
            puVar3[-0x25] = puVar3[-0x1f];
            puVar3[-0x26] = puVar3[-0x1c];
            puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar3;
          }
        } while( true );
      }
      if ((puVar11[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
        iVar2 = FUN_0ca42594(puVar11);
        if (iVar2 < 0) {
          uVar4 = 0;
          puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar11,param_1);
          uVar4 = param_1[-1];
          unaff_r6 = (uint *)(uVar4 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar6 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,in_stack_ffffffe4);
            iVar2 = FUN_0ca42720(puVar11);
            if (iVar2 < 0) goto LAB_0ca56cc4;
            puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar3;
          }
          param_1[-1] = uVar4 & 0xfffffffe;
          uVar4 = uVar4 & 0xfffffffc;
          puVar3 = param_1 + -2;
          puVar11[7] = puVar11[7] - uVar4;
          puVar12 = (uint *)((int)puVar3 + uVar4);
          uVar6 = puVar12[1];
          if ((int)(uVar6 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar6 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar12 = uVar4;
            puVar12[1] = uVar6 | 2;
          }
          else {
            uVar6 = uVar6 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar12 + uVar6);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar12 + uVar6) != uVar6) goto LAB_0ca56cd8;
            uVar5 = puVar12[3];
            if (uVar5 == 0) goto LAB_0ca56d04;
            uVar7 = puVar12[2];
            *(uint *)(uVar5 + 8) = uVar7;
            if (uVar7 != 0) {
              *(uint *)(uVar7 + 0xc) = puVar12[3];
            }
            uVar4 = uVar4 + uVar6;
            param_1[-1] = param_1[-1] & 3 | uVar4;
            *unaff_r6 = uVar4;
            puVar12 = unaff_r6;
          }
          if ((int)(param_1[-1] << 0x1e) < 0) {
            puVar3 = (uint *)((int)puVar3 - param_1[-2]);
            uVar6 = puVar3[1];
            unaff_r6 = (uint *)(uVar6 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (param_1[-2] != (uVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar5 = puVar3[3];
            if (uVar5 == 0) goto LAB_0ca56d0c;
            uVar7 = puVar3[2];
            *(uint *)(uVar5 + 8) = uVar7;
            if (uVar7 != 0) {
              *(uint *)(uVar7 + 0xc) = puVar3[3];
            }
            uVar4 = uVar4 + (uVar6 & 0xfffffffc);
            puVar3[1] = puVar3[1] & 3 | uVar4;
            *puVar12 = uVar4;
          }
          uVar4 = puVar3[1];
          uVar5 = uVar4 & 0xfffffffc;
          uVar6 = uVar4;
          if (uVar5 < 0x10) goto LAB_0ca56cec;
          uVar6 = uVar4 << 0x1f;
          if ((int)uVar6 < 0) goto LAB_0ca56cf8;
          if (uVar5 < 0x400000) {
            iVar8 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
            iVar2 = iVar8 + 0x2c;
          }
          else {
            iVar2 = 0x14c;
            iVar8 = 0x120;
          }
          uVar6 = iVar8 + (int)puVar11;
          uVar18 = CONCAT44(iVar2 + (int)puVar11,puVar3);
          uVar7 = iVar2 + (int)puVar11;
          uVar1 = *(uint *)(uVar6 + 0x34);
          if (*(uint *)(uVar6 + 0x34) == 0) {
            uVar5 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar4 = uVar1;
            uVar6 = *(uint *)(uVar4 + 4);
            if ((uVar6 == 0) || (uVar6 = uVar6 & 0xfffffffc, uVar5 <= uVar6)) {
              *(uint **)(uVar7 + 8) = puVar3;
              puVar3[2] = uVar4;
              puVar3[3] = uVar7;
              *(uint **)(uVar4 + 0xc) = puVar3;
              goto LAB_0ca56be2;
            }
            uVar6 = *(uint *)(uVar4 + 8);
            uVar7 = uVar4;
            uVar1 = uVar6;
          } while (uVar6 != 0);
        }
        *(uint **)(uVar4 + 8) = puVar3;
        puVar3[2] = uVar6;
        puVar3[3] = uVar4;
LAB_0ca56be2:
        while (puVar3 = (uint *)FUN_0ca42720(puVar11), (int)puVar3 < 0) {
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
          iVar2 = (int)uVar18;
          *(int *)(uVar6 + 0x34) = iVar2;
          *(uint *)(iVar2 + 8) = uVar5;
          *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
        }
      }
      return puVar3;
    }
  }
  return puVar3;
}


