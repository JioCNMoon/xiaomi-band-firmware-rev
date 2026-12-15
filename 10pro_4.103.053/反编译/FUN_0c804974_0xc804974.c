// FUN_0c804974 @ 0xc804974  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c804974(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint *unaff_r4;
  uint *puVar13;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint uVar14;
  uint *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  puVar7 = puRam20114148;
  uVar14 = param_1[3];
  if ((int)puRam20114148[0x27] < (int)(uint)(puRam20114148[0x26] == 0)) {
    if (puRam20114148[0x26] != 0 || puRam20114148[0x27] != 0) {
      puRam20114148[0x26] = 0;
      puVar7[0x27] = 0;
    }
    uVar8 = 0;
    if (iRam20114144 == 0 && uRam20114140 == 0) {
      return param_1;
    }
  }
  else {
    FUN_0ca61a5c(2,&uStack_28);
    uVar5 = (uStack_28 - puVar7[0x30]) * 1000 + (int)((int)puStack_20 - puVar7[0x32]) / 1000000;
    uVar8 = uVar14 / 1000 - uVar5 / 1000;
    puVar7[0x2c] = uVar14 - uVar5;
    bVar20 = iRam20114144 == 0;
    bVar21 = uRam20114140 == uVar8;
    puVar7[0x27] = 0;
    puVar7[0x26] = uVar8;
    if (bVar20 && bVar21) {
      return (uint *)(uVar5 * 0x10624dd3);
    }
  }
  puVar13 = puRam20114148;
  uRam20114140 = uVar8;
  iRam20114144 = 0;
  if (puRam20114148 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puVar15 = (uint *)&stack0xfffffff0;
  uVar14 = puRam20114148[5];
  puRam20114148[5] = uVar14 + 1;
  puVar3 = puVar13 + 3;
  puVar6 = (uint *)*puVar3;
  puVar2 = puVar13;
  puVar12 = (uint *)*puVar6;
  puStack_20 = unaff_r4;
  uStack_1c = unaff_r5;
  if (puVar6 != puVar3) {
    do {
      if (((char)puVar6[4] == '\0') && ((code *)puVar6[2] != (code *)0x0)) {
        puVar2 = (uint *)(*(code *)puVar6[2])(1,puVar7 + 0x26,puVar6[3]);
      }
      bVar20 = puVar12 != puVar3;
      puVar6 = puVar12;
      puVar12 = (uint *)*puVar12;
    } while (bVar20);
    uVar14 = puVar13[5] - 1;
  }
  puVar13[5] = uVar14;
  if ((int)uVar14 < 1) {
    if ((char)puVar13[6] != '\0') {
      puVar2 = (uint *)puVar13[3];
      puVar6 = (uint *)*puVar2;
      puVar7 = puVar2;
      while (puVar12 = puVar6, puVar7 != puVar3) {
        if ((char)puVar7[4] == '\0') {
          puVar2 = puVar7;
          puVar6 = (uint *)*puVar12;
          puVar7 = puVar12;
        }
        else {
          puVar2 = (uint *)puVar7[1];
          puVar12[1] = (uint)puVar2;
          *puVar2 = *puVar7;
          puVar2 = (uint *)FUN_0ca57f88();
          puVar6 = (uint *)*puVar12;
          puVar7 = puVar12;
        }
      }
      *(undefined1 *)(puVar13 + 6) = 0;
    }
    if (*(char *)((int)puVar13 + 0x19) != '\0') {
      if ((code *)puVar13[2] != (code *)0x0) {
        (*(code *)puVar13[2])(puVar13);
      }
      puVar2 = (uint *)puVar13[3];
      iVar4 = (int)puVar2 - (int)puVar3;
      puVar6 = (uint *)*puVar2;
      puVar7 = puRam20133f48;
      while (puVar12 = puVar6, puRam20133f48 = puVar7, puVar2 != puVar3) {
        puVar7 = (uint *)puVar2[1];
        puVar12[1] = (uint)puVar7;
        *puVar7 = *puVar2;
        FUN_0ca57f88();
        iVar4 = (int)puVar12 - (int)puVar3;
        puVar6 = (uint *)*puVar12;
        puVar7 = puRam20133f48;
        puVar2 = puVar12;
      }
      cVar19 = SBORROW4((int)puVar2,(int)puVar3);
      cVar18 = iVar4 < 0;
      uVar14 = 0x20133f48;
      if (puVar13 == (uint *)0x0) {
        return puVar7;
      }
      iVar4 = FUN_0ca57a5c();
      if (iVar4 == 0) {
        uVar16 = 0xca56dc5;
        uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar4 = (int)((ulonglong)uVar22 >> 0x20);
        puVar3 = (uint *)uVar22;
        if (cVar18 != cVar19) goto code_r0x0ca56e66;
        puStack_24 = puVar13;
        puVar6 = &uStack_28;
        puVar2 = (uint *)(puVar3[1] & 0xfffffffc);
        uStack_28 = uVar14;
        puStack_20 = puVar7;
        if ((puVar3[1] & 1) == 0) {
          if ((uint *)0xf < puVar2) {
            puVar13 = (uint *)puVar3[3];
            puVar7 = (uint *)puVar13[2];
            if (puVar7 != puVar3) goto LAB_0ca56e2e;
            puVar13 = (uint *)puVar13[1];
            if (puVar2 < (uint *)((uint)puVar13 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar13 = (uint *)puVar7[2];
            if (puVar13 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar4 = (int)((ulonglong)uVar22 >> 0x20);
            *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar2;
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            puVar7 = *(uint **)((int)uVar22 + 4);
            if (*(uint **)(iVar4 + 0xc) < puVar7) {
              *(uint **)(iVar4 + 0xc) = puVar2;
            }
            return puVar7;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar2) {
          puVar7 = (uint *)(*(int *)(iVar4 + 8) + 1);
          *(uint **)(iVar4 + 8) = puVar7;
          *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar2;
          return puVar7;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar13[3];
          cVar18 = SBORROW4((int)unaff_r6,(int)puVar7);
          if (unaff_r6 == puVar7) {
            if (puVar13[1] < 4) goto LAB_0ca56e04;
            puVar13 = (uint *)(puVar13[1] & 0xfffffffc);
            cVar18 = SBORROW4((int)puVar13,(int)puVar2);
            if (puVar2 <= puVar13) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar19 = '\0';
          uVar16 = 0xca56e63;
          uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar15 = puVar6;
          if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar4 = (int)((ulonglong)uVar22 >> 0x20);
          puVar3 = (uint *)uVar22;
          *(undefined4 *)((int)puVar15 + -4) = uVar16;
          *(uint **)((int)puVar15 + -8) = puVar15;
          *(uint **)((int)puVar15 + -0xc) = unaff_r6;
          *(uint **)((int)puVar15 + -0x10) = puVar7;
          *(uint **)((int)puVar15 + -0x14) = puVar13;
          puVar13 = (uint *)0x0;
          puVar6 = (uint *)((int)puVar15 + -0x50);
          *(undefined4 *)((int)puVar15 + -0x4c) = 0;
          *(undefined4 *)((int)puVar15 + -0x48) = 0;
          *(undefined4 *)((int)puVar15 + -0x44) = 0;
          *(undefined4 *)((int)puVar15 + -0x40) = 0;
          *(undefined4 *)((int)puVar15 + -0x3c) = 0;
          *(undefined4 *)((int)puVar15 + -0x38) = 0;
          *(undefined4 *)((int)puVar15 + -0x50) = 0;
          FUN_0ca56f38(iVar4);
          FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar15 + -0x50));
          iVar10 = *(int *)(iVar4 + 0x14);
          *(int *)((int)puVar15 + -0x40) = *(int *)((int)puVar15 + -0x40) + 0x170;
          iVar11 = *(int *)(iVar4 + 0x18);
          uVar16 = *(undefined4 *)(iVar4 + 0x164);
          *(int *)((int)puVar15 + -0x50) = iVar10 + 0x170;
          *(int *)((int)puVar15 + -0x38) = iVar11 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar15 + -0x34),uVar16);
          puVar2 = (uint *)(*(int *)((int)puVar15 + -0x40) + *(int *)((int)puVar15 + -0x3c));
          cVar18 = SBORROW4((int)puVar2,(int)*(uint **)((int)puVar15 + -0x50));
          *(int *)((int)puVar15 + -0x40) =
               *(int *)((int)puVar15 + -0x40) - *(int *)((int)puVar15 + -0x20);
          *(int *)((int)puVar15 + -0x3c) =
               *(int *)((int)puVar15 + -0x20) + *(int *)((int)puVar15 + -0x3c);
          if (puVar2 == *(uint **)((int)puVar15 + -0x50)) {
            uVar14 = *(uint *)((int)puVar15 + -0x4c);
            uVar5 = *(uint *)((int)puVar15 + -0x48);
            uVar8 = *(uint *)((int)puVar15 + -0x44);
            *puVar3 = *(uint *)((int)puVar15 + -0x50);
            puVar3[1] = uVar14;
            puVar3[2] = uVar5;
            puVar3[3] = uVar8;
            uVar14 = *(uint *)((int)puVar15 + -0x3c);
            uVar5 = *(uint *)((int)puVar15 + -0x38);
            puVar3[4] = *(uint *)((int)puVar15 + -0x40);
            puVar3[5] = uVar14;
            puVar3[6] = uVar5;
            return puVar3;
          }
          uVar17 = 0xca56ef3;
          uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar7 = (uint *)0x0;
          if (cVar18 == '\0') {
            *(undefined4 *)((int)puVar15 + -0x54) = uVar17;
            *(undefined1 **)((int)puVar15 + -0x58) = (undefined1 *)((int)puVar15 + -0x50);
            *(undefined4 *)((int)puVar15 + -0x5c) = 0;
            FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar15 + -0x7c));
            *(undefined4 *)((int)puVar15 + -0x88) = *(undefined4 *)((int)puVar15 + -0x6c);
            *(undefined4 *)((int)puVar15 + -0x8c) = *(undefined4 *)((int)puVar15 + -0x78);
            *(undefined4 *)((int)puVar15 + -0x90) = *(undefined4 *)((int)puVar15 + -0x74);
            *(undefined4 *)((int)puVar15 + -0x94) = *(undefined4 *)((int)puVar15 + -0x7c);
            *(undefined4 *)((int)puVar15 + -0x98) = *(undefined4 *)((int)puVar15 + -0x70);
            puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar7;
          }
        } while( true );
      }
      if ((puVar7[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
        iVar4 = FUN_0ca42594(puVar7);
        if (iVar4 < 0) {
          uVar5 = 0;
          puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar7,puVar13);
          uVar5 = puVar13[-1];
          unaff_r6 = (uint *)(uVar5 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar14 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar13,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,uStack_1c);
            iVar4 = FUN_0ca42720(puVar7);
            if (iVar4 < 0) goto LAB_0ca56cc4;
            puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar7;
          }
          puVar13[-1] = uVar5 & 0xfffffffe;
          uVar5 = uVar5 & 0xfffffffc;
          puVar3 = puVar13 + -2;
          puVar7[7] = puVar7[7] - uVar5;
          puVar15 = (uint *)((int)puVar3 + uVar5);
          uVar14 = puVar15[1];
          if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar14 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar15 = uVar5;
            puVar15[1] = uVar14 | 2;
          }
          else {
            uVar14 = uVar14 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar15 + uVar14);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar15 + uVar14) != uVar14) goto LAB_0ca56cd8;
            uVar8 = puVar15[3];
            if (uVar8 == 0) goto LAB_0ca56d04;
            uVar9 = puVar15[2];
            *(uint *)(uVar8 + 8) = uVar9;
            if (uVar9 != 0) {
              *(uint *)(uVar9 + 0xc) = puVar15[3];
            }
            uVar5 = uVar5 + uVar14;
            puVar13[-1] = puVar13[-1] & 3 | uVar5;
            *unaff_r6 = uVar5;
            puVar15 = unaff_r6;
          }
          if ((int)(puVar13[-1] << 0x1e) < 0) {
            puVar3 = (uint *)((int)puVar3 - puVar13[-2]);
            uVar14 = puVar3[1];
            unaff_r6 = (uint *)(uVar14 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar13[-2] != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar8 = puVar3[3];
            if (uVar8 == 0) goto LAB_0ca56d0c;
            uVar9 = puVar3[2];
            *(uint *)(uVar8 + 8) = uVar9;
            if (uVar9 != 0) {
              *(uint *)(uVar9 + 0xc) = puVar3[3];
            }
            uVar5 = uVar5 + (uVar14 & 0xfffffffc);
            puVar3[1] = puVar3[1] & 3 | uVar5;
            *puVar15 = uVar5;
          }
          uVar5 = puVar3[1];
          uVar8 = uVar5 & 0xfffffffc;
          uVar14 = uVar5;
          if (uVar8 < 0x10) goto LAB_0ca56cec;
          uVar14 = uVar5 << 0x1f;
          if ((int)uVar14 < 0) goto LAB_0ca56cf8;
          if (uVar8 < 0x400000) {
            iVar10 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
            iVar4 = iVar10 + 0x2c;
          }
          else {
            iVar4 = 0x14c;
            iVar10 = 0x120;
          }
          uVar14 = iVar10 + (int)puVar7;
          uVar22 = CONCAT44(iVar4 + (int)puVar7,puVar3);
          uVar9 = iVar4 + (int)puVar7;
          uVar1 = *(uint *)(uVar14 + 0x34);
          if (*(uint *)(uVar14 + 0x34) == 0) {
            uVar8 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar5 = uVar1;
            uVar14 = *(uint *)(uVar5 + 4);
            if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar8 <= uVar14)) {
              *(uint **)(uVar9 + 8) = puVar3;
              puVar3[2] = uVar5;
              puVar3[3] = uVar9;
              *(uint **)(uVar5 + 0xc) = puVar3;
              goto LAB_0ca56be2;
            }
            uVar14 = *(uint *)(uVar5 + 8);
            uVar9 = uVar5;
            uVar1 = uVar14;
          } while (uVar14 != 0);
        }
        *(uint **)(uVar5 + 8) = puVar3;
        puVar3[2] = uVar14;
        puVar3[3] = uVar5;
LAB_0ca56be2:
        while (puVar3 = (uint *)FUN_0ca42720(puVar7), (int)puVar3 < 0) {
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
          uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar4 = (int)uVar22;
          *(int *)(uVar14 + 0x34) = iVar4;
          *(uint *)(iVar4 + 8) = uVar8;
          *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
        }
      }
      return puVar3;
    }
  }
  return puVar2;
}


