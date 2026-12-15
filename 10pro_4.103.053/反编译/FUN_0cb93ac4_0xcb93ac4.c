// FUN_0cb93ac4 @ 0xcb93ac4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb93ac4(uint *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  short *psVar14;
  int iVar15;
  undefined4 unaff_r4;
  uint *unaff_r6;
  uint *puVar16;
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
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  if (*(char *)((int)param_1 + 9) == '\x02') {
    return param_1;
  }
  *(undefined1 *)((int)param_1 + 9) = 2;
  if (*(char *)((int)param_1 + 10) == '\x01') {
    if (((int)((uint)(byte)param_1[2] << 0x1d) < 0) || (*(short *)((int)param_1 + 0xe) == -1)) {
      puVar2 = param_4;
      if ((char)param_1[3] == '\0') goto LAB_0cb92b24;
      *(undefined1 *)(param_1 + 3) = 0;
      FUN_0cb73314(param_1[4]);
    }
    else {
      FUN_0cb73078();
    }
  }
  else {
    if ((short)param_1[3] == 0) {
      *(undefined1 *)((int)param_1 + 9) = 0;
      goto FUN_0cb92f80;
    }
    psVar14 = (short *)FUN_0cbb5f3c(4);
    psVar14[0] = 0;
    psVar14[1] = 0;
    *psVar14 = (short)param_1[3];
    FUN_0cb79d30();
  }
  puVar2 = param_4;
  if (*(char *)((int)param_1 + 9) != '\0') {
LAB_0cb92b24:
    while (puStack_18 = puVar2, iVar15 = FUN_0cb94fa8(param_1), iVar15 != 0) {
      FUN_0cb95374();
      puVar2 = puStack_18;
    }
    iVar15 = FUN_0cb94990(0,param_1);
    while (iVar15 != 0) {
      FUN_0cb94924();
      iVar15 = FUN_0cb94990(0,param_1);
    }
    do {
      iVar15 = FUN_0cb94a44(iVar15,(short)*param_1);
      if (iVar15 == 0) {
        return (uint *)0x0;
      }
      while (((*(byte *)(iVar15 + 9) >> 4 != 6 ||
              (-1 < (int)((uint)*(byte *)(iVar15 + 0x12) << 0x1f))) &&
             (iVar7 = FUN_0cb94964(iVar15), iVar7 == 0))) {
        FUN_0cb94b4c(iVar15,param_1,0,0xc3);
        iVar15 = FUN_0cb94a44(0,(short)*param_1);
        if (iVar15 == 0) {
          return (uint *)0x0;
        }
      }
    } while( true );
  }
FUN_0cb92f80:
  uStack_14 = unaff_r4;
  FUN_0cb5ff10(*piRam2014fa64 + 8,param_1);
  FUN_0cb92b18(param_1);
  for (iVar15 = *(int *)*piRam2014fa64;
      (iVar15 != 0 && (*(short *)(iVar15 + 0x28) != (short)*param_1));
      iVar15 = *(int *)(iVar15 + -4)) {
  }
  for (psVar14 = (short *)((int *)*piRam2014fa64)[2]; psVar14 != (short *)0x0;
      psVar14 = *(short **)(psVar14 + -2)) {
    if (*psVar14 == (short)*param_1) goto LAB_0cb92fca;
  }
  iVar7 = FUN_0cbaec6c(iVar15 + 0x20,8,0);
  if (iVar7 << 0x1c < 0) {
    *(byte *)(param_1 + 2) = (byte)param_1[2] | 0x40;
  }
  FUN_0cb5feec(iVar15);
LAB_0cb92fca:
  puStack_20 = (uint *)0x0;
  FUN_0cb94474(iVar15,param_1,0xca);
  if ((int)((uint)(byte)param_1[2] << 0x19) < 0) {
    FUN_0cb5ff10(*piRam2014fa64,iVar15);
    while (iVar7 = FUN_0cb94a44(0,*(undefined2 *)(iVar15 + 0x28)), iVar7 != 0) {
      FUN_0cb94b4c(iVar7,0,0,0xc3);
    }
    FUN_0cb5feec(iVar15);
    FUN_0cb5feec(iVar15 + 8);
    FUN_0cb5feec(iVar15 + 0x10);
    FUN_0cb5feec(iVar15 + 0x18);
    FUN_0cbb5f4c(iVar15 + -4);
  }
  puVar5 = puRam20133f48;
  puVar4 = param_1 + -1;
  cVar20 = SCARRY4((int)&puStack_18,4);
  cVar19 = (int)&uStack_14 < 0;
  uVar13 = 0x20133f48;
  if (puVar4 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar15 = FUN_0ca57a5c();
  if (iVar15 == 0) {
    uVar17 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar15 = (int)((ulonglong)uVar21 >> 0x20);
    puVar6 = (uint *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar16 = &uStack_28;
    puVar11 = (uint *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar13;
    puStack_24 = puVar4;
    puStack_18 = (undefined1 *)puVar3;
    uStack_14 = uVar17;
    if ((puVar6[1] & 1) == 0) {
      if ((uint *)0xf < puVar11) {
        puVar4 = (uint *)puVar6[3];
        puVar5 = (uint *)puVar4[2];
        if (puVar5 != puVar6) goto LAB_0ca56e2e;
        puVar4 = (uint *)puVar4[1];
        if (puVar11 < (uint *)((uint)puVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar4 = (uint *)puVar5[2];
        if (puVar4 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar15 = (int)((ulonglong)uVar21 >> 0x20);
        *(int *)(iVar15 + 0x14) = *(int *)(iVar15 + 0x14) + (int)puVar11;
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
        puVar5 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar15 + 0xc) < puVar5) {
          *(uint **)(iVar15 + 0xc) = puVar11;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar11) {
      puVar5 = (uint *)(*(int *)(iVar15 + 8) + 1);
      *(uint **)(iVar15 + 8) = puVar5;
      *(int *)(iVar15 + 0x10) = *(int *)(iVar15 + 0x10) + (int)puVar11;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar4[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (puVar4[1] < 4) goto LAB_0ca56e04;
        puVar4 = (uint *)(puVar4[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)puVar4,(int)puVar11);
        if (puVar11 <= puVar4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar17 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar16;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar15 = (int)((ulonglong)uVar21 >> 0x20);
      puVar6 = (uint *)uVar21;
      *(undefined4 *)((int)puVar3 + -4) = uVar17;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar5;
      *(uint **)((int)puVar3 + -0x14) = puVar4;
      puVar16 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar15);
      FUN_0ca572b0(iVar15,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar7 = *(int *)(iVar15 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar15 + 0x18);
      uVar17 = *(undefined4 *)(iVar15 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar7 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar17);
      puVar11 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar19 = SBORROW4((int)puVar11,(int)*(uint **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar11 == *(uint **)((int)puVar3 + -0x50)) {
        uVar13 = *(uint *)((int)puVar3 + -0x4c);
        uVar8 = *(uint *)((int)puVar3 + -0x48);
        uVar9 = *(uint *)((int)puVar3 + -0x44);
        *puVar6 = *(uint *)((int)puVar3 + -0x50);
        puVar6[1] = uVar13;
        puVar6[2] = uVar8;
        puVar6[3] = uVar9;
        uVar13 = *(uint *)((int)puVar3 + -0x3c);
        uVar8 = *(uint *)((int)puVar3 + -0x38);
        puVar6[4] = *(uint *)((int)puVar3 + -0x40);
        puVar6[5] = uVar13;
        puVar6[6] = uVar8;
        return puVar6;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      puVar4 = (uint *)0x0;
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
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar15 = FUN_0ca42594(puVar5);
    if (iVar15 < 0) {
      uVar8 = 0;
      puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,puVar4);
      uVar8 = param_1[-2];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar15 = FUN_0ca42720(puVar5);
        if (iVar15 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      param_1[-2] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar4 = param_1 + -3;
      puVar5[7] = puVar5[7] - uVar8;
      puVar3 = (uint *)((int)puVar4 + uVar8);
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
        uVar10 = puVar3[2];
        *(uint *)(uVar9 + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar3[3];
        }
        uVar8 = uVar8 + uVar13;
        param_1[-2] = param_1[-2] & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar3 = unaff_r6;
      }
      if ((int)(param_1[-2] << 0x1e) < 0) {
        puVar4 = (uint *)((int)puVar4 - param_1[-3]);
        uVar13 = puVar4[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-3] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = puVar4[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        uVar10 = puVar4[2];
        *(uint *)(uVar9 + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar4[3];
        }
        uVar8 = uVar8 + (uVar13 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar8;
        *puVar3 = uVar8;
      }
      uVar8 = puVar4[1];
      uVar9 = uVar8 & 0xfffffffc;
      uVar13 = uVar8;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar8 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar7 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar15 = iVar7 + 0x2c;
      }
      else {
        iVar15 = 0x14c;
        iVar7 = 0x120;
      }
      uVar13 = iVar7 + (int)puVar5;
      uVar21 = CONCAT44(iVar15 + (int)puVar5,puVar4);
      uVar10 = iVar15 + (int)puVar5;
      uVar1 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar1;
        uVar13 = *(uint *)(uVar8 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar9 <= uVar13)) {
          *(uint **)(uVar10 + 8) = puVar4;
          puVar4[2] = uVar8;
          puVar4[3] = uVar10;
          *(uint **)(uVar8 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar8 + 8);
        uVar10 = uVar8;
        uVar1 = uVar13;
      } while (uVar13 != 0);
    }
    *(uint **)(uVar8 + 8) = puVar4;
    puVar4[2] = uVar13;
    puVar4[3] = uVar8;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar5), (int)puVar3 < 0) {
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
      iVar15 = (int)uVar21;
      *(int *)(uVar13 + 0x34) = iVar15;
      *(uint *)(iVar15 + 8) = uVar9;
      *(int *)(iVar15 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar3;
}


