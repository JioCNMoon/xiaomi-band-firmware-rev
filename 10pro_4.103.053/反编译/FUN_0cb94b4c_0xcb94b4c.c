// FUN_0cb94b4c @ 0xcb94b4c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb94b4c(undefined4 *param_1,int param_2,int param_3,undefined1 param_4)

{
  uint uVar1;
  undefined2 uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  undefined2 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 unaff_r4;
  undefined4 *puVar14;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  
  FUN_0cb5ff10(*piRam2014fa64 + 0x20,param_1);
  if ((int)((uint)*(byte *)((int)param_1 + 10) << 0x1f) < 0) {
    FUN_0cbaec44();
  }
  iVar6 = *piRam2014fa64;
  puVar14 = *(undefined4 **)(iVar6 + 0x28);
  while (puVar14 != (undefined4 *)0x0) {
    while (*(short *)((int)puVar14 + 6) != *(short *)((int)param_1 + 6)) {
      puVar14 = (undefined4 *)puVar14[-1];
      if (puVar14 == (undefined4 *)0x0) goto LAB_0cb94bba;
    }
    FUN_0cb5ff10(iVar6 + 0x28,puVar14);
    if ((int)((uint)*(byte *)((int)puVar14 + 10) << 0x1f) < 0) {
      FUN_0cbb5f4c(*puVar14);
    }
    else {
      FUN_0cb603ac(puVar14);
    }
    FUN_0cb61110(puVar14);
    FUN_0cbb5f4c(puVar14 + -1);
    iVar6 = *piRam2014fa64;
    puVar14 = *(undefined4 **)(iVar6 + 0x28);
  }
LAB_0cb94bba:
  uVar2 = FUN_0cb94abc(param_1);
  puVar7 = (undefined2 *)FUN_0cbb5f3c(4);
  if (param_3 != 0) {
    uVar2 = (undefined2)param_3;
  }
  *(undefined1 *)((int)puVar7 + 3) = 0;
  *puVar7 = uVar2;
  *(undefined1 *)(puVar7 + 1) = param_4;
  if ((code *)*param_1 == (code *)0x0) {
    FUN_0cbb5f4c();
  }
  else {
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined2 *)(param_2 + 2);
    }
    (*(code *)*param_1)(*(undefined2 *)(param_1 + 1),uVar2,
                        (*(ushort *)(param_1 + 2) & 0xff) << 8 |
                        (uint)(*(ushort *)(param_1 + 2) >> 8) | 0x20000);
  }
  puVar4 = puRam20133f48;
  cVar20 = SBORROW4((int)param_1,4);
  puVar14 = param_1 + -1;
  cVar19 = (int)puVar14 < 0;
  uVar13 = 0x20133f48;
  if (puVar14 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar17 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar21 >> 0x20);
    puVar5 = (uint *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puVar15 = &uStack_28;
    puVar11 = (undefined4 *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar13;
    puStack_24 = puVar14;
    if ((puVar5[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar11) {
        puVar14 = (undefined4 *)puVar5[3];
        puVar4 = (uint *)puVar14[2];
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        puVar14 = (undefined4 *)puVar14[1];
        if (puVar11 < (undefined4 *)((uint)puVar14 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar14 = (undefined4 *)puVar4[2];
        if (puVar14 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar21 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar11;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar4 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar4) {
          *(undefined4 **)(iVar6 + 0xc) = puVar11;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar11) {
      puVar4 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar4;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar11;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar14[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if ((uint)puVar14[1] < 4) goto LAB_0ca56e04;
        puVar14 = (undefined4 *)(puVar14[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)puVar14,(int)puVar11);
        if (puVar11 <= puVar14) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar17 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar15;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar21 >> 0x20);
      puVar5 = (uint *)uVar21;
      *(undefined4 *)((int)puVar3 + -4) = uVar17;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(undefined4 **)((int)puVar3 + -0x14) = puVar14;
      puVar15 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar10 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar6 + 0x18);
      uVar17 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar17);
      puVar11 = (undefined4 *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar19 = SBORROW4((int)puVar11,(int)*(undefined4 **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar11 == *(undefined4 **)((int)puVar3 + -0x50)) {
        uVar13 = *(uint *)((int)puVar3 + -0x4c);
        uVar8 = *(uint *)((int)puVar3 + -0x48);
        uVar9 = *(uint *)((int)puVar3 + -0x44);
        *puVar5 = *(uint *)((int)puVar3 + -0x50);
        puVar5[1] = uVar13;
        puVar5[2] = uVar8;
        puVar5[3] = uVar9;
        uVar13 = *(uint *)((int)puVar3 + -0x3c);
        uVar8 = *(uint *)((int)puVar3 + -0x38);
        puVar5[4] = *(uint *)((int)puVar3 + -0x40);
        puVar5[5] = uVar13;
        puVar5[6] = uVar8;
        return puVar5;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      puVar14 = (undefined4 *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar3 + -0x7c));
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
    iVar6 = FUN_0ca42594(puVar4);
    if (iVar6 < 0) {
      uVar8 = 0;
      puVar14 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,puVar14);
      uVar8 = param_1[-2];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar14,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,unaff_r4,unaff_r5);
        iVar6 = FUN_0ca42720(puVar4);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      param_1[-2] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar14 = param_1 + -3;
      puVar4[7] = puVar4[7] - uVar8;
      puVar3 = (uint *)((int)puVar14 + uVar8);
      uVar13 = puVar3[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar8;
        puVar3[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar9 = puVar3[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar16 = puVar3[2];
        *(uint *)(uVar9 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar3[3];
        }
        uVar8 = uVar8 + uVar13;
        param_1[-2] = param_1[-2] & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar3 = unaff_r6;
      }
      if ((int)(param_1[-2] << 0x1e) < 0) {
        puVar14 = (undefined4 *)((int)puVar14 - param_1[-3]);
        uVar13 = puVar14[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-3] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = puVar14[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar6 = puVar14[2];
        *(int *)(uVar9 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = puVar14[3];
        }
        uVar8 = uVar8 + (uVar13 & 0xfffffffc);
        puVar14[1] = puVar14[1] & 3 | uVar8;
        *puVar3 = uVar8;
      }
      uVar8 = puVar14[1];
      uVar9 = uVar8 & 0xfffffffc;
      uVar13 = uVar8;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar8 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar6 = iVar10 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar10 = 0x120;
      }
      uVar13 = iVar10 + (int)puVar4;
      uVar21 = CONCAT44(iVar6 + (int)puVar4,puVar14);
      uVar16 = iVar6 + (int)puVar4;
      uVar1 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar1;
        uVar13 = *(uint *)(uVar8 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar9 <= uVar13)) {
          *(undefined4 **)(uVar16 + 8) = puVar14;
          puVar14[2] = uVar8;
          puVar14[3] = uVar16;
          *(undefined4 **)(uVar8 + 0xc) = puVar14;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar8 + 8);
        uVar16 = uVar8;
        uVar1 = uVar13;
      } while (uVar13 != 0);
    }
    *(undefined4 **)(uVar8 + 8) = puVar14;
    puVar14[2] = uVar13;
    puVar14[3] = uVar8;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar4), (int)puVar3 < 0) {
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
      iVar6 = (int)uVar21;
      *(int *)(uVar13 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar9;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar3;
}


