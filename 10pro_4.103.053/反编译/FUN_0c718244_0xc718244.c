// FUN_0c718244 @ 0xc718244  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c718244(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  uint *puVar4;
  undefined2 *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined2 uStack_1b4;
  undefined4 uStack_1b2;
  undefined4 uStack_1ae;
  undefined4 uStack_1aa;
  undefined4 uStack_1a6;
  undefined4 uStack_1a2;
  undefined1 auStack_19c [16];
  undefined4 *puStack_18c;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined4 uStack_168;
  undefined2 *puStack_164;
  undefined2 *puStack_160;
  undefined2 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined2 *puStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined2 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  func_0x0c596e18(auStack_178,0,0x160);
  auStack_178[0] = 0x160914;
  uStack_170 = 9;
  iVar2 = FUN_0c7187ac(param_1,auStack_19c);
  if (iVar2 == 0) {
    uStack_1b4 = 0x14;
    uStack_1b2 = *puStack_18c;
    uStack_1ae = puStack_18c[1];
    uStack_1aa = puStack_18c[2];
    uStack_1a6 = puStack_18c[3];
    uStack_1a2 = puStack_18c[4];
    puStack_164 = &uStack_1b4;
    cVar18 = SCARRY4(param_3,2);
    cVar17 = param_3 + 2 < 0;
    uStack_168 = param_1;
    puVar3 = (undefined2 *)FUN_0ca57fd4();
    if (puVar3 != (undefined2 *)0x0) {
      *puVar3 = (short)param_3;
      func_0x0c595e30(puVar3 + 1,param_2,param_3);
      puStack_160 = puVar3;
      FUN_0c8ee6ac(auStack_178,0,0);
      puVar6 = puRam20133f48;
      uVar12 = 0x20133f48;
      if (puVar3 == (undefined2 *)0x0) {
        return puRam20133f48;
      }
      puVar4 = (uint *)&stack0xfffffff0;
      iVar2 = FUN_0ca57a5c();
      if (iVar2 == 0) {
        uVar15 = 0xca56dc5;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar2 = (int)((ulonglong)uVar19 >> 0x20);
        puVar7 = (uint *)uVar19;
        if (cVar17 != cVar18) goto code_r0x0ca56e66;
        puStack_20 = puVar6;
        puVar13 = &uStack_28;
        puVar5 = (undefined2 *)(puVar7[1] & 0xfffffffc);
        uStack_28 = uVar12;
        puStack_24 = puVar3;
        if ((puVar7[1] & 1) == 0) {
          if ((undefined2 *)0xf < puVar5) {
            puVar3 = (undefined2 *)puVar7[3];
            puVar6 = *(uint **)(puVar3 + 4);
            if (puVar6 != puVar7) goto LAB_0ca56e2e;
            puVar3 = *(undefined2 **)(puVar3 + 2);
            if (puVar5 < (undefined2 *)((uint)puVar3 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar3 = (undefined2 *)puVar6[2];
            if (puVar3 != (undefined2 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar2 = (int)((ulonglong)uVar19 >> 0x20);
            *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar5;
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
            puVar6 = *(uint **)((int)uVar19 + 4);
            if (*(uint **)(iVar2 + 0xc) < puVar6) {
              *(undefined2 **)(iVar2 + 0xc) = puVar5;
            }
            return puVar6;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((undefined2 *)0x7 < puVar5) {
          puVar6 = (uint *)(*(int *)(iVar2 + 8) + 1);
          *(uint **)(iVar2 + 8) = puVar6;
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)puVar5;
          return puVar6;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = *(uint **)(puVar3 + 6);
          cVar17 = SBORROW4((int)unaff_r6,(int)puVar6);
          if (unaff_r6 == puVar6) {
            if (*(uint *)(puVar3 + 2) < 4) goto LAB_0ca56e04;
            puVar3 = (undefined2 *)(*(uint *)(puVar3 + 2) & 0xfffffffc);
            cVar17 = SBORROW4((int)puVar3,(int)puVar5);
            if (puVar5 <= puVar3) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar18 = '\0';
          uVar15 = 0xca56e63;
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar4 = puVar13;
          if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar2 = (int)((ulonglong)uVar19 >> 0x20);
          puVar7 = (uint *)uVar19;
          *(undefined4 *)((int)puVar4 + -4) = uVar15;
          *(uint **)((int)puVar4 + -8) = puVar4;
          *(uint **)((int)puVar4 + -0xc) = unaff_r6;
          *(uint **)((int)puVar4 + -0x10) = puVar6;
          *(undefined2 **)((int)puVar4 + -0x14) = puVar3;
          puVar13 = (uint *)((int)puVar4 + -0x50);
          *(undefined4 *)((int)puVar4 + -0x4c) = 0;
          *(undefined4 *)((int)puVar4 + -0x48) = 0;
          *(undefined4 *)((int)puVar4 + -0x44) = 0;
          *(undefined4 *)((int)puVar4 + -0x40) = 0;
          *(undefined4 *)((int)puVar4 + -0x3c) = 0;
          *(undefined4 *)((int)puVar4 + -0x38) = 0;
          *(undefined4 *)((int)puVar4 + -0x50) = 0;
          FUN_0ca56f38(iVar2);
          FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
          iVar10 = *(int *)(iVar2 + 0x14);
          *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
          iVar11 = *(int *)(iVar2 + 0x18);
          uVar15 = *(undefined4 *)(iVar2 + 0x164);
          *(int *)((int)puVar4 + -0x50) = iVar10 + 0x170;
          *(int *)((int)puVar4 + -0x38) = iVar11 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar15);
          puVar5 = (undefined2 *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
          cVar17 = SBORROW4((int)puVar5,(int)*(undefined2 **)((int)puVar4 + -0x50));
          *(int *)((int)puVar4 + -0x40) =
               *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
          *(int *)((int)puVar4 + -0x3c) =
               *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
          if (puVar5 == *(undefined2 **)((int)puVar4 + -0x50)) {
            uVar12 = *(uint *)((int)puVar4 + -0x4c);
            uVar8 = *(uint *)((int)puVar4 + -0x48);
            uVar9 = *(uint *)((int)puVar4 + -0x44);
            *puVar7 = *(uint *)((int)puVar4 + -0x50);
            puVar7[1] = uVar12;
            puVar7[2] = uVar8;
            puVar7[3] = uVar9;
            uVar12 = *(uint *)((int)puVar4 + -0x3c);
            uVar8 = *(uint *)((int)puVar4 + -0x38);
            puVar7[4] = *(uint *)((int)puVar4 + -0x40);
            puVar7[5] = uVar12;
            puVar7[6] = uVar8;
            return puVar7;
          }
          uVar16 = 0xca56ef3;
          uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar6 = (uint *)0x0;
          puVar3 = (undefined2 *)0x0;
          if (cVar17 == '\0') {
            *(undefined4 *)((int)puVar4 + -0x54) = uVar16;
            *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
            *(undefined4 *)((int)puVar4 + -0x5c) = 0;
            FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar4 + -0x7c));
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
      if ((puVar6[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
        iVar2 = FUN_0ca42594(puVar6);
        if (iVar2 < 0) {
          uVar8 = 0;
          puVar5 = (undefined2 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar6,puVar3);
          uVar8 = *(uint *)(puVar3 + -2);
          unaff_r6 = (uint *)(uVar8 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uStack_40 = uStack_1c;
            puStack_44 = puStack_20;
            uVar12 = 0x2ce28000;
            puStack_48 = puStack_24;
            uStack_4c = uStack_28;
            uStack_50 = uStack_2c;
            uStack_54 = uStack_30;
            uStack_58 = uStack_34;
            uStack_5c = uStack_38;
            puStack_60 = puVar3;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
            iVar2 = FUN_0ca42720(puVar6);
            if (iVar2 < 0) goto LAB_0ca56cc4;
            puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar6;
          }
          *(uint *)(puVar3 + -2) = uVar8 & 0xfffffffe;
          uVar8 = uVar8 & 0xfffffffc;
          puVar5 = puVar3 + -4;
          puVar6[7] = puVar6[7] - uVar8;
          puVar4 = (uint *)((int)puVar5 + uVar8);
          uVar12 = puVar4[1];
          if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar12 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar4 = uVar8;
            puVar4[1] = uVar12 | 2;
          }
          else {
            uVar12 = uVar12 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar4 + uVar12);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar4 + uVar12) != uVar12) goto LAB_0ca56cd8;
            uVar9 = puVar4[3];
            if (uVar9 == 0) goto LAB_0ca56d04;
            uVar14 = puVar4[2];
            *(uint *)(uVar9 + 8) = uVar14;
            if (uVar14 != 0) {
              *(uint *)(uVar14 + 0xc) = puVar4[3];
            }
            uVar8 = uVar8 + uVar12;
            *(uint *)(puVar3 + -2) = *(uint *)(puVar3 + -2) & 3 | uVar8;
            *unaff_r6 = uVar8;
            puVar4 = unaff_r6;
          }
          if (*(int *)(puVar3 + -2) << 0x1e < 0) {
            puVar5 = (undefined2 *)((int)puVar5 - *(uint *)(puVar3 + -4));
            uVar12 = *(uint *)(puVar5 + 2);
            unaff_r6 = (uint *)(uVar12 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(puVar3 + -4) != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar9 = *(uint *)(puVar5 + 6);
            if (uVar9 == 0) goto LAB_0ca56d0c;
            iVar2 = *(int *)(puVar5 + 4);
            *(int *)(uVar9 + 8) = iVar2;
            if (iVar2 != 0) {
              *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(puVar5 + 6);
            }
            uVar8 = uVar8 + (uVar12 & 0xfffffffc);
            *(uint *)(puVar5 + 2) = *(uint *)(puVar5 + 2) & 3 | uVar8;
            *puVar4 = uVar8;
          }
          uVar8 = *(uint *)(puVar5 + 2);
          uVar9 = uVar8 & 0xfffffffc;
          uVar12 = uVar8;
          if (uVar9 < 0x10) goto LAB_0ca56cec;
          uVar12 = uVar8 << 0x1f;
          if ((int)uVar12 < 0) goto LAB_0ca56cf8;
          if (uVar9 < 0x400000) {
            iVar10 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
            iVar2 = iVar10 + 0x2c;
          }
          else {
            iVar2 = 0x14c;
            iVar10 = 0x120;
          }
          uVar12 = iVar10 + (int)puVar6;
          uVar19 = CONCAT44(iVar2 + (int)puVar6,puVar5);
          uVar14 = iVar2 + (int)puVar6;
          uVar1 = *(uint *)(uVar12 + 0x34);
          if (*(uint *)(uVar12 + 0x34) == 0) {
            uVar9 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar8 = uVar1;
            uVar12 = *(uint *)(uVar8 + 4);
            if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar9 <= uVar12)) {
              *(undefined2 **)(uVar14 + 8) = puVar5;
              *(uint *)(puVar5 + 4) = uVar8;
              *(uint *)(puVar5 + 6) = uVar14;
              *(undefined2 **)(uVar8 + 0xc) = puVar5;
              goto LAB_0ca56be2;
            }
            uVar12 = *(uint *)(uVar8 + 8);
            uVar14 = uVar8;
            uVar1 = uVar12;
          } while (uVar12 != 0);
        }
        *(undefined2 **)(uVar8 + 8) = puVar5;
        *(uint *)(puVar5 + 4) = uVar12;
        *(uint *)(puVar5 + 6) = uVar8;
LAB_0ca56be2:
        while (puVar4 = (uint *)FUN_0ca42720(puVar6), (int)puVar4 < 0) {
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
          uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar2 = (int)uVar19;
          *(int *)(uVar12 + 0x34) = iVar2;
          *(uint *)(iVar2 + 8) = uVar9;
          *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
        }
      }
      return puVar4;
    }
    puVar6 = (uint *)FUN_0ca4ef40(3,0,0x2cc7d6cc,0x2cc452d0,0x2cdd6b68);
  }
  else {
    puVar6 = (uint *)FUN_0ca4ef40(3,0,0x2cc7d674,0x2cc452d0,0x2cdd6b68,param_1);
  }
  return puVar6;
}


