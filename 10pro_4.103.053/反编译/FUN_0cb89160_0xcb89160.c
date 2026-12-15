// FUN_0cb89160 @ 0xcb89160  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb89160(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  undefined4 unaff_r4;
  uint *unaff_r6;
  uint *puVar16;
  uint *puVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  uint *puStack_20;
  
  puVar4 = (uint *)FUN_0cb5fd54(0x2014f7bc,0,6,param_3);
  if (puVar4 != (uint *)0x0) {
    if ((int)(puVar4[0x42] << 0x1f) < 0) {
      puVar4[0x42] = puVar4[0x42] & 0xfffffffe;
      if (pcRam2014f7fc != (code *)0x0) {
        (*pcRam2014f7fc)(param_3,0);
      }
      FUN_0cb72d68(param_3);
      param_3 = (uint *)FUN_0cbb5f3c(6);
      *param_3 = *puVar4;
      *(short *)(param_3 + 1) = (short)puVar4[1];
      FUN_0cb8702c(puVar4);
      FUN_0cb8fd78(puVar4,1);
      uStack_28 = *puVar4;
      uStack_24 = (uint *)CONCAT22(0x200,(short)puVar4[1]);
      FUN_0cb8569c(&uStack_28,2,1);
      FUN_0cb861ec();
      if (pcRam2014f838 != (code *)0x0) {
        (*pcRam2014f838)(param_3,0);
      }
    }
    else {
      piVar7 = (int *)FUN_0cbb5f3c(4);
      *piVar7 = (int)puVar4;
      FUN_0cb87f8c(param_1,param_2);
    }
  }
  puVar5 = (undefined4 *)FUN_0cb88f10(param_3);
  if (puVar5 != (undefined4 *)0x0) {
    if ((int)(puVar5[2] << 0x1f) < 0) {
      puVar6 = (undefined4 *)FUN_0cbb5f3c(8);
      uVar15 = puVar5[2];
      puVar5[2] = uVar15 & 0xfffffffe;
      if ((int)(uVar15 << 0x1b) < 0) {
        FUN_0cb6d228(puVar5);
      }
      uVar10 = *puVar5;
      puVar6[1] = puVar5[1];
      *puVar6 = uVar10;
      FUN_0cb72b70(puVar6);
      if (pcRam2014f7fc != (code *)0x0) {
        (*pcRam2014f7fc)(puVar5,4);
      }
      FUN_0cb86d84();
      puVar6 = puVar5;
      if (*(char *)((int)puVar5 + 0x26) != -1) {
        puVar6 = puVar5 + 8;
      }
      FUN_0cb8569c(puVar6,1,0);
      FUN_0cb88b10(puVar5,0);
    }
    else {
      piVar7 = (int *)FUN_0cbb5f3c(4);
      *piVar7 = (int)puVar5;
      FUN_0cb88d04(param_1,param_2);
    }
  }
  puVar4 = puRam20133f48;
  cVar20 = SCARRY4((int)&uStack_28,0xc);
  cVar19 = (int)&stack0xffffffe4 < 0;
  uVar15 = 0x20133f48;
  if (param_3 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar10 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar21 >> 0x20);
    puVar16 = (uint *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar17 = &uStack_28;
    puVar13 = (uint *)(puVar16[1] & 0xfffffffc);
    uStack_28 = uVar15;
    uStack_24 = param_3;
    if ((puVar16[1] & 1) == 0) {
      if ((uint *)0xf < puVar13) {
        param_3 = (uint *)puVar16[3];
        puVar4 = (uint *)param_3[2];
        if (puVar4 != puVar16) goto LAB_0ca56e2e;
        param_3 = (uint *)param_3[1];
        if (puVar13 < (uint *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (uint *)puVar4[2];
        if (param_3 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar21 >> 0x20);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar13;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar4 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar4) {
          *(uint **)(iVar3 + 0xc) = puVar13;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar13) {
      puVar4 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar4;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar13;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_3[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (uint *)(param_3[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)param_3,(int)puVar13);
        if (puVar13 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar10 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar17;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar21 >> 0x20);
      puVar16 = (uint *)uVar21;
      *(undefined4 *)((int)puVar2 + -4) = uVar10;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar4;
      *(uint **)((int)puVar2 + -0x14) = param_3;
      puVar17 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar12 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar3 + 0x18);
      uVar10 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar10);
      puVar13 = (uint *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar19 = SBORROW4((int)puVar13,(int)*(uint **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (puVar13 == *(uint **)((int)puVar2 + -0x50)) {
        uVar15 = *(uint *)((int)puVar2 + -0x4c);
        uVar8 = *(uint *)((int)puVar2 + -0x48);
        uVar9 = *(uint *)((int)puVar2 + -0x44);
        *puVar16 = *(uint *)((int)puVar2 + -0x50);
        puVar16[1] = uVar15;
        puVar16[2] = uVar8;
        puVar16[3] = uVar9;
        uVar15 = *(uint *)((int)puVar2 + -0x3c);
        uVar8 = *(uint *)((int)puVar2 + -0x38);
        puVar16[4] = *(uint *)((int)puVar2 + -0x40);
        puVar16[5] = uVar15;
        puVar16[6] = uVar8;
        return puVar16;
      }
      uVar18 = 0xca56ef3;
      uVar10 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_3 = (uint *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar10,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar3 = FUN_0ca42594(puVar4);
    if (iVar3 < 0) {
      uVar8 = 0;
      puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_3);
      uVar8 = param_3[-1];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar15 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,unaff_r4);
        iVar3 = FUN_0ca42720(puVar4);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      param_3[-1] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar2 = param_3 + -2;
      puVar4[7] = puVar4[7] - uVar8;
      puVar16 = (uint *)((int)puVar2 + uVar8);
      uVar15 = puVar16[1];
      if ((int)(uVar15 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar15 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar16 = uVar8;
        puVar16[1] = uVar15 | 2;
      }
      else {
        uVar15 = uVar15 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar16 + uVar15);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar16 + uVar15) != uVar15) goto LAB_0ca56cd8;
        uVar9 = puVar16[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar11 = puVar16[2];
        *(uint *)(uVar9 + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar16[3];
        }
        uVar8 = uVar8 + uVar15;
        param_3[-1] = param_3[-1] & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar16 = unaff_r6;
      }
      if ((int)(param_3[-1] << 0x1e) < 0) {
        puVar2 = (uint *)((int)puVar2 - param_3[-2]);
        uVar15 = puVar2[1];
        unaff_r6 = (uint *)(uVar15 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != (uVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = puVar2[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        uVar11 = puVar2[2];
        *(uint *)(uVar9 + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar2[3];
        }
        uVar8 = uVar8 + (uVar15 & 0xfffffffc);
        puVar2[1] = puVar2[1] & 3 | uVar8;
        *puVar16 = uVar8;
      }
      uVar8 = puVar2[1];
      uVar9 = uVar8 & 0xfffffffc;
      uVar15 = uVar8;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar15 = uVar8 << 0x1f;
      if ((int)uVar15 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar3 = iVar12 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar12 = 0x120;
      }
      uVar15 = iVar12 + (int)puVar4;
      uVar21 = CONCAT44(iVar3 + (int)puVar4,puVar2);
      uVar11 = iVar3 + (int)puVar4;
      uVar1 = *(uint *)(uVar15 + 0x34);
      if (*(uint *)(uVar15 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar1;
        uVar15 = *(uint *)(uVar8 + 4);
        if ((uVar15 == 0) || (uVar15 = uVar15 & 0xfffffffc, uVar9 <= uVar15)) {
          *(uint **)(uVar11 + 8) = puVar2;
          puVar2[2] = uVar8;
          puVar2[3] = uVar11;
          *(uint **)(uVar8 + 0xc) = puVar2;
          goto LAB_0ca56be2;
        }
        uVar15 = *(uint *)(uVar8 + 8);
        uVar11 = uVar8;
        uVar1 = uVar15;
      } while (uVar15 != 0);
    }
    *(uint **)(uVar8 + 8) = puVar2;
    puVar2[2] = uVar15;
    puVar2[3] = uVar8;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar4), (int)puVar2 < 0) {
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
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar21;
      *(int *)(uVar15 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar9;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar2;
}


