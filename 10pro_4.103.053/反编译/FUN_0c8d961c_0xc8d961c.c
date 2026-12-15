// FUN_0c8d961c @ 0xc8d961c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c8d961c(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint *unaff_r6;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  
  cVar17 = '\0';
  if (param_1 == (int *)0x0) {
    puStack_20 = (uint *)0x2ce007dc;
    puVar3 = (uint *)FUN_0ca4ef40(3,0,0x2cccd4e0,0x2cccc978);
    return puVar3;
  }
  iVar7 = param_1[2];
  cVar16 = '\0';
  puStack_20 = (uint *)0x2ce007dc;
  FUN_0ca4ef40(6,0,0x2cccd500,0x2cccc978);
  if (*(char *)((int)param_1 + 0x1d) != '\0') {
    iVar7 = param_1[2];
    puStack_20 = (uint *)0x2ce007b0;
    FUN_0ca4ef40(6,0,0x2cccd500,0x2cccc978);
    cVar16 = '\0';
    cVar18 = '\0';
    cVar17 = '\0';
    if (*(char *)((int)param_1 + 0x1d) != '\0') {
      piVar9 = (int *)param_1[1];
      *(int **)(*param_1 + 4) = piVar9;
      *piVar9 = *param_1;
      *param_1 = 0;
      param_1[1] = 0;
      *(undefined1 *)((int)param_1 + 0x1d) = 0;
      piVar9 = piRam201178f4;
      *param_1 = 0x201178f0;
      param_1[1] = (int)piVar9;
      *piRam201178f4 = (int)param_1;
      piRam201178f4 = param_1;
      FUN_0c8d7aa8(1);
      FUN_0c8d6494(1);
      cVar16 = '\0';
      FUN_0c8d72a8();
      FUN_0c8d7f50();
      FUN_0c8d6de0();
      cVar17 = cVar18;
    }
  }
  piVar9 = (int *)param_1[1];
  *(int **)(*param_1 + 4) = piVar9;
  *piVar9 = *param_1;
  puVar3 = puRam20133f48;
  uVar11 = 0x20133f48;
  if (param_1 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar14 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar19 >> 0x20);
    puVar5 = (uint *)uVar19;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar12 = &uStack_28;
    piVar9 = (int *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar11;
    piStack_24 = param_1;
    if ((puVar5[1] & 1) == 0) {
      if ((int *)0xf < piVar9) {
        param_1 = (int *)puVar5[3];
        puVar3 = (uint *)param_1[2];
        if (puVar3 != puVar5) goto LAB_0ca56e2e;
        param_1 = (int *)param_1[1];
        if (piVar9 < (int *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (int *)puVar3[2];
        if (param_1 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)piVar9;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar3 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar3) {
          *(int **)(iVar7 + 0xc) = piVar9;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar9) {
      puVar3 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar3;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)piVar9;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if ((uint)param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (int *)(param_1[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)param_1,(int)piVar9);
        if (piVar9 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar14 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar12;
      if (cVar16 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar19 >> 0x20);
      puVar5 = (uint *)uVar19;
      *(undefined4 *)((int)puVar2 + -4) = uVar14;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(int **)((int)puVar2 + -0x14) = param_1;
      puVar12 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar4 = *(int *)(iVar7 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar7 + 0x18);
      uVar14 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar4 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar14);
      piVar9 = (int *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar17 = SBORROW4((int)piVar9,(int)*(int **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (piVar9 == *(int **)((int)puVar2 + -0x50)) {
        uVar11 = *(uint *)((int)puVar2 + -0x4c);
        uVar6 = *(uint *)((int)puVar2 + -0x48);
        uVar8 = *(uint *)((int)puVar2 + -0x44);
        *puVar5 = *(uint *)((int)puVar2 + -0x50);
        puVar5[1] = uVar11;
        puVar5[2] = uVar6;
        puVar5[3] = uVar8;
        uVar11 = *(uint *)((int)puVar2 + -0x3c);
        uVar6 = *(uint *)((int)puVar2 + -0x38);
        puVar5[4] = *(uint *)((int)puVar2 + -0x40);
        puVar5[5] = uVar11;
        puVar5[6] = uVar6;
        return puVar5;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      param_1 = (int *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar2 + -0x7c));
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
    iVar4 = FUN_0ca42594(puVar3);
    if (iVar4 < 0) {
      uVar6 = 0;
      piVar9 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_1);
      uVar6 = param_1[-1];
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,piStack_24,puStack_20,iVar7);
        iVar7 = FUN_0ca42720(puVar3);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      param_1[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      piVar9 = param_1 + -2;
      puVar3[7] = puVar3[7] - uVar6;
      puVar2 = (uint *)((int)piVar9 + uVar6);
      uVar11 = puVar2[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar6;
        puVar2[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar8 = puVar2[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar13 = puVar2[2];
        *(uint *)(uVar8 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar2[3];
        }
        uVar6 = uVar6 + uVar11;
        param_1[-1] = param_1[-1] & 3U | uVar6;
        *unaff_r6 = uVar6;
        puVar2 = unaff_r6;
      }
      if (param_1[-1] << 0x1e < 0) {
        piVar9 = (int *)((int)piVar9 - param_1[-2]);
        uVar11 = piVar9[1];
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = piVar9[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar7 = piVar9[2];
        *(int *)(uVar8 + 8) = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 0xc) = piVar9[3];
        }
        uVar6 = uVar6 + (uVar11 & 0xfffffffc);
        piVar9[1] = piVar9[1] & 3U | uVar6;
        *puVar2 = uVar6;
      }
      uVar6 = piVar9[1];
      uVar8 = uVar6 & 0xfffffffc;
      uVar11 = uVar6;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar6 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar4 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar7 = iVar4 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar4 = 0x120;
      }
      uVar11 = iVar4 + (int)puVar3;
      uVar19 = CONCAT44(iVar7 + (int)puVar3,piVar9);
      uVar13 = iVar7 + (int)puVar3;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar11 = *(uint *)(uVar6 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
          *(int **)(uVar13 + 8) = piVar9;
          piVar9[2] = uVar6;
          piVar9[3] = uVar13;
          *(int **)(uVar6 + 0xc) = piVar9;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar6 + 8);
        uVar13 = uVar6;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(int **)(uVar6 + 8) = piVar9;
    piVar9[2] = uVar11;
    piVar9[3] = uVar6;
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
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar19;
      *(int *)(uVar11 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar8;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


