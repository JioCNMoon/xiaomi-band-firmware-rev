// FUN_0cb26eea @ 0xcb26eea  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb26eea(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  uint auStack_110 [44];
  uint *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  if (param_1 != (uint *)0x0) {
    puVar11 = (uint *)*param_1;
    cVar18 = '\0';
    if (puVar11 != (uint *)0x0) {
      FUN_0cb26a76(puVar11,param_3);
      FUN_0cb26a76(puVar11,param_2);
      uVar5 = puVar11[0x32];
      *param_1 = 0;
      FUN_0cb26c98(puVar11,uVar5);
      puVar11[0x32] = 0;
      FUN_0cb26c98(puVar11,puVar11[0x3d]);
      puVar11[0x3d] = 0;
      FUN_0cb26c98(puVar11,puVar11[0x3a]);
      puVar11[0x3a] = 0;
      if ((int)(puVar11[0x2c] << 0x13) < 0) {
        FUN_0cb268e8(puVar11,puVar11[0x24]);
        puVar11[0x24] = 0;
      }
      puVar11[0x2c] = puVar11[0x2c] & 0xffffefff;
      FUN_0c28eba4(puVar11 + 9);
      FUN_0cb26c98(puVar11,puVar11[0x31]);
      puVar11[0x31] = 0;
      if (puVar11 == (uint *)0x0) {
        return puVar11;
      }
      cVar17 = '\0';
      func_0x0cbbb510(puVar11,0,0x108);
      puVar12 = puRam20133f48;
      if ((&stack0x00000000 == (undefined1 *)0x110) || (puVar11 == (uint *)0x0)) {
        return auStack_110;
      }
      uVar5 = 0x20133f48;
      if (puVar11 == (uint *)0x0) {
        return puRam20133f48;
      }
      puVar2 = (uint *)&stack0xfffffff0;
      iVar3 = FUN_0ca57a5c();
      if (iVar3 == 0) {
        uVar15 = 0xca56dc5;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar3 = (int)((ulonglong)uVar19 >> 0x20);
        puVar13 = (uint *)uVar19;
        if (cVar17 != cVar18) goto code_r0x0ca56e66;
        puStack_20 = puVar12;
        puVar14 = &uStack_28;
        puVar9 = (uint *)(puVar13[1] & 0xfffffffc);
        uStack_28 = uVar5;
        puStack_24 = puVar11;
        puStack_18 = (undefined1 *)puVar2;
        uStack_14 = uVar15;
        if ((puVar13[1] & 1) == 0) {
          if ((uint *)0xf < puVar9) {
            puVar11 = (uint *)puVar13[3];
            puVar12 = (uint *)puVar11[2];
            if (puVar12 != puVar13) goto LAB_0ca56e2e;
            puVar11 = (uint *)puVar11[1];
            if (puVar9 < (uint *)((uint)puVar11 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar11 = (uint *)puVar12[2];
            if (puVar11 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar3 = (int)((ulonglong)uVar19 >> 0x20);
            *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar9;
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            puVar11 = *(uint **)((int)uVar19 + 4);
            if (*(uint **)(iVar3 + 0xc) < puVar11) {
              *(uint **)(iVar3 + 0xc) = puVar9;
            }
            return puVar11;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar9) {
          puVar11 = (uint *)(*(int *)(iVar3 + 8) + 1);
          *(uint **)(iVar3 + 8) = puVar11;
          *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar9;
          return puVar11;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar11[3];
          cVar18 = SBORROW4((int)unaff_r6,(int)puVar12);
          if (unaff_r6 == puVar12) {
            if (puVar11[1] < 4) goto LAB_0ca56e04;
            puVar11 = (uint *)(puVar11[1] & 0xfffffffc);
            cVar18 = SBORROW4((int)puVar11,(int)puVar9);
            if (puVar9 <= puVar11) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar17 = '\0';
          uVar15 = 0xca56e63;
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar2 = puVar14;
          if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar3 = (int)((ulonglong)uVar19 >> 0x20);
          puVar13 = (uint *)uVar19;
          *(undefined4 *)((int)puVar2 + -4) = uVar15;
          *(uint **)((int)puVar2 + -8) = puVar2;
          *(uint **)((int)puVar2 + -0xc) = unaff_r6;
          *(uint **)((int)puVar2 + -0x10) = puVar12;
          *(uint **)((int)puVar2 + -0x14) = puVar11;
          puVar14 = (uint *)((int)puVar2 + -0x50);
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
          uVar15 = *(undefined4 *)(iVar3 + 0x164);
          *(int *)((int)puVar2 + -0x50) = iVar8 + 0x170;
          *(int *)((int)puVar2 + -0x38) = iVar10 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar15);
          puVar9 = (uint *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
          cVar18 = SBORROW4((int)puVar9,(int)*(uint **)((int)puVar2 + -0x50));
          *(int *)((int)puVar2 + -0x40) =
               *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
          *(int *)((int)puVar2 + -0x3c) =
               *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
          if (puVar9 == *(uint **)((int)puVar2 + -0x50)) {
            uVar5 = *(uint *)((int)puVar2 + -0x4c);
            uVar4 = *(uint *)((int)puVar2 + -0x48);
            uVar6 = *(uint *)((int)puVar2 + -0x44);
            *puVar13 = *(uint *)((int)puVar2 + -0x50);
            puVar13[1] = uVar5;
            puVar13[2] = uVar4;
            puVar13[3] = uVar6;
            uVar5 = *(uint *)((int)puVar2 + -0x3c);
            uVar4 = *(uint *)((int)puVar2 + -0x38);
            puVar13[4] = *(uint *)((int)puVar2 + -0x40);
            puVar13[5] = uVar5;
            puVar13[6] = uVar4;
            return puVar13;
          }
          uVar16 = 0xca56ef3;
          uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar12 = (uint *)0x0;
          puVar11 = (uint *)0x0;
          if (cVar18 == '\0') {
            *(undefined4 *)((int)puVar2 + -0x54) = uVar16;
            *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
            *(undefined4 *)((int)puVar2 + -0x5c) = 0;
            FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar2 + -0x7c));
            *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
            *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
            *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
            *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
            *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
            puVar11 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar11;
          }
        } while( true );
      }
      if ((puVar12[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
        iVar3 = FUN_0ca42594(puVar12);
        if (iVar3 < 0) {
          uVar4 = 0;
          puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar12,puVar11);
          uVar4 = puVar11[-1];
          unaff_r6 = (uint *)(uVar4 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uStack_40 = uStack_1c;
            puStack_44 = puStack_20;
            uVar5 = 0x2ce28000;
            puStack_48 = puStack_24;
            uStack_4c = uStack_28;
            uStack_50 = uStack_2c;
            uStack_54 = uStack_30;
            uStack_58 = uStack_34;
            uStack_5c = uStack_38;
            puStack_60 = puVar11;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
            iVar3 = FUN_0ca42720(puVar12);
            if (iVar3 < 0) goto LAB_0ca56cc4;
            puVar11 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar11;
          }
          puVar11[-1] = uVar4 & 0xfffffffe;
          uVar4 = uVar4 & 0xfffffffc;
          puVar2 = puVar11 + -2;
          puVar12[7] = puVar12[7] - uVar4;
          puVar13 = (uint *)((int)puVar2 + uVar4);
          uVar5 = puVar13[1];
          if ((int)(uVar5 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar5 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar13 = uVar4;
            puVar13[1] = uVar5 | 2;
          }
          else {
            uVar5 = uVar5 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar13 + uVar5);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar13 + uVar5) != uVar5) goto LAB_0ca56cd8;
            uVar6 = puVar13[3];
            if (uVar6 == 0) goto LAB_0ca56d04;
            uVar7 = puVar13[2];
            *(uint *)(uVar6 + 8) = uVar7;
            if (uVar7 != 0) {
              *(uint *)(uVar7 + 0xc) = puVar13[3];
            }
            uVar4 = uVar4 + uVar5;
            puVar11[-1] = puVar11[-1] & 3 | uVar4;
            *unaff_r6 = uVar4;
            puVar13 = unaff_r6;
          }
          if ((int)(puVar11[-1] << 0x1e) < 0) {
            puVar2 = (uint *)((int)puVar2 - puVar11[-2]);
            uVar5 = puVar2[1];
            unaff_r6 = (uint *)(uVar5 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar11[-2] != (uVar5 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar6 = puVar2[3];
            if (uVar6 == 0) goto LAB_0ca56d0c;
            uVar7 = puVar2[2];
            *(uint *)(uVar6 + 8) = uVar7;
            if (uVar7 != 0) {
              *(uint *)(uVar7 + 0xc) = puVar2[3];
            }
            uVar4 = uVar4 + (uVar5 & 0xfffffffc);
            puVar2[1] = puVar2[1] & 3 | uVar4;
            *puVar13 = uVar4;
          }
          uVar4 = puVar2[1];
          uVar6 = uVar4 & 0xfffffffc;
          uVar5 = uVar4;
          if (uVar6 < 0x10) goto LAB_0ca56cec;
          uVar5 = uVar4 << 0x1f;
          if ((int)uVar5 < 0) goto LAB_0ca56cf8;
          if (uVar6 < 0x400000) {
            iVar8 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
            iVar3 = iVar8 + 0x2c;
          }
          else {
            iVar3 = 0x14c;
            iVar8 = 0x120;
          }
          uVar5 = iVar8 + (int)puVar12;
          uVar19 = CONCAT44(iVar3 + (int)puVar12,puVar2);
          uVar7 = iVar3 + (int)puVar12;
          uVar1 = *(uint *)(uVar5 + 0x34);
          if (*(uint *)(uVar5 + 0x34) == 0) {
            uVar6 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar4 = uVar1;
            uVar5 = *(uint *)(uVar4 + 4);
            if ((uVar5 == 0) || (uVar5 = uVar5 & 0xfffffffc, uVar6 <= uVar5)) {
              *(uint **)(uVar7 + 8) = puVar2;
              puVar2[2] = uVar4;
              puVar2[3] = uVar7;
              *(uint **)(uVar4 + 0xc) = puVar2;
              goto LAB_0ca56be2;
            }
            uVar5 = *(uint *)(uVar4 + 8);
            uVar7 = uVar4;
            uVar1 = uVar5;
          } while (uVar5 != 0);
        }
        *(uint **)(uVar4 + 8) = puVar2;
        puVar2[2] = uVar5;
        puVar2[3] = uVar4;
LAB_0ca56be2:
        while (puVar2 = (uint *)FUN_0ca42720(puVar12), (int)puVar2 < 0) {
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
          uVar6 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar3 = (int)uVar19;
          *(int *)(uVar5 + 0x34) = iVar3;
          *(uint *)(iVar3 + 8) = uVar6;
          *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
        }
      }
      return puVar2;
    }
  }
  return param_1;
}


