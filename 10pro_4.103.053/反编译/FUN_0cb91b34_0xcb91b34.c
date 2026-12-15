// FUN_0cb91b34 @ 0xcb91b34  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb91b34(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,
                   int param_5)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  undefined4 unaff_r4;
  uint *puVar15;
  int *piVar16;
  uint *unaff_r6;
  uint *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  
  puVar6 = (uint *)FUN_0cb5fbc8(0x2014f7c4,param_1);
  if ((puVar6 == (uint *)0x0) || (*(short *)((int)puVar6 + 6) != 0x1101)) {
    return puVar6;
  }
  uVar9 = puVar6[4];
  if ((((short)puVar6[1] == 5) && (param_3 == 0)) && (*(byte *)(param_5 + 8) - 1 < 0x1e)) {
    *(undefined2 *)(puVar6 + 1) = 1;
    *(ushort *)(uVar9 + 0x10) = *(short *)(uVar9 + 0x10) + (ushort)*(byte *)(param_5 + 8) * 2;
    puStack_24 = (uint *)uVar9;
    puVar7 = (undefined4 *)FUN_0cbb5f3c(0x18);
    puVar7[1] = 0;
    *puVar7 = 0;
    puVar7[3] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0;
    puVar7[2] = 0;
    *puVar7 = *param_2;
    *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(param_2 + 1);
    uVar1 = *(ushort *)((int)puStack_24 + 0x10);
    puVar7[5] = &UNK_0cb92261;
    *(undefined2 *)(puVar7 + 4) = 0x3de;
    *(byte *)((int)puVar7 + 6) = (byte)(((uint)uVar1 << 0x1a) >> 0x1b);
    puVar7[3] = *(undefined4 *)((int)puStack_24 + 0x18);
    puVar6 = (uint *)FUN_0cbb5e3c();
    if (pcRam2014f8a4 == (code *)0x0) {
      return puVar6;
    }
                    /* WARNING: Could not recover jumptable at 0x0cb91c02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar6 = (uint *)(*pcRam2014f8a4)(param_2,*(undefined2 *)((int)puStack_24 + 0x10),1);
    return puVar6;
  }
  if (pcRam2014f8a4 != (code *)0x0) {
    (*pcRam2014f8a4)(param_2,*(undefined2 *)(uVar9 + 0x10),0);
  }
  piVar16 = (int *)*puVar6;
  FUN_0cbb5f88(uRam2014f4fc);
  FUN_0cb5fd00(0x2014f7c4,puVar6);
  FUN_0cbb5fa0(uRam2014f4fc);
  uVar9 = (uint)*(ushort *)((int)puVar6 + 6);
  if (uVar9 - 0x110a < 2) {
    piVar16[0x42] = piVar16[0x42] & 0xffffefff;
    uVar9 = (uint)*(ushort *)((int)puVar6 + 6);
  }
  if (uVar9 == 0x1101) {
    FUN_0cb9214c(piVar16,puVar6[4]);
  }
  else {
    FUN_0cbb5f4c();
  }
  FUN_0cb862d8(puVar6[5]);
  uVar9 = piVar16[0x42];
  if (0xffffff < uVar9) {
    uVar9 = uVar9 - 0x1000000;
    piVar16[0x42] = uVar9;
    if (0xffffff < uVar9) goto FUN_0ca56d98;
  }
  if ((uVar9 & 4) == 0) {
    FUN_0cb881ac(piVar16);
  }
  else if ((uRam2014f950 & 0x300) == 0) {
    FUN_0cb8fd78(piVar16,1);
    puStack_20 = (uint *)*piVar16;
    unaff_r4 = CONCAT22(0x200,(short)piVar16[1]);
    FUN_0cb8569c(&puStack_20,2,1);
    FUN_0cb861ec();
  }
FUN_0ca56d98:
  puVar15 = puRam20133f48;
  puVar4 = puVar6 + -2;
  cVar21 = SCARRY4((int)&puStack_20,0xc);
  cVar20 = (int)&stack0xffffffec < 0;
  uVar9 = 0x20133f48;
  if (puVar4 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar18 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar22 >> 0x20);
    puVar6 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puStack_20 = puVar15;
    puVar17 = &uStack_28;
    puVar13 = (uint *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar9;
    puStack_24 = puVar4;
    if ((puVar6[1] & 1) == 0) {
      if ((uint *)0xf < puVar13) {
        puVar4 = (uint *)puVar6[3];
        puVar15 = (uint *)puVar4[2];
        if (puVar15 != puVar6) goto LAB_0ca56e2e;
        puVar4 = (uint *)puVar4[1];
        if (puVar13 < (uint *)((uint)puVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar4 = (uint *)puVar15[2];
        if (puVar4 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar13;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar6 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar6) {
          *(uint **)(iVar5 + 0xc) = puVar13;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar13) {
      puVar6 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar6;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar13;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar4[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar15);
      if (unaff_r6 == puVar15) {
        if (puVar4[1] < 4) goto LAB_0ca56e04;
        puVar4 = (uint *)(puVar4[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)puVar4,(int)puVar13);
        if (puVar13 <= puVar4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar18 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar17;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar22 >> 0x20);
      puVar6 = (uint *)uVar22;
      *(undefined4 *)((int)puVar3 + -4) = uVar18;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar15;
      *(uint **)((int)puVar3 + -0x14) = puVar4;
      puVar17 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar12 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar5 + 0x18);
      uVar18 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar18);
      puVar13 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar20 = SBORROW4((int)puVar13,(int)*(uint **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar13 == *(uint **)((int)puVar3 + -0x50)) {
        uVar9 = *(uint *)((int)puVar3 + -0x4c);
        uVar8 = *(uint *)((int)puVar3 + -0x48);
        uVar10 = *(uint *)((int)puVar3 + -0x44);
        *puVar6 = *(uint *)((int)puVar3 + -0x50);
        puVar6[1] = uVar9;
        puVar6[2] = uVar8;
        puVar6[3] = uVar10;
        uVar9 = *(uint *)((int)puVar3 + -0x3c);
        uVar8 = *(uint *)((int)puVar3 + -0x38);
        puVar6[4] = *(uint *)((int)puVar3 + -0x40);
        puVar6[5] = uVar9;
        puVar6[6] = uVar8;
        return puVar6;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar15 = (uint *)0x0;
      puVar4 = (uint *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar19;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar15[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar5 = FUN_0ca42594(puVar15);
    if (iVar5 < 0) {
      uVar8 = 0;
      puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar15,puVar4);
      uVar8 = puVar6[-3];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar9 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,unaff_r4);
        iVar5 = FUN_0ca42720(puVar15);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      puVar6[-3] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar4 = puVar6 + -4;
      puVar15[7] = puVar15[7] - uVar8;
      puVar3 = (uint *)((int)puVar4 + uVar8);
      uVar9 = puVar3[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar8;
        puVar3[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar10 = puVar3[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar11 = puVar3[2];
        *(uint *)(uVar10 + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar3[3];
        }
        uVar8 = uVar8 + uVar9;
        puVar6[-3] = puVar6[-3] & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar3 = unaff_r6;
      }
      if ((int)(puVar6[-3] << 0x1e) < 0) {
        puVar4 = (uint *)((int)puVar4 - puVar6[-4]);
        uVar9 = puVar4[1];
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar6[-4] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = puVar4[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        uVar11 = puVar4[2];
        *(uint *)(uVar10 + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar4[3];
        }
        uVar8 = uVar8 + (uVar9 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar8;
        *puVar3 = uVar8;
      }
      uVar8 = puVar4[1];
      uVar10 = uVar8 & 0xfffffffc;
      uVar9 = uVar8;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar8 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar5 = iVar12 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar12 = 0x120;
      }
      uVar9 = iVar12 + (int)puVar15;
      uVar22 = CONCAT44(iVar5 + (int)puVar15,puVar4);
      uVar11 = iVar5 + (int)puVar15;
      uVar2 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar2;
        uVar9 = *(uint *)(uVar8 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar10 <= uVar9)) {
          *(uint **)(uVar11 + 8) = puVar4;
          puVar4[2] = uVar8;
          puVar4[3] = uVar11;
          *(uint **)(uVar8 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar8 + 8);
        uVar11 = uVar8;
        uVar2 = uVar9;
      } while (uVar9 != 0);
    }
    *(uint **)(uVar8 + 8) = puVar4;
    puVar4[2] = uVar9;
    puVar4[3] = uVar8;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar15), (int)puVar3 < 0) {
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
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar22;
      *(int *)(uVar9 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar10;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar3;
}


