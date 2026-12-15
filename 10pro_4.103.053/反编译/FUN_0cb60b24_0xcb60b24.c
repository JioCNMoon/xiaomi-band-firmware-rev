// FUN_0cb60b24 @ 0xcb60b24  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb60b24(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar10;
  uint *unaff_r6;
  uint uVar11;
  byte *pbVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char in_NG;
  char in_OV;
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
  
  puVar3 = puRam20133f48;
  piVar10 = *(int **)(param_1 + 4);
  if (piVar10 != (int *)0x0) {
    iVar8 = (param_2 & 3) + (uint)*(byte *)(param_1 + 8) * 4;
    uVar11 = (uint)*(byte *)(*piVar10 + iVar8);
    uVar9 = *(byte *)(*piVar10 + iVar8 + 1) - uVar11;
    pbVar12 = (byte *)(piVar10[1] + uVar11 * 2);
    while ((uVar9 & 0xff) != 0) {
      uVar9 = (uVar9 & 0xff) - 1;
      if (*pbVar12 == param_2) {
        UNRECOVERED_JUMPTABLE = *(code **)(piVar10[2] + (uint)pbVar12[1] * 4);
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) goto LAB_0cb60b76;
        break;
      }
      pbVar12 = pbVar12 + 2;
    }
    UNRECOVERED_JUMPTABLE = (code *)piVar10[3];
    in_NG = (int)UNRECOVERED_JUMPTABLE < 0;
    in_OV = '\0';
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
LAB_0cb60b76:
                    /* WARNING: Could not recover jumptable at 0x0cb60b7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar3 = (uint *)(*UNRECOVERED_JUMPTABLE)();
      return puVar3;
    }
  }
  uVar9 = 0x20133f48;
  if (param_3 == 0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar8 = FUN_0ca57a5c();
  if (iVar8 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar19 >> 0x20);
    puVar4 = (uint *)uVar19;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar13 = &uStack_28;
    uVar11 = puVar4[1] & 0xfffffffc;
    uStack_28 = uVar9;
    uStack_24 = param_3;
    puStack_18 = (undefined1 *)puVar2;
    if ((puVar4[1] & 1) == 0) {
      if (0xf < uVar11) {
        param_3 = puVar4[3];
        puVar3 = *(uint **)(param_3 + 8);
        if (puVar3 != puVar4) goto LAB_0ca56e2e;
        param_3 = *(uint *)(param_3 + 4);
        if (uVar11 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = puVar3[2];
        if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar19 >> 0x20);
        *(uint *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + uVar11;
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        puVar3 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar8 + 0xc) < puVar3) {
          *(uint *)(iVar8 + 0xc) = uVar11;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar11) {
      puVar3 = (uint *)(*(int *)(iVar8 + 8) + 1);
      *(uint **)(iVar8 + 8) = puVar3;
      *(uint *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + uVar11;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
        cVar18 = SBORROW4(param_3,uVar11);
        if (uVar11 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar13;
      if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar8 = (int)((ulonglong)uVar19 >> 0x20);
      puVar4 = (uint *)uVar19;
      *(undefined4 *)((int)puVar2 + -4) = uVar15;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(uint *)((int)puVar2 + -0x14) = param_3;
      puVar13 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar8);
      FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar6 = *(int *)(iVar8 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar7 = *(int *)(iVar8 + 0x18);
      uVar15 = *(undefined4 *)(iVar8 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar6 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar7 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar15);
      uVar11 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar18 = SBORROW4(uVar11,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar11 == *(uint *)((int)puVar2 + -0x50)) {
        uVar9 = *(uint *)((int)puVar2 + -0x4c);
        uVar11 = *(uint *)((int)puVar2 + -0x48);
        uVar5 = *(uint *)((int)puVar2 + -0x44);
        *puVar4 = *(uint *)((int)puVar2 + -0x50);
        puVar4[1] = uVar9;
        puVar4[2] = uVar11;
        puVar4[3] = uVar5;
        uVar9 = *(uint *)((int)puVar2 + -0x3c);
        uVar11 = *(uint *)((int)puVar2 + -0x38);
        puVar4[4] = *(uint *)((int)puVar2 + -0x40);
        puVar4[5] = uVar9;
        puVar4[6] = uVar11;
        return puVar4;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      param_3 = 0;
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
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar8 = FUN_0ca42594(puVar3);
    if (iVar8 < 0) {
      uVar11 = 0;
      iVar8 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_3);
      uVar11 = *(uint *)(param_3 - 4);
      unaff_r6 = (uint *)(uVar11 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar9 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,uStack_1c);
        iVar8 = FUN_0ca42720(puVar3);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(param_3 - 4) = uVar11 & 0xfffffffe;
      uVar11 = uVar11 & 0xfffffffc;
      iVar8 = param_3 - 8;
      puVar3[7] = puVar3[7] - uVar11;
      puVar2 = (uint *)(iVar8 + uVar11);
      uVar9 = puVar2[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar11;
        puVar2[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar5 = puVar2[3];
        if (uVar5 == 0) goto LAB_0ca56d04;
        uVar14 = puVar2[2];
        *(uint *)(uVar5 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar2[3];
        }
        uVar11 = uVar11 + uVar9;
        *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar11;
        *unaff_r6 = uVar11;
        puVar2 = unaff_r6;
      }
      if (*(int *)(param_3 - 4) << 0x1e < 0) {
        iVar8 = iVar8 - *(uint *)(param_3 - 8);
        uVar9 = *(uint *)(iVar8 + 4);
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar5 = *(uint *)(iVar8 + 0xc);
        if (uVar5 == 0) goto LAB_0ca56d0c;
        iVar6 = *(int *)(iVar8 + 8);
        *(int *)(uVar5 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar8 + 0xc);
        }
        uVar11 = uVar11 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) & 3 | uVar11;
        *puVar2 = uVar11;
      }
      uVar11 = *(uint *)(iVar8 + 4);
      uVar5 = uVar11 & 0xfffffffc;
      uVar9 = uVar11;
      if (uVar5 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar11 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar5 < 0x400000) {
        iVar7 = (0x1f - LZCOUNT(uVar11 >> 4)) * 0x10;
        iVar6 = iVar7 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar7 = 0x120;
      }
      uVar9 = iVar7 + (int)puVar3;
      uVar19 = CONCAT44(iVar6 + (int)puVar3,iVar8);
      uVar14 = iVar6 + (int)puVar3;
      uVar1 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar5 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar11 = uVar1;
        uVar9 = *(uint *)(uVar11 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar5 <= uVar9)) {
          *(int *)(uVar14 + 8) = iVar8;
          *(uint *)(iVar8 + 8) = uVar11;
          *(uint *)(iVar8 + 0xc) = uVar14;
          *(int *)(uVar11 + 0xc) = iVar8;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar11 + 8);
        uVar14 = uVar11;
        uVar1 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar11 + 8) = iVar8;
    *(uint *)(iVar8 + 8) = uVar9;
    *(uint *)(iVar8 + 0xc) = uVar11;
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
      uVar5 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar8 = (int)uVar19;
      *(int *)(uVar9 + 0x34) = iVar8;
      *(uint *)(iVar8 + 8) = uVar5;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


