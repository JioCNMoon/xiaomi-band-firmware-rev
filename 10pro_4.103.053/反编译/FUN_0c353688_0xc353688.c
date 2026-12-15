// FUN_0c353688 @ 0xc353688  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c353688(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  int *piVar12;
  code *pcVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char in_NG;
  char cVar19;
  char in_OV;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  uStack_28 = param_4;
  iVar2 = FUN_0c359858();
  if (iVar2 != 0) {
    uVar17 = FUN_0c3595b4(param_1);
    in_OV = '\0';
    in_NG = iRam20101e14 < 0;
    cVar20 = '\0';
    if (iRam20101e14 != 0) {
      uVar18 = *(undefined4 *)(iRam20101e14 + 4);
      iVar9 = iRam20101e14 + 8;
      FUN_0ca4584c(iVar9);
      iVar2 = FUN_0c347f3c(uVar18);
      in_OV = cVar20;
      while (iVar2 != 0) {
        piVar3 = (int *)FUN_0c347f80(iVar2);
        piVar12 = (int *)*piVar3;
        if ((int *)*piVar3 == (int *)0x0) {
          piVar12 = piVar3;
        }
        if ((piVar3[1] != 0) && (pcVar13 = *(code **)(piVar3[1] + 0x20), pcVar13 != (code *)0x0)) {
          uVar4 = FUN_0c3595a4(param_1);
          (*pcVar13)(piVar12,uVar17,uVar4,0);
        }
        iVar2 = FUN_0c347f5c(uVar18,iVar2);
        in_NG = iVar2 < 0;
        in_OV = '\0';
      }
      FUN_0ca458a8(iVar9);
    }
  }
  if (*(int *)(param_1 + 0xa0) != 0) {
    FUN_0ca57f88();
  }
  puVar6 = puRam20133f48;
  uVar11 = 0x20133f48;
  if (param_1 == 0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar17 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar21 >> 0x20);
    puVar14 = (uint *)uVar21;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puVar15 = &uStack_28;
    uVar7 = puVar14[1] & 0xfffffffc;
    uStack_28 = uVar11;
    if ((puVar14[1] & 1) == 0) {
      if (0xf < uVar7) {
        param_1 = puVar14[3];
        puVar6 = *(uint **)(param_1 + 8);
        if (puVar6 != puVar14) goto LAB_0ca56e2e;
        param_1 = *(uint *)(param_1 + 4);
        if (uVar7 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = puVar6[2];
        if (param_1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar21 >> 0x20);
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar7;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar6 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar6) {
          *(uint *)(iVar2 + 0xc) = uVar7;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar6 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar6;
      *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar7;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_1 + 0xc);
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
        cVar20 = SBORROW4(param_1,uVar7);
        if (uVar7 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar17 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar15;
      if (cVar19 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar21 >> 0x20);
      puVar14 = (uint *)uVar21;
      *(undefined4 *)((int)puVar5 + -4) = uVar17;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar6;
      *(uint *)((int)puVar5 + -0x14) = param_1;
      param_1 = 0;
      puVar15 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar9 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar2 + 0x18);
      uVar17 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar17);
      uVar7 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
      cVar20 = SBORROW4(uVar7,*(uint *)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (uVar7 == *(uint *)((int)puVar5 + -0x50)) {
        uVar11 = *(uint *)((int)puVar5 + -0x4c);
        uVar7 = *(uint *)((int)puVar5 + -0x48);
        uVar8 = *(uint *)((int)puVar5 + -0x44);
        *puVar14 = *(uint *)((int)puVar5 + -0x50);
        puVar14[1] = uVar11;
        puVar14[2] = uVar7;
        puVar14[3] = uVar8;
        uVar11 = *(uint *)((int)puVar5 + -0x3c);
        uVar7 = *(uint *)((int)puVar5 + -0x38);
        puVar14[4] = *(uint *)((int)puVar5 + -0x40);
        puVar14[5] = uVar11;
        puVar14[6] = uVar7;
        return puVar14;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar2 = FUN_0ca42594(puVar6);
    if (iVar2 < 0) {
      uVar7 = 0;
      iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,param_1);
      uVar7 = *(uint *)(param_1 - 4);
      puVar5 = (uint *)(uVar7 & 1);
      if (puVar5 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar2 = FUN_0ca42720(puVar6);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      *(uint *)(param_1 - 4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      iVar2 = param_1 - 8;
      puVar6[7] = puVar6[7] - uVar7;
      puVar14 = (uint *)(iVar2 + uVar7);
      uVar11 = puVar14[1];
      unaff_r6 = puVar5;
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar14 = uVar7;
        puVar14[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar14 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar14 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar8 = puVar14[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar16 = puVar14[2];
        *(uint *)(uVar8 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar14[3];
        }
        uVar7 = uVar7 + uVar11;
        *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar14 = unaff_r6;
      }
      if (*(int *)(param_1 - 4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(param_1 - 8);
        uVar11 = *(uint *)(iVar2 + 4);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar2 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(iVar2 + 8);
        *(int *)(uVar8 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar7 = uVar7 + (uVar11 & 0xfffffffc);
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar7;
        *puVar14 = uVar7;
      }
      uVar7 = *(uint *)(iVar2 + 4);
      uVar8 = uVar7 & 0xfffffffc;
      uVar11 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar7 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar9 = iVar10 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar10 = 0x120;
      }
      uVar11 = iVar10 + (int)puVar6;
      uVar21 = CONCAT44(iVar9 + (int)puVar6,iVar2);
      uVar16 = iVar9 + (int)puVar6;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar11 = *(uint *)(uVar7 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
          *(int *)(uVar16 + 8) = iVar2;
          *(uint *)(iVar2 + 8) = uVar7;
          *(uint *)(iVar2 + 0xc) = uVar16;
          *(int *)(uVar7 + 0xc) = iVar2;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar7 + 8);
        uVar16 = uVar7;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(int *)(uVar7 + 8) = iVar2;
    *(uint *)(iVar2 + 8) = uVar11;
    *(uint *)(iVar2 + 0xc) = uVar7;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar6), (int)puVar5 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar5 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar5);
      unaff_r6 = puVar5;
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
      iVar2 = (int)uVar21;
      *(int *)(uVar11 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar8;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar5;
}


