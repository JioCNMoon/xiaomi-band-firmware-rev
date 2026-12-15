// FUN_0c660554 @ 0xc660554  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c660554(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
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
  
  if ((param_1 == (uint *)0x0) || (param_1[0x45] == 0)) {
    return param_1;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  if ((puRam20106e60 == (uint *)0x0) || (*(char *)(param_1[0x45] + 8) != '\x04')) {
    return param_1;
  }
  puVar9 = puRam20106e60 + 0x12;
  *puVar9 = 0;
  iVar3 = FUN_0c914388(0x2cc58eb0,0x2cc58ea4,puVar9,0x12);
  if (iVar3 != 0x12) {
    FUN_0ca4ef40(3,0,0x2cc58ecc,0x2cc59350);
  }
  puVar14 = puRam20106e60;
  if (puRam20106e60 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar6 = puRam20106e60[5];
  puRam20106e60[5] = uVar6 + 1;
  puVar15 = puVar14 + 3;
  puVar8 = (uint *)*puVar15;
  puVar2 = puVar14;
  puVar13 = (uint *)*puVar8;
  puStack_20 = unaff_r4;
  uStack_1c = unaff_r5;
  if (puVar8 != puVar15) {
    do {
      if (((char)puVar8[4] == '\0') && ((code *)puVar8[2] != (code *)0x0)) {
        puVar2 = (uint *)(*(code *)puVar8[2])(0,puVar9,puVar8[3]);
      }
      bVar20 = puVar13 != puVar15;
      puVar8 = puVar13;
      puVar13 = (uint *)*puVar13;
    } while (bVar20);
    uVar6 = puVar14[5] - 1;
  }
  puVar14[5] = uVar6;
  if ((int)uVar6 < 1) {
    if ((char)puVar14[6] != '\0') {
      puVar2 = (uint *)puVar14[3];
      puVar8 = (uint *)*puVar2;
      puVar9 = puVar2;
      while (puVar13 = puVar8, puVar9 != puVar15) {
        if ((char)puVar9[4] == '\0') {
          puVar2 = puVar9;
          puVar8 = (uint *)*puVar13;
          puVar9 = puVar13;
        }
        else {
          puVar2 = (uint *)puVar9[1];
          puVar13[1] = (uint)puVar2;
          *puVar2 = *puVar9;
          puVar2 = (uint *)FUN_0ca57f88();
          puVar8 = (uint *)*puVar13;
          puVar9 = puVar13;
        }
      }
      *(undefined1 *)(puVar14 + 6) = 0;
    }
    if (*(char *)((int)puVar14 + 0x19) != '\0') {
      if ((code *)puVar14[2] != (code *)0x0) {
        (*(code *)puVar14[2])(puVar14);
      }
      puVar2 = (uint *)puVar14[3];
      iVar3 = (int)puVar2 - (int)puVar15;
      puVar8 = (uint *)*puVar2;
      puVar9 = puRam20133f48;
      while (puVar13 = puVar8, puRam20133f48 = puVar9, puVar2 != puVar15) {
        puVar9 = (uint *)puVar2[1];
        puVar13[1] = (uint)puVar9;
        *puVar9 = *puVar2;
        FUN_0ca57f88();
        iVar3 = (int)puVar13 - (int)puVar15;
        puVar8 = (uint *)*puVar13;
        puVar9 = puRam20133f48;
        puVar2 = puVar13;
      }
      cVar19 = SBORROW4((int)puVar2,(int)puVar15);
      cVar18 = iVar3 < 0;
      uVar6 = 0x20133f48;
      if (puVar14 == (uint *)0x0) {
        return puVar9;
      }
      iVar3 = FUN_0ca57a5c();
      if (iVar3 == 0) {
        uVar16 = 0xca56dc5;
        uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar3 = (int)((ulonglong)uVar21 >> 0x20);
        puVar15 = (uint *)uVar21;
        if (cVar18 != cVar19) goto code_r0x0ca56e66;
        puStack_24 = puVar14;
        puVar8 = &uStack_28;
        puVar2 = (uint *)(puVar15[1] & 0xfffffffc);
        uStack_28 = uVar6;
        puStack_20 = puVar9;
        if ((puVar15[1] & 1) == 0) {
          if ((uint *)0xf < puVar2) {
            puVar14 = (uint *)puVar15[3];
            puVar9 = (uint *)puVar14[2];
            if (puVar9 != puVar15) goto LAB_0ca56e2e;
            puVar14 = (uint *)puVar14[1];
            if (puVar2 < (uint *)((uint)puVar14 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar14 = (uint *)puVar9[2];
            if (puVar14 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar3 = (int)((ulonglong)uVar21 >> 0x20);
            *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar2;
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            puVar4 = *(uint **)((int)uVar21 + 4);
            if (*(uint **)(iVar3 + 0xc) < puVar4) {
              *(uint **)(iVar3 + 0xc) = puVar2;
            }
            return puVar4;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar2) {
          puVar4 = (uint *)(*(int *)(iVar3 + 8) + 1);
          *(uint **)(iVar3 + 8) = puVar4;
          *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar2;
          return puVar4;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar14[3];
          cVar18 = SBORROW4((int)unaff_r6,(int)puVar9);
          if (unaff_r6 == puVar9) {
            if (puVar14[1] < 4) goto LAB_0ca56e04;
            puVar14 = (uint *)(puVar14[1] & 0xfffffffc);
            cVar18 = SBORROW4((int)puVar14,(int)puVar2);
            if (puVar2 <= puVar14) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar19 = '\0';
          uVar16 = 0xca56e63;
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar4 = puVar8;
          if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar3 = (int)((ulonglong)uVar21 >> 0x20);
          puVar15 = (uint *)uVar21;
          *(undefined4 *)((int)puVar4 + -4) = uVar16;
          *(uint **)((int)puVar4 + -8) = puVar4;
          *(uint **)((int)puVar4 + -0xc) = unaff_r6;
          *(uint **)((int)puVar4 + -0x10) = puVar9;
          *(uint **)((int)puVar4 + -0x14) = puVar14;
          puVar14 = (uint *)0x0;
          puVar8 = (uint *)((int)puVar4 + -0x50);
          *(undefined4 *)((int)puVar4 + -0x4c) = 0;
          *(undefined4 *)((int)puVar4 + -0x48) = 0;
          *(undefined4 *)((int)puVar4 + -0x44) = 0;
          *(undefined4 *)((int)puVar4 + -0x40) = 0;
          *(undefined4 *)((int)puVar4 + -0x3c) = 0;
          *(undefined4 *)((int)puVar4 + -0x38) = 0;
          *(undefined4 *)((int)puVar4 + -0x50) = 0;
          FUN_0ca56f38(iVar3);
          FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
          iVar11 = *(int *)(iVar3 + 0x14);
          *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
          iVar12 = *(int *)(iVar3 + 0x18);
          uVar16 = *(undefined4 *)(iVar3 + 0x164);
          *(int *)((int)puVar4 + -0x50) = iVar11 + 0x170;
          *(int *)((int)puVar4 + -0x38) = iVar12 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar16);
          puVar2 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
          cVar18 = SBORROW4((int)puVar2,(int)*(uint **)((int)puVar4 + -0x50));
          *(int *)((int)puVar4 + -0x40) =
               *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
          *(int *)((int)puVar4 + -0x3c) =
               *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
          if (puVar2 == *(uint **)((int)puVar4 + -0x50)) {
            uVar6 = *(uint *)((int)puVar4 + -0x4c);
            uVar5 = *(uint *)((int)puVar4 + -0x48);
            uVar7 = *(uint *)((int)puVar4 + -0x44);
            *puVar15 = *(uint *)((int)puVar4 + -0x50);
            puVar15[1] = uVar6;
            puVar15[2] = uVar5;
            puVar15[3] = uVar7;
            uVar6 = *(uint *)((int)puVar4 + -0x3c);
            uVar5 = *(uint *)((int)puVar4 + -0x38);
            puVar15[4] = *(uint *)((int)puVar4 + -0x40);
            puVar15[5] = uVar6;
            puVar15[6] = uVar5;
            return puVar15;
          }
          uVar17 = 0xca56ef3;
          uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar9 = (uint *)0x0;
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
      if ((puVar9[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
        iVar3 = FUN_0ca42594(puVar9);
        if (iVar3 < 0) {
          uVar5 = 0;
          puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar9,puVar14);
          uVar5 = puVar14[-1];
          unaff_r6 = (uint *)(uVar5 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar6 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar14,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
            iVar3 = FUN_0ca42720(puVar9);
            if (iVar3 < 0) goto LAB_0ca56cc4;
            puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar4;
          }
          puVar14[-1] = uVar5 & 0xfffffffe;
          uVar5 = uVar5 & 0xfffffffc;
          puVar4 = puVar14 + -2;
          puVar9[7] = puVar9[7] - uVar5;
          puVar15 = (uint *)((int)puVar4 + uVar5);
          uVar6 = puVar15[1];
          if ((int)(uVar6 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar6 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar15 = uVar5;
            puVar15[1] = uVar6 | 2;
          }
          else {
            uVar6 = uVar6 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar15 + uVar6);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar15 + uVar6) != uVar6) goto LAB_0ca56cd8;
            uVar7 = puVar15[3];
            if (uVar7 == 0) goto LAB_0ca56d04;
            uVar10 = puVar15[2];
            *(uint *)(uVar7 + 8) = uVar10;
            if (uVar10 != 0) {
              *(uint *)(uVar10 + 0xc) = puVar15[3];
            }
            uVar5 = uVar5 + uVar6;
            puVar14[-1] = puVar14[-1] & 3 | uVar5;
            *unaff_r6 = uVar5;
            puVar15 = unaff_r6;
          }
          if ((int)(puVar14[-1] << 0x1e) < 0) {
            puVar4 = (uint *)((int)puVar4 - puVar14[-2]);
            uVar6 = puVar4[1];
            unaff_r6 = (uint *)(uVar6 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar14[-2] != (uVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar7 = puVar4[3];
            if (uVar7 == 0) goto LAB_0ca56d0c;
            uVar10 = puVar4[2];
            *(uint *)(uVar7 + 8) = uVar10;
            if (uVar10 != 0) {
              *(uint *)(uVar10 + 0xc) = puVar4[3];
            }
            uVar5 = uVar5 + (uVar6 & 0xfffffffc);
            puVar4[1] = puVar4[1] & 3 | uVar5;
            *puVar15 = uVar5;
          }
          uVar5 = puVar4[1];
          uVar7 = uVar5 & 0xfffffffc;
          uVar6 = uVar5;
          if (uVar7 < 0x10) goto LAB_0ca56cec;
          uVar6 = uVar5 << 0x1f;
          if ((int)uVar6 < 0) goto LAB_0ca56cf8;
          if (uVar7 < 0x400000) {
            iVar11 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
            iVar3 = iVar11 + 0x2c;
          }
          else {
            iVar3 = 0x14c;
            iVar11 = 0x120;
          }
          uVar6 = iVar11 + (int)puVar9;
          uVar21 = CONCAT44(iVar3 + (int)puVar9,puVar4);
          uVar10 = iVar3 + (int)puVar9;
          uVar1 = *(uint *)(uVar6 + 0x34);
          if (*(uint *)(uVar6 + 0x34) == 0) {
            uVar7 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar5 = uVar1;
            uVar6 = *(uint *)(uVar5 + 4);
            if ((uVar6 == 0) || (uVar6 = uVar6 & 0xfffffffc, uVar7 <= uVar6)) {
              *(uint **)(uVar10 + 8) = puVar4;
              puVar4[2] = uVar5;
              puVar4[3] = uVar10;
              *(uint **)(uVar5 + 0xc) = puVar4;
              goto LAB_0ca56be2;
            }
            uVar6 = *(uint *)(uVar5 + 8);
            uVar10 = uVar5;
            uVar1 = uVar6;
          } while (uVar6 != 0);
        }
        *(uint **)(uVar5 + 8) = puVar4;
        puVar4[2] = uVar6;
        puVar4[3] = uVar5;
LAB_0ca56be2:
        while (puVar4 = (uint *)FUN_0ca42720(puVar9), (int)puVar4 < 0) {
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
          iVar3 = (int)uVar21;
          *(int *)(uVar6 + 0x34) = iVar3;
          *(uint *)(iVar3 + 8) = uVar7;
          *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
        }
      }
      return puVar4;
    }
  }
  return puVar2;
}


