// FUN_0c71675c @ 0xc71675c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c71675c(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  uint uVar13;
  uint *unaff_r6;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  if ((int)param_1[0xb] < 0) {
    puStack_20 = (uint *)0x2cdd6a5c;
    FUN_0ca4ef40(3,0,0x2cc7cce0,0x2cc452d0);
    uVar13 = *(uint *)param_1[0x3b];
  }
  else {
    uVar13 = *param_1;
    FUN_0c718af0(uVar13);
    iVar1 = FUN_0c27ffe0(uRam2010a728,param_1,param_1[0x37],0);
    if (iVar1 != 0) {
      puStack_20 = (uint *)0x2cdd6a5c;
      FUN_0ca4ef40(4,0,0x2cc7ccf8,0x2cc452d0);
    }
    FUN_0c27f214(param_1);
    FUN_0ca57f88(param_1);
    param_1 = (uint *)FUN_0ca57fd4(0x40);
    uVar12 = uRam2010a728;
    if (param_1 == (uint *)0x0) {
      puStack_20 = (uint *)0x2cdd6a5c;
      FUN_0ca4ef40(3,0,0x2cc53acc,0x2cc452d0);
      puVar3 = puRam20133f48;
      cVar18 = SCARRY4((int)&puStack_18,4);
      cVar17 = (int)&stack0xffffffec < 0;
      uVar10 = 0x20133f48;
      if (uVar13 == 0) {
        return puRam20133f48;
      }
      puVar2 = (uint *)&stack0xfffffff0;
      iVar1 = FUN_0ca57a5c();
      if (iVar1 == 0) {
        uVar12 = 0xca56dc5;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar1 = (int)((ulonglong)uVar19 >> 0x20);
        puVar4 = (uint *)uVar19;
        if (cVar17 != cVar18) goto code_r0x0ca56e66;
        puStack_20 = puVar3;
        puVar14 = &uStack_28;
        uVar5 = puVar4[1] & 0xfffffffc;
        uStack_28 = uVar10;
        uStack_24 = uVar13;
        puStack_18 = (undefined1 *)puVar2;
        if ((puVar4[1] & 1) == 0) {
          if (0xf < uVar5) {
            uVar13 = puVar4[3];
            puVar3 = *(uint **)(uVar13 + 8);
            if (puVar3 != puVar4) goto LAB_0ca56e2e;
            uVar13 = *(uint *)(uVar13 + 4);
            if (uVar5 < (uVar13 & 0xfffffffc)) goto LAB_0ca56e36;
            uVar13 = puVar3[2];
            if (uVar13 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar1 = (int)((ulonglong)uVar19 >> 0x20);
            *(uint *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + uVar5;
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
            puVar3 = *(uint **)((int)uVar19 + 4);
            if (*(uint **)(iVar1 + 0xc) < puVar3) {
              *(uint *)(iVar1 + 0xc) = uVar5;
            }
            return puVar3;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar5) {
          puVar3 = (uint *)(*(int *)(iVar1 + 8) + 1);
          *(uint **)(iVar1 + 8) = puVar3;
          *(uint *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + uVar5;
          return puVar3;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = *(uint **)(uVar13 + 0xc);
          cVar17 = SBORROW4((int)unaff_r6,(int)puVar3);
          if (unaff_r6 == puVar3) {
            if (*(uint *)(uVar13 + 4) < 4) goto LAB_0ca56e04;
            uVar13 = *(uint *)(uVar13 + 4) & 0xfffffffc;
            cVar17 = SBORROW4(uVar13,uVar5);
            if (uVar5 <= uVar13) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar18 = '\0';
          uVar12 = 0xca56e63;
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar2 = puVar14;
          if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar1 = (int)((ulonglong)uVar19 >> 0x20);
          puVar4 = (uint *)uVar19;
          *(undefined4 *)((int)puVar2 + -4) = uVar12;
          *(uint **)((int)puVar2 + -8) = puVar2;
          *(uint **)((int)puVar2 + -0xc) = unaff_r6;
          *(uint **)((int)puVar2 + -0x10) = puVar3;
          *(uint *)((int)puVar2 + -0x14) = uVar13;
          puVar14 = (uint *)((int)puVar2 + -0x50);
          *(undefined4 *)((int)puVar2 + -0x4c) = 0;
          *(undefined4 *)((int)puVar2 + -0x48) = 0;
          *(undefined4 *)((int)puVar2 + -0x44) = 0;
          *(undefined4 *)((int)puVar2 + -0x40) = 0;
          *(undefined4 *)((int)puVar2 + -0x3c) = 0;
          *(undefined4 *)((int)puVar2 + -0x38) = 0;
          *(undefined4 *)((int)puVar2 + -0x50) = 0;
          FUN_0ca56f38(iVar1);
          FUN_0ca572b0(iVar1,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
          iVar6 = *(int *)(iVar1 + 0x14);
          *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
          iVar9 = *(int *)(iVar1 + 0x18);
          uVar12 = *(undefined4 *)(iVar1 + 0x164);
          *(int *)((int)puVar2 + -0x50) = iVar6 + 0x170;
          *(int *)((int)puVar2 + -0x38) = iVar9 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar12);
          uVar5 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
          cVar17 = SBORROW4(uVar5,*(uint *)((int)puVar2 + -0x50));
          *(int *)((int)puVar2 + -0x40) =
               *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
          *(int *)((int)puVar2 + -0x3c) =
               *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
          if (uVar5 == *(uint *)((int)puVar2 + -0x50)) {
            uVar13 = *(uint *)((int)puVar2 + -0x4c);
            uVar10 = *(uint *)((int)puVar2 + -0x48);
            uVar5 = *(uint *)((int)puVar2 + -0x44);
            *puVar4 = *(uint *)((int)puVar2 + -0x50);
            puVar4[1] = uVar13;
            puVar4[2] = uVar10;
            puVar4[3] = uVar5;
            uVar13 = *(uint *)((int)puVar2 + -0x3c);
            uVar10 = *(uint *)((int)puVar2 + -0x38);
            puVar4[4] = *(uint *)((int)puVar2 + -0x40);
            puVar4[5] = uVar13;
            puVar4[6] = uVar10;
            return puVar4;
          }
          uVar16 = 0xca56ef3;
          uVar12 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar3 = (uint *)0x0;
          uVar13 = 0;
          if (cVar17 == '\0') {
            *(undefined4 *)((int)puVar2 + -0x54) = uVar16;
            *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
            *(undefined4 *)((int)puVar2 + -0x5c) = 0;
            FUN_0ca5553c(uVar12,(undefined1 *)((int)puVar2 + -0x7c));
            *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
            *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
            *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
            *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
            *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
            puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar3;
          }
        } while( true );
      }
      if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
        iVar1 = FUN_0ca42594(puVar3);
        if (iVar1 < 0) {
          uVar13 = 0;
          iVar1 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar3,uVar13);
          uVar5 = *(uint *)(uVar13 - 4);
          unaff_r6 = (uint *)(uVar5 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar10 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar13,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,uStack_24,puStack_20,uStack_1c);
            iVar1 = FUN_0ca42720(puVar3);
            if (iVar1 < 0) goto LAB_0ca56cc4;
            puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar3;
          }
          *(uint *)(uVar13 - 4) = uVar5 & 0xfffffffe;
          uVar5 = uVar5 & 0xfffffffc;
          iVar1 = uVar13 - 8;
          puVar3[7] = puVar3[7] - uVar5;
          puVar2 = (uint *)(iVar1 + uVar5);
          uVar10 = puVar2[1];
          if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar10 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar2 = uVar5;
            puVar2[1] = uVar10 | 2;
          }
          else {
            uVar10 = uVar10 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar2 + uVar10);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar2 + uVar10) != uVar10) goto LAB_0ca56cd8;
            uVar7 = puVar2[3];
            if (uVar7 == 0) goto LAB_0ca56d04;
            uVar15 = puVar2[2];
            *(uint *)(uVar7 + 8) = uVar15;
            if (uVar15 != 0) {
              *(uint *)(uVar15 + 0xc) = puVar2[3];
            }
            uVar5 = uVar5 + uVar10;
            *(uint *)(uVar13 - 4) = *(uint *)(uVar13 - 4) & 3 | uVar5;
            *unaff_r6 = uVar5;
            puVar2 = unaff_r6;
          }
          if (*(int *)(uVar13 - 4) << 0x1e < 0) {
            iVar1 = iVar1 - *(uint *)(uVar13 - 8);
            uVar10 = *(uint *)(iVar1 + 4);
            unaff_r6 = (uint *)(uVar10 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(uVar13 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar7 = *(uint *)(iVar1 + 0xc);
            if (uVar7 == 0) goto LAB_0ca56d0c;
            iVar6 = *(int *)(iVar1 + 8);
            *(int *)(uVar7 + 8) = iVar6;
            if (iVar6 != 0) {
              *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
            }
            uVar5 = uVar5 + (uVar10 & 0xfffffffc);
            *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 3 | uVar5;
            *puVar2 = uVar5;
          }
          uVar13 = *(uint *)(iVar1 + 4);
          uVar5 = uVar13 & 0xfffffffc;
          uVar10 = uVar13;
          if (uVar5 < 0x10) goto LAB_0ca56cec;
          uVar10 = uVar13 << 0x1f;
          if ((int)uVar10 < 0) goto LAB_0ca56cf8;
          if (uVar5 < 0x400000) {
            iVar9 = (0x1f - LZCOUNT(uVar13 >> 4)) * 0x10;
            iVar6 = iVar9 + 0x2c;
          }
          else {
            iVar6 = 0x14c;
            iVar9 = 0x120;
          }
          uVar10 = iVar9 + (int)puVar3;
          uVar19 = CONCAT44(iVar6 + (int)puVar3,iVar1);
          uVar7 = iVar6 + (int)puVar3;
          uVar15 = *(uint *)(uVar10 + 0x34);
          if (*(uint *)(uVar10 + 0x34) == 0) {
            uVar7 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar13 = uVar15;
            uVar10 = *(uint *)(uVar13 + 4);
            if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar5 <= uVar10)) {
              *(int *)(uVar7 + 8) = iVar1;
              *(uint *)(iVar1 + 8) = uVar13;
              *(uint *)(iVar1 + 0xc) = uVar7;
              *(int *)(uVar13 + 0xc) = iVar1;
              goto LAB_0ca56be2;
            }
            uVar10 = *(uint *)(uVar13 + 8);
            uVar7 = uVar13;
            uVar15 = uVar10;
          } while (uVar10 != 0);
        }
        *(int *)(uVar13 + 8) = iVar1;
        *(uint *)(iVar1 + 8) = uVar10;
        *(uint *)(iVar1 + 0xc) = uVar13;
LAB_0ca56be2:
        while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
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
          uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar1 = (int)uVar19;
          *(int *)(uVar10 + 0x34) = iVar1;
          *(uint *)(iVar1 + 8) = uVar7;
          *(int *)(iVar1 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
        }
      }
      return puVar2;
    }
    uRam2010a720 = 0;
    uRam2010a71c = 0;
    uRam2010a718 = 0;
    *param_1 = uVar13;
    iVar1 = FUN_0c27e734(uVar12,param_1,0xc716869,&UNK_0c716cf9);
    if (iVar1 == 0) {
      return (uint *)0x0;
    }
    puStack_20 = (uint *)0x2cdd6a5c;
    FUN_0ca4ef40(3,0,0x2cc53afc,0x2cc452d0);
  }
  FUN_0ca57f88(uVar13);
  FUN_0ca57f88(param_1);
  iVar1 = iRam2010a724;
  puStack_18 = (undefined1 *)0x2010a724;
  piVar8 = (int *)(iRam2010a724 + 0x40);
  if (*piVar8 != 0) {
    return (uint *)0x0;
  }
  piVar11 = (int *)(iRam2010a724 + 0x18);
  *piVar11 = *piVar11 + 1;
  iVar6 = *piVar8;
  *piVar8 = 1;
  if (iVar6 == 0) {
    uVar12 = *(undefined4 *)(*(int *)(iVar1 + 4) + 0x144);
    do {
      iVar1 = FUN_0ca2a76c(uVar12,0x2ccef414,1);
      if (iVar1 != -1) {
        if (iVar1 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar8 = (int *)FUN_0ca40254();
    } while (*piVar8 == 4);
    while ((piVar8 = (int *)FUN_0ca40254(), *piVar8 != 0xb &&
           (piVar8 = (int *)FUN_0ca40254(), *piVar8 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar11 = *piVar11 + -1;
  return (uint *)0x0;
}


