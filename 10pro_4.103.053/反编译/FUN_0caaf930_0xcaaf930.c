// FUN_0caaf930 @ 0xcaaf930  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0caaf930(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint *unaff_r6;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  bool bVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  undefined4 uStack_10;
  
  if (param_2 == (int *)0x0) {
    return param_1;
  }
  uStack_10 = param_4;
  if (*param_1 != 0) {
    FUN_0c1e80b8();
  }
  iVar7 = *param_2;
  *(int *)param_2[1] = iVar7;
  *(int *)(iVar7 + 4) = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  if (*param_1 != 0) {
    FUN_0c1e80ec();
  }
  if (param_2[4] != 0) {
    FUN_0c914ef4();
    param_2[4] = 0;
  }
  if (param_2[0xd] != 0) {
    FUN_0c1e7488();
    FUN_0c1e7398(param_2[0xd]);
  }
  piVar11 = (int *)param_1[9];
  cVar18 = SBORROW4((int)piVar11,(int)param_2);
  cVar16 = (int)piVar11 - (int)param_2 < 0;
  bVar17 = piVar11 == param_2;
  if (bVar17) {
    piVar11 = (int *)0x0;
  }
  if (bVar17) {
    param_1[9] = (uint)piVar11;
  }
  puVar3 = puRam20133f48;
  uVar10 = 0x20133f48;
  if (param_2 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar2 = &uStack_10;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar14 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar19 >> 0x20);
    puVar4 = (uint *)uVar19;
    if (cVar16 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar12 = &uStack_28;
    piVar11 = (int *)(puVar4[1] & 0xfffffffc);
    uStack_28 = uVar10;
    piStack_24 = param_2;
    if ((puVar4[1] & 1) == 0) {
      if ((int *)0xf < piVar11) {
        param_2 = (int *)puVar4[3];
        puVar3 = (uint *)param_2[2];
        if (puVar3 != puVar4) goto LAB_0ca56e2e;
        param_2 = (int *)param_2[1];
        if (piVar11 < (int *)((uint)param_2 & 0xfffffffc)) goto LAB_0ca56e36;
        param_2 = (int *)puVar3[2];
        if (param_2 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)piVar11;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar3 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar3) {
          *(int **)(iVar7 + 0xc) = piVar11;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar11) {
      puVar3 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar3;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)piVar11;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_2[3];
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if ((uint)param_2[1] < 4) goto LAB_0ca56e04;
        param_2 = (int *)(param_2[1] & 0xfffffffc);
        cVar16 = SBORROW4((int)param_2,(int)piVar11);
        if (piVar11 <= param_2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar14 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar12;
      if (cVar18 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar19 >> 0x20);
      puVar4 = (uint *)uVar19;
      puVar2[-1] = uVar14;
      puVar2[-2] = (uint)puVar2;
      puVar2[-3] = (uint)unaff_r6;
      puVar2[-4] = (uint)puVar3;
      puVar2[-5] = (uint)param_2;
      puVar12 = puVar2 + -0x14;
      puVar2[-0x13] = 0;
      puVar2[-0x12] = 0;
      puVar2[-0x11] = 0;
      puVar2[-0x10] = 0;
      puVar2[-0xf] = 0;
      puVar2[-0xe] = 0;
      puVar2[-0x14] = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,puVar2 + -0x14);
      iVar8 = *(int *)(iVar7 + 0x14);
      puVar2[-0x10] = puVar2[-0x10] + 0x170;
      iVar9 = *(int *)(iVar7 + 0x18);
      uVar14 = *(undefined4 *)(iVar7 + 0x164);
      puVar2[-0x14] = iVar8 + 0x170;
      puVar2[-0xe] = iVar9 + 0x170;
      FUN_0ca56148(puVar2 + -0xd,uVar14);
      piVar11 = (int *)(puVar2[-0x10] + puVar2[-0xf]);
      cVar16 = SBORROW4((int)piVar11,(int)puVar2[-0x14]);
      puVar2[-0x10] = puVar2[-0x10] - puVar2[-8];
      puVar2[-0xf] = puVar2[-8] + puVar2[-0xf];
      if (piVar11 == (int *)puVar2[-0x14]) {
        uVar10 = puVar2[-0x13];
        uVar5 = puVar2[-0x12];
        uVar6 = puVar2[-0x11];
        *puVar4 = puVar2[-0x14];
        puVar4[1] = uVar10;
        puVar4[2] = uVar5;
        puVar4[3] = uVar6;
        uVar10 = puVar2[-0xf];
        uVar5 = puVar2[-0xe];
        puVar4[4] = puVar2[-0x10];
        puVar4[5] = uVar10;
        puVar4[6] = uVar5;
        return puVar4;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      param_2 = (int *)0x0;
      if (cVar16 == '\0') {
        puVar2[-0x15] = uVar15;
        puVar2[-0x16] = (uint)(puVar2 + -0x14);
        puVar2[-0x17] = 0;
        FUN_0ca5553c(uVar14,puVar2 + -0x1f);
        puVar2[-0x22] = puVar2[-0x1b];
        puVar2[-0x23] = puVar2[-0x1e];
        puVar2[-0x24] = puVar2[-0x1d];
        puVar2[-0x25] = puVar2[-0x1f];
        puVar2[-0x26] = puVar2[-0x1c];
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar7 = FUN_0ca42594(puVar3);
    if (iVar7 < 0) {
      uVar5 = 0;
      piVar11 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_2);
      uVar5 = param_2[-1];
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_2,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,in_stack_ffffffe4);
        iVar7 = FUN_0ca42720(puVar3);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      param_2[-1] = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      piVar11 = param_2 + -2;
      puVar3[7] = puVar3[7] - uVar5;
      puVar2 = (uint *)((int)piVar11 + uVar5);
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
        uVar6 = puVar2[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar13 = puVar2[2];
        *(uint *)(uVar6 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar2[3];
        }
        uVar5 = uVar5 + uVar10;
        param_2[-1] = param_2[-1] & 3U | uVar5;
        *unaff_r6 = uVar5;
        puVar2 = unaff_r6;
      }
      if (param_2[-1] << 0x1e < 0) {
        piVar11 = (int *)((int)piVar11 - param_2[-2]);
        uVar10 = piVar11[1];
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_2[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = piVar11[3];
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar7 = piVar11[2];
        *(int *)(uVar6 + 8) = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 0xc) = piVar11[3];
        }
        uVar5 = uVar5 + (uVar10 & 0xfffffffc);
        piVar11[1] = piVar11[1] & 3U | uVar5;
        *puVar2 = uVar5;
      }
      uVar5 = piVar11[1];
      uVar6 = uVar5 & 0xfffffffc;
      uVar10 = uVar5;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar5 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar7 = iVar8 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar8 = 0x120;
      }
      uVar10 = iVar8 + (int)puVar3;
      uVar19 = CONCAT44(iVar7 + (int)puVar3,piVar11);
      uVar13 = iVar7 + (int)puVar3;
      uVar1 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar1;
        uVar10 = *(uint *)(uVar5 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar6 <= uVar10)) {
          *(int **)(uVar13 + 8) = piVar11;
          piVar11[2] = uVar5;
          piVar11[3] = uVar13;
          *(int **)(uVar5 + 0xc) = piVar11;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar5 + 8);
        uVar13 = uVar5;
        uVar1 = uVar10;
      } while (uVar10 != 0);
    }
    *(int **)(uVar5 + 8) = piVar11;
    piVar11[2] = uVar10;
    piVar11[3] = uVar5;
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
      uVar6 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar19;
      *(int *)(uVar10 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar6;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


