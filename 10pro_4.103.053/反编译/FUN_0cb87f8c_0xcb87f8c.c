// FUN_0cb87f8c @ 0xcb87f8c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb87f8c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 unaff_r4;
  uint *unaff_r6;
  uint *puVar11;
  byte *pbVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  uint *puStack_20;
  
  puVar11 = (uint *)*param_3;
  iVar5 = FUN_0cb5fbc8(0x2014f7bc,puVar11);
  if (iVar5 != 0) {
    uStack_28 = uStack_28 & 0xffffff00;
    iVar5 = FUN_0cb5fd54(iVar5 + 0x110,0,1,&uStack_28);
    if (iVar5 != 0) {
      pbVar12 = *(byte **)(iVar5 + 8);
      uVar10 = *pbVar12 - 1 & 0xff;
      if (uVar10 < 3) {
        uStack_30 = 0;
        FUN_0cb8510c(0,*(undefined4 *)(uVar10 * 4 + 0x2ce9d53c),puVar11,6);
      }
      else {
        FUN_0cb8fd78(puVar11,1);
        uStack_28 = *puVar11;
        uStack_24 = (undefined4 *)CONCAT22(0x200,(short)puVar11[1]);
        FUN_0cb8569c(&uStack_28,2,1);
        FUN_0cb861ec();
      }
      if (*(int *)(iVar5 + 4) == 0) {
        puVar11 = (uint *)FUN_0cb862a8(1000,&UNK_0cb883dd,param_3,0x2cd73690);
        *(uint **)(pbVar12 + 4) = puVar11;
        return puVar11;
      }
      pbVar12[4] = 0;
      pbVar12[5] = 0;
      pbVar12[6] = 0;
      pbVar12[7] = 0;
    }
  }
  puVar11 = puRam20133f48;
  cVar18 = SCARRY4((int)&uStack_28,0xc);
  cVar17 = (int)&stack0xffffffe4 < 0;
  uVar10 = 0x20133f48;
  if (param_3 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar19 >> 0x20);
    puVar4 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar11;
    puVar13 = &uStack_28;
    puVar3 = (undefined4 *)(puVar4[1] & 0xfffffffc);
    uStack_28 = uVar10;
    uStack_24 = param_3;
    if ((puVar4[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar3) {
        param_3 = (undefined4 *)puVar4[3];
        puVar11 = (uint *)param_3[2];
        if (puVar11 != puVar4) goto LAB_0ca56e2e;
        param_3 = (undefined4 *)param_3[1];
        if (puVar3 < (undefined4 *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (undefined4 *)puVar11[2];
        if (param_3 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar3;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar11 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar11) {
          *(undefined4 **)(iVar5 + 0xc) = puVar3;
        }
        return puVar11;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar3) {
      puVar11 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar11;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar3;
      return puVar11;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_3[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar11);
      if (unaff_r6 == puVar11) {
        if ((uint)param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (undefined4 *)(param_3[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)param_3,(int)puVar3);
        if (puVar3 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar13;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar19 >> 0x20);
      puVar4 = (uint *)uVar19;
      *(undefined4 *)((int)puVar2 + -4) = uVar15;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar11;
      *(undefined4 **)((int)puVar2 + -0x14) = param_3;
      puVar13 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar8 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar5 + 0x18);
      uVar15 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar15);
      puVar3 = (undefined4 *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar17 = SBORROW4((int)puVar3,(int)*(undefined4 **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (puVar3 == *(undefined4 **)((int)puVar2 + -0x50)) {
        uVar10 = *(uint *)((int)puVar2 + -0x4c);
        uVar6 = *(uint *)((int)puVar2 + -0x48);
        uVar7 = *(uint *)((int)puVar2 + -0x44);
        *puVar4 = *(uint *)((int)puVar2 + -0x50);
        puVar4[1] = uVar10;
        puVar4[2] = uVar6;
        puVar4[3] = uVar7;
        uVar10 = *(uint *)((int)puVar2 + -0x3c);
        uVar6 = *(uint *)((int)puVar2 + -0x38);
        puVar4[4] = *(uint *)((int)puVar2 + -0x40);
        puVar4[5] = uVar10;
        puVar4[6] = uVar6;
        return puVar4;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar11 = (uint *)0x0;
      param_3 = (undefined4 *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar11 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar11;
      }
    } while( true );
  }
  if ((puVar11[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar5 = FUN_0ca42594(puVar11);
    if (iVar5 < 0) {
      uVar6 = 0;
      puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar11,param_3);
      uVar6 = param_3[-1];
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,unaff_r4);
        iVar5 = FUN_0ca42720(puVar11);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar11 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar11;
      }
      param_3[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      puVar3 = param_3 + -2;
      puVar11[7] = puVar11[7] - uVar6;
      puVar2 = (uint *)((int)puVar3 + uVar6);
      uVar10 = puVar2[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar6;
        puVar2[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar7 = puVar2[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar14 = puVar2[2];
        *(uint *)(uVar7 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar2[3];
        }
        uVar6 = uVar6 + uVar10;
        param_3[-1] = param_3[-1] & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar2 = unaff_r6;
      }
      if ((int)(param_3[-1] << 0x1e) < 0) {
        puVar3 = (undefined4 *)((int)puVar3 - param_3[-2]);
        uVar10 = puVar3[1];
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = puVar3[3];
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar5 = puVar3[2];
        *(int *)(uVar7 + 8) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0xc) = puVar3[3];
        }
        uVar6 = uVar6 + (uVar10 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar6;
        *puVar2 = uVar6;
      }
      uVar6 = puVar3[1];
      uVar7 = uVar6 & 0xfffffffc;
      uVar10 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar6 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar5 = iVar8 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar8 = 0x120;
      }
      uVar10 = iVar8 + (int)puVar11;
      uVar19 = CONCAT44(iVar5 + (int)puVar11,puVar3);
      uVar14 = iVar5 + (int)puVar11;
      uVar1 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar10 = *(uint *)(uVar6 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar7 <= uVar10)) {
          *(undefined4 **)(uVar14 + 8) = puVar3;
          puVar3[2] = uVar6;
          puVar3[3] = uVar14;
          *(undefined4 **)(uVar6 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar6 + 8);
        uVar14 = uVar6;
        uVar1 = uVar10;
      } while (uVar10 != 0);
    }
    *(undefined4 **)(uVar6 + 8) = puVar3;
    puVar3[2] = uVar10;
    puVar3[3] = uVar6;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar11), (int)puVar2 < 0) {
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
      iVar5 = (int)uVar19;
      *(int *)(uVar10 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar7;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


