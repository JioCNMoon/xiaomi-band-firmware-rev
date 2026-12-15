// FUN_0c1e111c @ 0xc1e111c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1e111c(undefined4 param_1,int *param_2,uint *param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 unaff_r4;
  uint unaff_r5;
  uint uVar11;
  uint *unaff_r6;
  undefined4 unaff_r7;
  undefined4 uVar12;
  undefined4 in_lr;
  uint uVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  uint *puVar17;
  uint *puVar19;
  undefined8 uVar20;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint *puStack_28;
  undefined4 uStack_24;
  uint *puVar18;
  
  piVar3 = (int *)FUN_0ca57fd4(0x100);
  if (piVar3 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbce138,0x10c,0);
    cVar16 = SBORROW4((int)param_2,0xd7);
    cVar15 = (int)((int)param_2 - 0xd7U) < 0;
    FUN_0ca4ef40((short)param_2[5]);
    piVar3 = (int *)param_2[1];
    *(int **)(*param_2 + 4) = piVar3;
    *piVar3 = *param_2;
    FUN_0ca57f88(param_2[3]);
    FUN_0ca57f88(param_2[5]);
    FUN_0ca57f88(param_2[6]);
    FUN_0ca57f88(param_2[0xb2]);
    register0x00000054 = (BADSPACEBASE *)&stack0xffffffe8;
    unaff_r5 = uStack_2c;
    unaff_r6 = puStack_28;
    unaff_r7 = uStack_24;
  }
  else {
    uVar6 = (int)param_2 - 1U & 0xff;
    if (uVar6 < 0xc) {
      uVar7 = *(undefined1 *)(uVar6 + 0x2cd78aa0);
    }
    else {
      uVar7 = 1;
    }
    uStack_2c = (uint)CONCAT11(param_4,uVar7);
    puStack_28 = param_3;
    uStack_24 = param_1;
    iVar4 = FUN_0c913260(0x16,0x18,&uStack_2c,0xc,piVar3,0x100);
    param_2 = piVar3;
    uStack_30 = unaff_r4;
    unaff_r4 = in_lr;
    if (iVar4 == 0) {
      cVar16 = SCARRY4((int)&uStack_30,0x14);
      cVar15 = (int)&stack0xffffffe4 < 0;
    }
    else {
      FUN_0c1dcc38(0xb,piVar3,iVar4);
      cVar16 = SCARRY4((int)&uStack_30,0x14);
      cVar15 = (int)&stack0xffffffe4 < 0;
    }
  }
  puVar5 = puRam20133f48;
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_r7;
  uVar6 = 0x20133f48;
  uVar12 = *(undefined4 *)((int)register0x00000054 + -4);
  if (param_2 == (int *)0x0) {
    return puRam20133f48;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -8) = uVar12;
  puVar17 = (uint *)((int)register0x00000054 + -0xc);
  *puVar17 = unaff_r5;
  puVar18 = (uint *)((int)register0x00000054 + -0x10);
  *puVar18 = uStack_30;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar12 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar20 >> 0x20);
    puVar17 = (uint *)uVar20;
    if (cVar15 != cVar16) {
      *(char *)((int)register0x00000054 + -2) = (char)uVar20;
      goto code_r0x0ca56e66;
    }
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar12;
    *(uint **)((int)register0x00000054 + -0x18) = puVar18;
    *(uint **)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(uint **)((int)register0x00000054 + -0x20) = puVar5;
    *(int **)((int)register0x00000054 + -0x24) = param_2;
    puVar19 = (uint *)((int)register0x00000054 + -0x28);
    *puVar19 = uVar6;
    piVar3 = (int *)(puVar17[1] & 0xfffffffc);
    if ((puVar17[1] & 1) == 0) {
      if ((int *)0xf < piVar3) {
        param_2 = (int *)puVar17[3];
        puVar5 = (uint *)param_2[2];
        if (puVar5 != puVar17) goto LAB_0ca56e2e;
        param_2 = (int *)param_2[1];
        if (piVar3 < (int *)((uint)param_2 & 0xfffffffc)) goto LAB_0ca56e36;
        param_2 = (int *)puVar5[2];
        if (param_2 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)piVar3;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar5 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar5) {
          *(int **)(iVar4 + 0xc) = piVar3;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar3) {
      puVar5 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar5;
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)piVar3;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_2[3];
      cVar15 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)param_2[1] < 4) goto LAB_0ca56e04;
        param_2 = (int *)(param_2[1] & 0xfffffffc);
        cVar15 = SBORROW4((int)param_2,(int)piVar3);
        if (piVar3 <= param_2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar12 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar18 = puVar19;
      if (cVar16 != cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar20 >> 0x20);
      puVar17 = (uint *)uVar20;
      puVar18[-1] = uVar12;
      puVar18[-2] = (uint)puVar18;
      puVar18[-3] = (uint)unaff_r6;
      puVar18[-4] = (uint)puVar5;
      puVar18[-5] = (uint)param_2;
      param_2 = (int *)0x0;
      puVar19 = puVar18 + -0x14;
      puVar18[-0x13] = 0;
      puVar18[-0x12] = 0;
      puVar18[-0x11] = 0;
      puVar18[-0x10] = 0;
      puVar18[-0xf] = 0;
      puVar18[-0xe] = 0;
      puVar18[-0x14] = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,puVar18 + -0x14);
      iVar9 = *(int *)(iVar4 + 0x14);
      puVar18[-0x10] = puVar18[-0x10] + 0x170;
      iVar10 = *(int *)(iVar4 + 0x18);
      uVar12 = *(undefined4 *)(iVar4 + 0x164);
      puVar18[-0x14] = iVar9 + 0x170;
      puVar18[-0xe] = iVar10 + 0x170;
      FUN_0ca56148(puVar18 + -0xd,uVar12);
      piVar3 = (int *)(puVar18[-0x10] + puVar18[-0xf]);
      cVar15 = SBORROW4((int)piVar3,(int)puVar18[-0x14]);
      puVar18[-0x10] = puVar18[-0x10] - puVar18[-8];
      puVar18[-0xf] = puVar18[-8] + puVar18[-0xf];
      if (piVar3 == (int *)puVar18[-0x14]) {
        uVar6 = puVar18[-0x13];
        uVar11 = puVar18[-0x12];
        uVar8 = puVar18[-0x11];
        *puVar17 = puVar18[-0x14];
        puVar17[1] = uVar6;
        puVar17[2] = uVar11;
        puVar17[3] = uVar8;
        uVar6 = puVar18[-0xf];
        uVar11 = puVar18[-0xe];
        puVar17[4] = puVar18[-0x10];
        puVar17[5] = uVar6;
        puVar17[6] = uVar11;
        return puVar17;
      }
      uVar14 = 0xca56ef3;
      uVar12 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar15 == '\0') {
        puVar18[-0x15] = uVar14;
        puVar18[-0x16] = (uint)(puVar18 + -0x14);
        puVar18[-0x17] = 0;
        FUN_0ca5553c(uVar12,puVar18 + -0x1f);
        puVar18[-0x22] = puVar18[-0x1b];
        puVar18[-0x23] = puVar18[-0x1e];
        puVar18[-0x24] = puVar18[-0x1d];
        puVar18[-0x25] = puVar18[-0x1f];
        puVar18[-0x26] = puVar18[-0x1c];
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  uVar12 = *puVar18;
  uVar11 = *puVar17;
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *puVar17 = (uint)unaff_r6;
  *(uint *)((int)register0x00000054 + -0x10) = uVar11;
  *(undefined4 *)((int)register0x00000054 + -0x14) = uVar12;
  puVar1 = (undefined4 *)((int)register0x00000054 + -0x38);
  if ((puVar5[0x59] == 0) || (puVar18 = (uint *)FUN_0ca55ee0(), (int)puVar18 < 0)) {
    iVar4 = FUN_0ca42594(puVar5);
    if (iVar4 < 0) {
      uVar11 = 0;
      piVar3 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_2);
      uVar11 = param_2[-1];
      unaff_r6 = (uint *)(uVar11 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(puVar1,0,0x20);
        FUN_0c9e8620(0,puVar1,8,0);
        *(int **)((int)register0x00000054 + -0x60) = param_2;
        *(undefined4 *)((int)register0x00000054 + -0x40) =
             *(undefined4 *)((int)register0x00000054 + -0x1c);
        *(undefined4 *)((int)register0x00000054 + -0x44) =
             *(undefined4 *)((int)register0x00000054 + -0x20);
        uVar6 = 0x2ce28000;
        *(undefined4 *)((int)register0x00000054 + -0x48) =
             *(undefined4 *)((int)register0x00000054 + -0x24);
        *(undefined4 *)((int)register0x00000054 + -0x4c) =
             *(undefined4 *)((int)register0x00000054 + -0x28);
        *(undefined4 *)((int)register0x00000054 + -0x50) =
             *(undefined4 *)((int)register0x00000054 + -0x2c);
        *(undefined4 *)((int)register0x00000054 + -0x54) =
             *(undefined4 *)((int)register0x00000054 + -0x30);
        *(undefined4 *)((int)register0x00000054 + -0x58) =
             *(undefined4 *)((int)register0x00000054 + -0x34);
        *(undefined4 *)((int)register0x00000054 + -0x5c) = *puVar1;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar4 = FUN_0ca42720(puVar5);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      param_2[-1] = uVar11 & 0xfffffffe;
      uVar11 = uVar11 & 0xfffffffc;
      piVar3 = param_2 + -2;
      puVar5[7] = puVar5[7] - uVar11;
      puVar18 = (uint *)((int)piVar3 + uVar11);
      uVar6 = puVar18[1];
      if ((int)(uVar6 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar6 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar18 = uVar11;
        puVar18[1] = uVar6 | 2;
      }
      else {
        uVar6 = uVar6 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar18 + uVar6);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar18 + uVar6) != uVar6) goto LAB_0ca56cd8;
        uVar8 = puVar18[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar13 = puVar18[2];
        *(uint *)(uVar8 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar18[3];
        }
        uVar11 = uVar11 + uVar6;
        param_2[-1] = param_2[-1] & 3U | uVar11;
        *unaff_r6 = uVar11;
        puVar18 = unaff_r6;
      }
      if (param_2[-1] << 0x1e < 0) {
        piVar3 = (int *)((int)piVar3 - param_2[-2]);
        uVar6 = piVar3[1];
        unaff_r6 = (uint *)(uVar6 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_2[-2] != (uVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = piVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar4 = piVar3[2];
        *(int *)(uVar8 + 8) = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 0xc) = piVar3[3];
        }
        uVar11 = uVar11 + (uVar6 & 0xfffffffc);
        piVar3[1] = piVar3[1] & 3U | uVar11;
        *puVar18 = uVar11;
      }
      uVar11 = piVar3[1];
      uVar8 = uVar11 & 0xfffffffc;
      uVar6 = uVar11;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar6 = uVar11 << 0x1f;
      if ((int)uVar6 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar11 >> 4)) * 0x10;
        iVar4 = iVar9 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar9 = 0x120;
      }
      uVar6 = iVar9 + (int)puVar5;
      uVar20 = CONCAT44(iVar4 + (int)puVar5,piVar3);
      uVar13 = iVar4 + (int)puVar5;
      uVar2 = *(uint *)(uVar6 + 0x34);
      if (*(uint *)(uVar6 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar11 = uVar2;
        uVar6 = *(uint *)(uVar11 + 4);
        if ((uVar6 == 0) || (uVar6 = uVar6 & 0xfffffffc, uVar8 <= uVar6)) {
          *(int **)(uVar13 + 8) = piVar3;
          piVar3[2] = uVar11;
          piVar3[3] = uVar13;
          *(int **)(uVar11 + 0xc) = piVar3;
          goto LAB_0ca56be2;
        }
        uVar6 = *(uint *)(uVar11 + 8);
        uVar13 = uVar11;
        uVar2 = uVar6;
      } while (uVar6 != 0);
    }
    *(int **)(uVar11 + 8) = piVar3;
    piVar3[2] = uVar6;
    piVar3[3] = uVar11;
LAB_0ca56be2:
    while (puVar18 = (uint *)FUN_0ca42720(puVar5), (int)puVar18 < 0) {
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
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar20;
      *(int *)(uVar6 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar8;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar18;
}


