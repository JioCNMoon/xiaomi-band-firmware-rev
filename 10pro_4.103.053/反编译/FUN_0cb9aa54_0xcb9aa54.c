// FUN_0cb9aa54 @ 0xcb9aa54  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb9aa54(uint *param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint *unaff_r6;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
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
  uint *puStack_1c;
  
  puVar5 = (uint *)FUN_0cbb5f3c(9);
  *puVar5 = 0;
  piVar2 = piRam2014fb2c;
  puVar5[1] = 0;
  *(undefined1 *)(puVar5 + 2) = 0;
  iVar11 = *piVar2;
  *puVar5 = *(uint *)(iVar11 + 0x1c);
  uStack_28 = 0x494f5421;
  uVar1 = *(undefined1 *)(iVar11 + 0x22);
  *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(iVar11 + 0x20);
  *(undefined1 *)((int)puVar5 + 6) = uVar1;
  *(undefined2 *)((int)puVar5 + 7) = *param_2;
  puStack_24 = (uint *)0x466f724d;
  puStack_20 = (uint *)0x746b3231;
  puStack_1c = (uint *)0x42727453;
  puVar6 = (uint *)FUN_0cbb5f3c(9);
  uVar7 = puVar5[1];
  *puVar6 = *puVar5;
  puVar6[1] = uVar7;
  *(char *)(puVar6 + 2) = (char)puVar5[2];
  uVar15 = *(uint *)((int)puVar6 + 5);
  uVar7 = *puVar6;
  *puVar6 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
            uVar15 >> 0x18;
  *(uint *)((int)puVar6 + 5) =
       uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  FUN_0cb9a098(&uStack_28,puVar6,9,param_1);
  FUN_0cbb5f4c(puVar6);
  uVar13 = param_1[3];
  uVar12 = *param_1;
  uVar7 = param_1[2];
  uVar15 = param_1[1];
  cVar20 = SCARRY4((int)&uStack_28,0x10);
  cVar19 = (int)&stack0xffffffe8 < 0;
  *param_1 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
             uVar13 >> 0x18;
  param_1[1] = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18;
  param_1[2] = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
               uVar15 >> 0x18;
  param_1[3] = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
               uVar12 >> 0x18;
  puVar6 = puRam20133f48;
  uVar7 = 0x20133f48;
  if (puVar5 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar11 = FUN_0ca57a5c();
  if (iVar11 == 0) {
    uVar17 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar11 = (int)((ulonglong)uVar21 >> 0x20);
    puVar14 = (uint *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puStack_20 = puVar6;
    puVar16 = &uStack_28;
    puVar9 = (uint *)(puVar14[1] & 0xfffffffc);
    uStack_28 = uVar7;
    puStack_24 = puVar5;
    puStack_1c = unaff_r6;
    if ((puVar14[1] & 1) == 0) {
      if ((uint *)0xf < puVar9) {
        puVar5 = (uint *)puVar14[3];
        puVar6 = (uint *)puVar5[2];
        if (puVar6 != puVar14) goto LAB_0ca56e2e;
        puVar5 = (uint *)puVar5[1];
        if (puVar9 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar5 = (uint *)puVar6[2];
        if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar11 = (int)((ulonglong)uVar21 >> 0x20);
        *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + (int)puVar9;
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        puVar6 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar11 + 0xc) < puVar6) {
          *(uint **)(iVar11 + 0xc) = puVar9;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar9) {
      puVar6 = (uint *)(*(int *)(iVar11 + 8) + 1);
      *(uint **)(iVar11 + 8) = puVar6;
      *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + (int)puVar9;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar5[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (puVar5[1] < 4) goto LAB_0ca56e04;
        puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)puVar5,(int)puVar9);
        if (puVar9 <= puVar5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar17 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar16;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar11 = (int)((ulonglong)uVar21 >> 0x20);
      puVar14 = (uint *)uVar21;
      *(undefined4 *)((int)puVar4 + -4) = uVar17;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar6;
      *(uint **)((int)puVar4 + -0x14) = puVar5;
      puVar16 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar11);
      FUN_0ca572b0(iVar11,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar8 = *(int *)(iVar11 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar11 + 0x18);
      uVar17 = *(undefined4 *)(iVar11 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar17);
      puVar9 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
      cVar19 = SBORROW4((int)puVar9,(int)*(uint **)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (puVar9 == *(uint **)((int)puVar4 + -0x50)) {
        uVar7 = *(uint *)((int)puVar4 + -0x4c);
        uVar15 = *(uint *)((int)puVar4 + -0x48);
        uVar12 = *(uint *)((int)puVar4 + -0x44);
        *puVar14 = *(uint *)((int)puVar4 + -0x50);
        puVar14[1] = uVar7;
        puVar14[2] = uVar15;
        puVar14[3] = uVar12;
        uVar7 = *(uint *)((int)puVar4 + -0x3c);
        uVar15 = *(uint *)((int)puVar4 + -0x38);
        puVar14[4] = *(uint *)((int)puVar4 + -0x40);
        puVar14[5] = uVar7;
        puVar14[6] = uVar15;
        return puVar14;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      puVar5 = (uint *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar11 = FUN_0ca42594(puVar6);
    if (iVar11 < 0) {
      uVar15 = 0;
      puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,puVar5);
      uVar15 = puVar5[-1];
      unaff_r6 = (uint *)(uVar15 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar7 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,puStack_1c);
        iVar11 = FUN_0ca42720(puVar6);
        if (iVar11 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      puVar5[-1] = uVar15 & 0xfffffffe;
      uVar15 = uVar15 & 0xfffffffc;
      puVar4 = puVar5 + -2;
      puVar6[7] = puVar6[7] - uVar15;
      puVar14 = (uint *)((int)puVar4 + uVar15);
      uVar7 = puVar14[1];
      if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar7 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar14 = uVar15;
        puVar14[1] = uVar7 | 2;
      }
      else {
        uVar7 = uVar7 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar14 + uVar7);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar14 + uVar7) != uVar7) goto LAB_0ca56cd8;
        uVar12 = puVar14[3];
        if (uVar12 == 0) goto LAB_0ca56d04;
        uVar13 = puVar14[2];
        *(uint *)(uVar12 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar14[3];
        }
        uVar15 = uVar15 + uVar7;
        puVar5[-1] = puVar5[-1] & 3 | uVar15;
        *unaff_r6 = uVar15;
        puVar14 = unaff_r6;
      }
      if ((int)(puVar5[-1] << 0x1e) < 0) {
        puVar4 = (uint *)((int)puVar4 - puVar5[-2]);
        uVar7 = puVar4[1];
        unaff_r6 = (uint *)(uVar7 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar5[-2] != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar12 = puVar4[3];
        if (uVar12 == 0) goto LAB_0ca56d0c;
        uVar13 = puVar4[2];
        *(uint *)(uVar12 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar4[3];
        }
        uVar15 = uVar15 + (uVar7 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar15;
        *puVar14 = uVar15;
      }
      uVar15 = puVar4[1];
      uVar12 = uVar15 & 0xfffffffc;
      uVar7 = uVar15;
      if (uVar12 < 0x10) goto LAB_0ca56cec;
      uVar7 = uVar15 << 0x1f;
      if ((int)uVar7 < 0) goto LAB_0ca56cf8;
      if (uVar12 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar15 >> 4)) * 0x10;
        iVar11 = iVar8 + 0x2c;
      }
      else {
        iVar11 = 0x14c;
        iVar8 = 0x120;
      }
      uVar7 = iVar8 + (int)puVar6;
      uVar21 = CONCAT44(iVar11 + (int)puVar6,puVar4);
      uVar13 = iVar11 + (int)puVar6;
      uVar3 = *(uint *)(uVar7 + 0x34);
      if (*(uint *)(uVar7 + 0x34) == 0) {
        uVar12 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar15 = uVar3;
        uVar7 = *(uint *)(uVar15 + 4);
        if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar12 <= uVar7)) {
          *(uint **)(uVar13 + 8) = puVar4;
          puVar4[2] = uVar15;
          puVar4[3] = uVar13;
          *(uint **)(uVar15 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar7 = *(uint *)(uVar15 + 8);
        uVar13 = uVar15;
        uVar3 = uVar7;
      } while (uVar7 != 0);
    }
    *(uint **)(uVar15 + 8) = puVar4;
    puVar4[2] = uVar7;
    puVar4[3] = uVar15;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar6), (int)puVar4 < 0) {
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
      uVar12 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar11 = (int)uVar21;
      *(int *)(uVar7 + 0x34) = iVar11;
      *(uint *)(iVar11 + 8) = uVar12;
      *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar4;
}


