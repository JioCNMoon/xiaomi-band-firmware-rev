// FUN_0c3df3f8 @ 0xc3df3f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3df3f8(uint *param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  if (param_5 == (undefined4 *)0x0) {
    return param_1;
  }
  uVar13 = param_5[3];
  uVar14 = param_5[4];
  uVar12 = *param_5;
  uVar11 = param_5[5];
  uStack_30 = param_3;
  uStack_2c = param_4;
  if (param_1 == (uint *)0xfffffffa) {
    cVar18 = *(char *)(param_5 + 2);
    if (cVar18 == '\0') {
      uVar2 = param_5[6];
      param_1 = (uint *)0x0;
    }
    else {
      if (cVar18 != '\x05') {
        if (cVar18 == '\x03') {
          param_1 = (uint *)0xc8;
        }
        goto LAB_0c3df462;
      }
      param_1 = (uint *)0x0;
      uVar2 = 0x2cd1a488;
    }
  }
  else {
    if (param_1 == (uint *)0x0) {
      if ((*(char *)(param_5 + 2) != '\0') && (param_3 = param_2, *(char *)(param_5 + 2) != '\x04'))
      {
        param_3 = 0x2cd1a488;
      }
      puStack_38 = param_5;
      FUN_0c3df314(0,uVar12,uVar13,uVar14,uVar11,param_3);
      goto FUN_0ca56d98;
    }
LAB_0c3df462:
    uVar2 = FUN_0c27b2fc(param_1);
  }
  puStack_38 = param_5;
  FUN_0c3df314(param_1,uVar12,uVar13,uVar14,uVar11,uVar2);
FUN_0ca56d98:
  puVar4 = puRam20133f48;
  cVar19 = SCARRY4((int)&uStack_30,0xc);
  cVar18 = (int)&stack0xffffffdc < 0;
  uVar10 = 0x20133f48;
  if (param_2 == 0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar11 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar20 >> 0x20);
    puVar15 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puVar16 = &uStack_28;
    uVar6 = puVar15[1] & 0xfffffffc;
    uStack_28 = uVar10;
    if ((puVar15[1] & 1) == 0) {
      if (0xf < uVar6) {
        param_2 = puVar15[3];
        puVar4 = *(uint **)(param_2 + 8);
        if (puVar4 != puVar15) goto LAB_0ca56e2e;
        param_2 = *(uint *)(param_2 + 4);
        if (uVar6 < (param_2 & 0xfffffffc)) goto LAB_0ca56e36;
        param_2 = puVar4[2];
        if (param_2 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar20 >> 0x20);
        *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar6;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(uint *)(iVar5 + 0xc) = uVar6;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar6;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_2 + 0xc);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(param_2 + 4) < 4) goto LAB_0ca56e04;
        param_2 = *(uint *)(param_2 + 4) & 0xfffffffc;
        cVar18 = SBORROW4(param_2,uVar6);
        if (uVar6 <= param_2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar11 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar16;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar20 >> 0x20);
      puVar15 = (uint *)uVar20;
      *(undefined4 *)((int)puVar3 + -4) = uVar11;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(uint *)((int)puVar3 + -0x14) = param_2;
      param_2 = 0;
      puVar16 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar8 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar5 + 0x18);
      uVar11 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar11);
      uVar6 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
      cVar18 = SBORROW4(uVar6,*(uint *)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (uVar6 == *(uint *)((int)puVar3 + -0x50)) {
        uVar10 = *(uint *)((int)puVar3 + -0x4c);
        uVar6 = *(uint *)((int)puVar3 + -0x48);
        uVar7 = *(uint *)((int)puVar3 + -0x44);
        *puVar15 = *(uint *)((int)puVar3 + -0x50);
        puVar15[1] = uVar10;
        puVar15[2] = uVar6;
        puVar15[3] = uVar7;
        uVar10 = *(uint *)((int)puVar3 + -0x3c);
        uVar6 = *(uint *)((int)puVar3 + -0x38);
        puVar15[4] = *(uint *)((int)puVar3 + -0x40);
        puVar15[5] = uVar10;
        puVar15[6] = uVar6;
        return puVar15;
      }
      uVar12 = 0xca56ef3;
      uVar11 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar12;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar11,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar5 = FUN_0ca42594(puVar4);
    if (iVar5 < 0) {
      uVar6 = 0;
      iVar5 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_2);
      uVar6 = *(uint *)(param_2 - 4);
      puVar3 = (uint *)(uVar6 & 1);
      if (puVar3 == (uint *)0x0) {
        func_0x0cbbb510(&puStack_38,0,0x20);
        FUN_0c9e8620(0,&puStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_2,puStack_38,uStack_34,uStack_30,uStack_2c
                     ,uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(param_2 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar5 = param_2 - 8;
      puVar4[7] = puVar4[7] - uVar6;
      puVar15 = (uint *)(iVar5 + uVar6);
      uVar10 = puVar15[1];
      unaff_r6 = puVar3;
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar15 = uVar6;
        puVar15[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar15 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar15 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar7 = puVar15[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar17 = puVar15[2];
        *(uint *)(uVar7 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar15[3];
        }
        uVar6 = uVar6 + uVar10;
        *(uint *)(param_2 - 4) = *(uint *)(param_2 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar15 = unaff_r6;
      }
      if (*(int *)(param_2 - 4) << 0x1e < 0) {
        iVar5 = iVar5 - *(uint *)(param_2 - 8);
        uVar10 = *(uint *)(iVar5 + 4);
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_2 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar5 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(iVar5 + 8);
        *(int *)(uVar7 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        }
        uVar6 = uVar6 + (uVar10 & 0xfffffffc);
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar6;
        *puVar15 = uVar6;
      }
      uVar6 = *(uint *)(iVar5 + 4);
      uVar7 = uVar6 & 0xfffffffc;
      uVar10 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar6 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar8 = iVar9 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar9 = 0x120;
      }
      uVar10 = iVar9 + (int)puVar4;
      uVar20 = CONCAT44(iVar8 + (int)puVar4,iVar5);
      uVar17 = iVar8 + (int)puVar4;
      uVar1 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar10 = *(uint *)(uVar6 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar7 <= uVar10)) {
          *(int *)(uVar17 + 8) = iVar5;
          *(uint *)(iVar5 + 8) = uVar6;
          *(uint *)(iVar5 + 0xc) = uVar17;
          *(int *)(uVar6 + 0xc) = iVar5;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar6 + 8);
        uVar17 = uVar6;
        uVar1 = uVar10;
      } while (uVar10 != 0);
    }
    *(int *)(uVar6 + 8) = iVar5;
    *(uint *)(iVar5 + 8) = uVar10;
    *(uint *)(iVar5 + 0xc) = uVar6;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar4), (int)puVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar3 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar3);
      unaff_r6 = puVar3;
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
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar20;
      *(int *)(uVar10 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar7;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar3;
}


