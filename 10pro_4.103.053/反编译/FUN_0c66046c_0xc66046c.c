// FUN_0c66046c @ 0xc66046c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c66046c(int param_1,undefined1 param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  uint *unaff_r4;
  uint *puVar14;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  puVar5 = (uint *)&stack0xfffffff0;
  *(undefined1 *)(param_1 + 0x55) = param_2;
  iVar4 = FUN_0c914388(0x2cc58eb0,0x2cc58ea4,param_1 + 0x48,0x12);
  if (iVar4 != 0x12) {
    FUN_0ca4ef40(3,0,0x2cc58ecc,0x2cc59350);
  }
  puVar14 = puRam20106e60;
  if (puRam20106e60 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar7 = puRam20106e60[5];
  puRam20106e60[5] = uVar7 + 1;
  puVar15 = puVar14 + 3;
  puVar9 = (uint *)*puVar15;
  puVar3 = puVar14;
  puVar13 = (uint *)*puVar9;
  puStack_20 = unaff_r4;
  uStack_1c = unaff_r5;
  if (puVar9 != puVar15) {
    do {
      if (((char)puVar9[4] == '\0') && ((code *)puVar9[2] != (code *)0x0)) {
        puVar3 = (uint *)(*(code *)puVar9[2])(1,param_1 + 0x55,puVar9[3]);
      }
      bVar20 = puVar13 != puVar15;
      puVar9 = puVar13;
      puVar13 = (uint *)*puVar13;
    } while (bVar20);
    uVar7 = puVar14[5] - 1;
  }
  puVar14[5] = uVar7;
  if ((int)uVar7 < 1) {
    if ((char)puVar14[6] != '\0') {
      puVar3 = (uint *)puVar14[3];
      puVar13 = (uint *)*puVar3;
      puVar9 = puVar3;
      while (puVar1 = puVar13, puVar9 != puVar15) {
        if ((char)puVar9[4] == '\0') {
          puVar3 = puVar9;
          puVar13 = (uint *)*puVar1;
          puVar9 = puVar1;
        }
        else {
          puVar3 = (uint *)puVar9[1];
          puVar1[1] = (uint)puVar3;
          *puVar3 = *puVar9;
          puVar3 = (uint *)FUN_0ca57f88();
          puVar13 = (uint *)*puVar1;
          puVar9 = puVar1;
        }
      }
      *(undefined1 *)(puVar14 + 6) = 0;
    }
    if (*(char *)((int)puVar14 + 0x19) != '\0') {
      if ((code *)puVar14[2] != (code *)0x0) {
        (*(code *)puVar14[2])(puVar14);
      }
      puVar9 = (uint *)puVar14[3];
      iVar4 = (int)puVar9 - (int)puVar15;
      puVar13 = (uint *)*puVar9;
      puVar3 = puRam20133f48;
      while (puVar1 = puVar13, puRam20133f48 = puVar3, puVar9 != puVar15) {
        puVar3 = (uint *)puVar9[1];
        puVar1[1] = (uint)puVar3;
        *puVar3 = *puVar9;
        FUN_0ca57f88();
        iVar4 = (int)puVar1 - (int)puVar15;
        puVar13 = (uint *)*puVar1;
        puVar3 = puRam20133f48;
        puVar9 = puVar1;
      }
      cVar19 = SBORROW4((int)puVar9,(int)puVar15);
      cVar18 = iVar4 < 0;
      uVar7 = 0x20133f48;
      if (puVar14 == (uint *)0x0) {
        return puVar3;
      }
      iVar4 = FUN_0ca57a5c();
      if (iVar4 == 0) {
        uVar16 = 0xca56dc5;
        uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar4 = (int)((ulonglong)uVar21 >> 0x20);
        puVar15 = (uint *)uVar21;
        if (cVar18 != cVar19) goto code_r0x0ca56e66;
        puStack_24 = puVar14;
        puVar13 = &uStack_28;
        puVar9 = (uint *)(puVar15[1] & 0xfffffffc);
        uStack_28 = uVar7;
        puStack_20 = puVar3;
        if ((puVar15[1] & 1) == 0) {
          if ((uint *)0xf < puVar9) {
            puVar14 = (uint *)puVar15[3];
            puVar3 = (uint *)puVar14[2];
            if (puVar3 != puVar15) goto LAB_0ca56e2e;
            puVar14 = (uint *)puVar14[1];
            if (puVar9 < (uint *)((uint)puVar14 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar14 = (uint *)puVar3[2];
            if (puVar14 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar4 = (int)((ulonglong)uVar21 >> 0x20);
            *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar9;
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            puVar5 = *(uint **)((int)uVar21 + 4);
            if (*(uint **)(iVar4 + 0xc) < puVar5) {
              *(uint **)(iVar4 + 0xc) = puVar9;
            }
            return puVar5;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar9) {
          puVar5 = (uint *)(*(int *)(iVar4 + 8) + 1);
          *(uint **)(iVar4 + 8) = puVar5;
          *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar9;
          return puVar5;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar14[3];
          cVar18 = SBORROW4((int)unaff_r6,(int)puVar3);
          if (unaff_r6 == puVar3) {
            if (puVar14[1] < 4) goto LAB_0ca56e04;
            puVar14 = (uint *)(puVar14[1] & 0xfffffffc);
            cVar18 = SBORROW4((int)puVar14,(int)puVar9);
            if (puVar9 <= puVar14) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar19 = '\0';
          uVar16 = 0xca56e63;
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar5 = puVar13;
          if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar4 = (int)((ulonglong)uVar21 >> 0x20);
          puVar15 = (uint *)uVar21;
          *(undefined4 *)((int)puVar5 + -4) = uVar16;
          *(uint **)((int)puVar5 + -8) = puVar5;
          *(uint **)((int)puVar5 + -0xc) = unaff_r6;
          *(uint **)((int)puVar5 + -0x10) = puVar3;
          *(uint **)((int)puVar5 + -0x14) = puVar14;
          puVar14 = (uint *)0x0;
          puVar13 = (uint *)((int)puVar5 + -0x50);
          *(undefined4 *)((int)puVar5 + -0x4c) = 0;
          *(undefined4 *)((int)puVar5 + -0x48) = 0;
          *(undefined4 *)((int)puVar5 + -0x44) = 0;
          *(undefined4 *)((int)puVar5 + -0x40) = 0;
          *(undefined4 *)((int)puVar5 + -0x3c) = 0;
          *(undefined4 *)((int)puVar5 + -0x38) = 0;
          *(undefined4 *)((int)puVar5 + -0x50) = 0;
          FUN_0ca56f38(iVar4);
          FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
          iVar11 = *(int *)(iVar4 + 0x14);
          *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
          iVar12 = *(int *)(iVar4 + 0x18);
          uVar16 = *(undefined4 *)(iVar4 + 0x164);
          *(int *)((int)puVar5 + -0x50) = iVar11 + 0x170;
          *(int *)((int)puVar5 + -0x38) = iVar12 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar16);
          puVar9 = (uint *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
          cVar18 = SBORROW4((int)puVar9,(int)*(uint **)((int)puVar5 + -0x50));
          *(int *)((int)puVar5 + -0x40) =
               *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
          *(int *)((int)puVar5 + -0x3c) =
               *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
          if (puVar9 == *(uint **)((int)puVar5 + -0x50)) {
            uVar7 = *(uint *)((int)puVar5 + -0x4c);
            uVar6 = *(uint *)((int)puVar5 + -0x48);
            uVar8 = *(uint *)((int)puVar5 + -0x44);
            *puVar15 = *(uint *)((int)puVar5 + -0x50);
            puVar15[1] = uVar7;
            puVar15[2] = uVar6;
            puVar15[3] = uVar8;
            uVar7 = *(uint *)((int)puVar5 + -0x3c);
            uVar6 = *(uint *)((int)puVar5 + -0x38);
            puVar15[4] = *(uint *)((int)puVar5 + -0x40);
            puVar15[5] = uVar7;
            puVar15[6] = uVar6;
            return puVar15;
          }
          uVar17 = 0xca56ef3;
          uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar3 = (uint *)0x0;
          if (cVar18 == '\0') {
            *(undefined4 *)((int)puVar5 + -0x54) = uVar17;
            *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
            *(undefined4 *)((int)puVar5 + -0x5c) = 0;
            FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar5 + -0x7c));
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
      if ((puVar3[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
        iVar4 = FUN_0ca42594(puVar3);
        if (iVar4 < 0) {
          uVar6 = 0;
          puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar3,puVar14);
          uVar6 = puVar14[-1];
          unaff_r6 = (uint *)(uVar6 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar7 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar14,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
            iVar4 = FUN_0ca42720(puVar3);
            if (iVar4 < 0) goto LAB_0ca56cc4;
            puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar5;
          }
          puVar14[-1] = uVar6 & 0xfffffffe;
          uVar6 = uVar6 & 0xfffffffc;
          puVar5 = puVar14 + -2;
          puVar3[7] = puVar3[7] - uVar6;
          puVar15 = (uint *)((int)puVar5 + uVar6);
          uVar7 = puVar15[1];
          if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar7 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar15 = uVar6;
            puVar15[1] = uVar7 | 2;
          }
          else {
            uVar7 = uVar7 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar15 + uVar7);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar15 + uVar7) != uVar7) goto LAB_0ca56cd8;
            uVar8 = puVar15[3];
            if (uVar8 == 0) goto LAB_0ca56d04;
            uVar10 = puVar15[2];
            *(uint *)(uVar8 + 8) = uVar10;
            if (uVar10 != 0) {
              *(uint *)(uVar10 + 0xc) = puVar15[3];
            }
            uVar6 = uVar6 + uVar7;
            puVar14[-1] = puVar14[-1] & 3 | uVar6;
            *unaff_r6 = uVar6;
            puVar15 = unaff_r6;
          }
          if ((int)(puVar14[-1] << 0x1e) < 0) {
            puVar5 = (uint *)((int)puVar5 - puVar14[-2]);
            uVar7 = puVar5[1];
            unaff_r6 = (uint *)(uVar7 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar14[-2] != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar8 = puVar5[3];
            if (uVar8 == 0) goto LAB_0ca56d0c;
            uVar10 = puVar5[2];
            *(uint *)(uVar8 + 8) = uVar10;
            if (uVar10 != 0) {
              *(uint *)(uVar10 + 0xc) = puVar5[3];
            }
            uVar6 = uVar6 + (uVar7 & 0xfffffffc);
            puVar5[1] = puVar5[1] & 3 | uVar6;
            *puVar15 = uVar6;
          }
          uVar6 = puVar5[1];
          uVar8 = uVar6 & 0xfffffffc;
          uVar7 = uVar6;
          if (uVar8 < 0x10) goto LAB_0ca56cec;
          uVar7 = uVar6 << 0x1f;
          if ((int)uVar7 < 0) goto LAB_0ca56cf8;
          if (uVar8 < 0x400000) {
            iVar11 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
            iVar4 = iVar11 + 0x2c;
          }
          else {
            iVar4 = 0x14c;
            iVar11 = 0x120;
          }
          uVar7 = iVar11 + (int)puVar3;
          uVar21 = CONCAT44(iVar4 + (int)puVar3,puVar5);
          uVar10 = iVar4 + (int)puVar3;
          uVar2 = *(uint *)(uVar7 + 0x34);
          if (*(uint *)(uVar7 + 0x34) == 0) {
            uVar8 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar6 = uVar2;
            uVar7 = *(uint *)(uVar6 + 4);
            if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar8 <= uVar7)) {
              *(uint **)(uVar10 + 8) = puVar5;
              puVar5[2] = uVar6;
              puVar5[3] = uVar10;
              *(uint **)(uVar6 + 0xc) = puVar5;
              goto LAB_0ca56be2;
            }
            uVar7 = *(uint *)(uVar6 + 8);
            uVar10 = uVar6;
            uVar2 = uVar7;
          } while (uVar7 != 0);
        }
        *(uint **)(uVar6 + 8) = puVar5;
        puVar5[2] = uVar7;
        puVar5[3] = uVar6;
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
          uVar8 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar4 = (int)uVar21;
          *(int *)(uVar7 + 0x34) = iVar4;
          *(uint *)(iVar4 + 8) = uVar8;
          *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
        }
      }
      return puVar5;
    }
  }
  return puVar3;
}


