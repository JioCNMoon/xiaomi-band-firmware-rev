// FUN_0c7ab25c @ 0xc7ab25c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c7ab25c(uint param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  undefined1 auStack_10 [4];
  
  puVar2 = *(uint **)(param_1 + 0x14);
  if (puVar2 == (uint *)0x0) {
    puVar2 = (uint *)FUN_0ca4ef40(4,0,0x2cc9a5d4,0x2cc9a444);
    return puVar2;
  }
  if (puVar2 != (uint *)0x0) {
    puVar3 = puVar2 + 3;
    puVar7 = (uint *)*puVar3;
    puVar13 = (uint *)*puVar7;
    if (puVar7 != puVar3) {
      while ((puVar10 = puVar13, puVar7[3] != param_1 || ((char)puVar7[4] != '\0'))) {
        puVar13 = (uint *)*puVar10;
        puVar7 = puVar10;
        if (puVar10 == puVar3) {
          return puVar2;
        }
      }
      cVar18 = (int)puVar2[5] < 0;
      cVar17 = '\0';
      if (0 < (int)puVar2[5]) {
        puVar7[2] = 0;
        *(undefined1 *)(puVar7 + 4) = 1;
        *(undefined1 *)(puVar2 + 6) = 1;
        return puVar2;
      }
      puVar2 = (uint *)puVar7[1];
      puVar10[1] = (uint)puVar2;
      *puVar2 = *puVar7;
      puVar2 = puRam20133f48;
      uVar12 = 0x20133f48;
      if (puVar7 == (uint *)0x0) {
        return puRam20133f48;
      }
      puVar3 = (uint *)auStack_10;
      iVar4 = FUN_0ca57a5c();
      if (iVar4 == 0) {
        uVar15 = 0xca56dc5;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar4 = (int)((ulonglong)uVar19 >> 0x20);
        puVar13 = (uint *)uVar19;
        if (cVar18 != cVar17) goto code_r0x0ca56e66;
        puStack_20 = puVar2;
        puVar14 = &uStack_28;
        puVar10 = (uint *)(puVar13[1] & 0xfffffffc);
        uStack_28 = uVar12;
        puStack_24 = puVar7;
        if ((puVar13[1] & 1) == 0) {
          if ((uint *)0xf < puVar10) {
            puVar7 = (uint *)puVar13[3];
            puVar2 = (uint *)puVar7[2];
            if (puVar2 != puVar13) goto LAB_0ca56e2e;
            puVar7 = (uint *)puVar7[1];
            if (puVar10 < (uint *)((uint)puVar7 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar7 = (uint *)puVar2[2];
            if (puVar7 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar4 = (int)((ulonglong)uVar19 >> 0x20);
            *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar10;
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            puVar2 = *(uint **)((int)uVar19 + 4);
            if (*(uint **)(iVar4 + 0xc) < puVar2) {
              *(uint **)(iVar4 + 0xc) = puVar10;
            }
            return puVar2;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar10) {
          puVar2 = (uint *)(*(int *)(iVar4 + 8) + 1);
          *(uint **)(iVar4 + 8) = puVar2;
          *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar10;
          return puVar2;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar7[3];
          cVar18 = SBORROW4((int)unaff_r6,(int)puVar2);
          if (unaff_r6 == puVar2) {
            if (puVar7[1] < 4) goto LAB_0ca56e04;
            puVar7 = (uint *)(puVar7[1] & 0xfffffffc);
            cVar18 = SBORROW4((int)puVar7,(int)puVar10);
            if (puVar10 <= puVar7) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar17 = '\0';
          uVar15 = 0xca56e63;
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar3 = puVar14;
          if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar4 = (int)((ulonglong)uVar19 >> 0x20);
          puVar13 = (uint *)uVar19;
          *(undefined4 *)((int)puVar3 + -4) = uVar15;
          *(uint **)((int)puVar3 + -8) = puVar3;
          *(uint **)((int)puVar3 + -0xc) = unaff_r6;
          *(uint **)((int)puVar3 + -0x10) = puVar2;
          *(uint **)((int)puVar3 + -0x14) = puVar7;
          puVar14 = (uint *)((int)puVar3 + -0x50);
          *(undefined4 *)((int)puVar3 + -0x4c) = 0;
          *(undefined4 *)((int)puVar3 + -0x48) = 0;
          *(undefined4 *)((int)puVar3 + -0x44) = 0;
          *(undefined4 *)((int)puVar3 + -0x40) = 0;
          *(undefined4 *)((int)puVar3 + -0x3c) = 0;
          *(undefined4 *)((int)puVar3 + -0x38) = 0;
          *(undefined4 *)((int)puVar3 + -0x50) = 0;
          FUN_0ca56f38(iVar4);
          FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
          iVar9 = *(int *)(iVar4 + 0x14);
          *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
          iVar11 = *(int *)(iVar4 + 0x18);
          uVar15 = *(undefined4 *)(iVar4 + 0x164);
          *(int *)((int)puVar3 + -0x50) = iVar9 + 0x170;
          *(int *)((int)puVar3 + -0x38) = iVar11 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar15);
          puVar10 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
          cVar18 = SBORROW4((int)puVar10,(int)*(uint **)((int)puVar3 + -0x50));
          *(int *)((int)puVar3 + -0x40) =
               *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
          *(int *)((int)puVar3 + -0x3c) =
               *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
          if (puVar10 == *(uint **)((int)puVar3 + -0x50)) {
            uVar12 = *(uint *)((int)puVar3 + -0x4c);
            uVar5 = *(uint *)((int)puVar3 + -0x48);
            uVar6 = *(uint *)((int)puVar3 + -0x44);
            *puVar13 = *(uint *)((int)puVar3 + -0x50);
            puVar13[1] = uVar12;
            puVar13[2] = uVar5;
            puVar13[3] = uVar6;
            uVar12 = *(uint *)((int)puVar3 + -0x3c);
            uVar5 = *(uint *)((int)puVar3 + -0x38);
            puVar13[4] = *(uint *)((int)puVar3 + -0x40);
            puVar13[5] = uVar12;
            puVar13[6] = uVar5;
            return puVar13;
          }
          uVar16 = 0xca56ef3;
          uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar2 = (uint *)0x0;
          puVar7 = (uint *)0x0;
          if (cVar18 == '\0') {
            *(undefined4 *)((int)puVar3 + -0x54) = uVar16;
            *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
            *(undefined4 *)((int)puVar3 + -0x5c) = 0;
            FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar3 + -0x7c));
            *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
            *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
            *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
            *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
            *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
            puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar2;
          }
        } while( true );
      }
      if ((puVar2[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
        iVar4 = FUN_0ca42594(puVar2);
        if (iVar4 < 0) {
          uVar5 = 0;
          puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar2,puVar7);
          uVar5 = puVar7[-1];
          unaff_r6 = (uint *)(uVar5 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar12 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar7,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,in_stack_ffffffe4);
            iVar4 = FUN_0ca42720(puVar2);
            if (iVar4 < 0) goto LAB_0ca56cc4;
            puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar2;
          }
          puVar7[-1] = uVar5 & 0xfffffffe;
          uVar5 = uVar5 & 0xfffffffc;
          puVar3 = puVar7 + -2;
          puVar2[7] = puVar2[7] - uVar5;
          puVar13 = (uint *)((int)puVar3 + uVar5);
          uVar12 = puVar13[1];
          if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar12 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar13 = uVar5;
            puVar13[1] = uVar12 | 2;
          }
          else {
            uVar12 = uVar12 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar13 + uVar12);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar13 + uVar12) != uVar12) goto LAB_0ca56cd8;
            uVar6 = puVar13[3];
            if (uVar6 == 0) goto LAB_0ca56d04;
            uVar8 = puVar13[2];
            *(uint *)(uVar6 + 8) = uVar8;
            if (uVar8 != 0) {
              *(uint *)(uVar8 + 0xc) = puVar13[3];
            }
            uVar5 = uVar5 + uVar12;
            puVar7[-1] = puVar7[-1] & 3 | uVar5;
            *unaff_r6 = uVar5;
            puVar13 = unaff_r6;
          }
          if ((int)(puVar7[-1] << 0x1e) < 0) {
            puVar3 = (uint *)((int)puVar3 - puVar7[-2]);
            uVar12 = puVar3[1];
            unaff_r6 = (uint *)(uVar12 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar7[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar6 = puVar3[3];
            if (uVar6 == 0) goto LAB_0ca56d0c;
            uVar8 = puVar3[2];
            *(uint *)(uVar6 + 8) = uVar8;
            if (uVar8 != 0) {
              *(uint *)(uVar8 + 0xc) = puVar3[3];
            }
            uVar5 = uVar5 + (uVar12 & 0xfffffffc);
            puVar3[1] = puVar3[1] & 3 | uVar5;
            *puVar13 = uVar5;
          }
          uVar5 = puVar3[1];
          uVar6 = uVar5 & 0xfffffffc;
          uVar12 = uVar5;
          if (uVar6 < 0x10) goto LAB_0ca56cec;
          uVar12 = uVar5 << 0x1f;
          if ((int)uVar12 < 0) goto LAB_0ca56cf8;
          if (uVar6 < 0x400000) {
            iVar9 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
            iVar4 = iVar9 + 0x2c;
          }
          else {
            iVar4 = 0x14c;
            iVar9 = 0x120;
          }
          uVar12 = iVar9 + (int)puVar2;
          uVar19 = CONCAT44(iVar4 + (int)puVar2,puVar3);
          uVar8 = iVar4 + (int)puVar2;
          uVar1 = *(uint *)(uVar12 + 0x34);
          if (*(uint *)(uVar12 + 0x34) == 0) {
            uVar6 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar5 = uVar1;
            uVar12 = *(uint *)(uVar5 + 4);
            if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar6 <= uVar12)) {
              *(uint **)(uVar8 + 8) = puVar3;
              puVar3[2] = uVar5;
              puVar3[3] = uVar8;
              *(uint **)(uVar5 + 0xc) = puVar3;
              goto LAB_0ca56be2;
            }
            uVar12 = *(uint *)(uVar5 + 8);
            uVar8 = uVar5;
            uVar1 = uVar12;
          } while (uVar12 != 0);
        }
        *(uint **)(uVar5 + 8) = puVar3;
        puVar3[2] = uVar12;
        puVar3[3] = uVar5;
LAB_0ca56be2:
        while (puVar3 = (uint *)FUN_0ca42720(puVar2), (int)puVar3 < 0) {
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
          iVar4 = (int)uVar19;
          *(int *)(uVar12 + 0x34) = iVar4;
          *(uint *)(iVar4 + 8) = uVar6;
          *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
        }
      }
      return puVar3;
    }
  }
  return puVar2;
}


