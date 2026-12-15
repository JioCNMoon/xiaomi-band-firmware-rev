// FUN_0cb9b764 @ 0xcb9b764  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb9b764(uint *param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4,
                   undefined4 *param_5,undefined4 *param_6,byte param_7)

{
  undefined1 uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined1 *puVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined1 *puVar23;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar24;
  undefined4 uVar25;
  char cVar26;
  char cVar27;
  undefined8 uVar28;
  undefined1 auStack_40 [4];
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  uStack_3c = (uint)param_7;
  puVar7 = (undefined4 *)FUN_0cbb5f3c(0x35);
  iVar8 = func_0x0cbbb510((undefined2 *)((int)puVar7 + 2),0,0x33);
  *(undefined2 *)puVar7 = 0x100;
  *(undefined4 *)((int)puVar7 + 2) = *param_6;
  uVar1 = *(undefined1 *)((int)param_6 + 6);
  *(undefined2 *)(iVar8 + 4) = *(undefined2 *)(param_6 + 1);
  *(undefined1 *)(iVar8 + 6) = uVar1;
  *(undefined4 *)((int)puVar7 + 9) = *param_5;
  uVar1 = *(undefined1 *)((int)param_5 + 6);
  *(undefined2 *)((int)puVar7 + 0xd) = *(undefined2 *)(param_5 + 1);
  *(undefined1 *)((int)puVar7 + 0xf) = uVar1;
  uVar9 = *param_4;
  uVar12 = param_4[1];
  uVar14 = param_4[2];
  puVar7[7] = param_4[3];
  puVar7[4] = uVar9;
  puVar7[5] = uVar12;
  puVar7[6] = uVar14;
  uVar9 = uRam2cd74cc0;
  uVar25 = *param_3;
  uVar12 = param_3[1];
  uVar14 = param_3[2];
  puVar7[0xb] = param_3[3];
  puVar7[8] = uVar25;
  puVar7[9] = uVar12;
  puVar7[10] = uVar14;
  puVar7[0xc] = uVar9;
  *(char *)(puVar7 + 0xd) = (char)uStack_3c;
  uVar10 = *param_2;
  uVar13 = param_2[1];
  uVar15 = param_2[2];
  uVar20 = param_2[3];
  uStack_38 = uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
              uVar20 >> 0x18;
  uStack_34 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
              uVar15 >> 0x18;
  uStack_2c = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
              uVar10 >> 0x18;
  uStack_30 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
              uVar13 >> 0x18;
  puVar11 = (undefined4 *)FUN_0cbb5f3c(0x35);
  puVar4 = puVar11;
  puVar22 = puVar7;
  do {
    puVar21 = puVar22;
    puVar16 = puVar4;
    uVar14 = puVar21[1];
    uVar9 = puVar21[2];
    uVar12 = puVar21[3];
    puVar22 = puVar21 + 4;
    *puVar16 = *puVar21;
    puVar16[1] = uVar14;
    puVar16[2] = uVar9;
    puVar16[3] = uVar12;
    puVar4 = puVar16 + 4;
  } while (puVar22 != puVar7 + 0xc);
  puVar16[4] = *puVar22;
  puVar23 = (undefined1 *)((int)puVar11 + -1);
  *(undefined1 *)(puVar16 + 5) = *(undefined1 *)(puVar21 + 5);
  puVar17 = (undefined1 *)((int)puVar11 + 0x35);
  do {
    puVar23 = puVar23 + 1;
    uVar1 = *puVar23;
    puVar17 = puVar17 + -1;
    *puVar23 = *puVar17;
    *puVar17 = uVar1;
  } while (puVar23 != (undefined1 *)((int)puVar11 + 0x19));
  FUN_0cb9a098(&uStack_38,puVar11,0x35,param_1);
  FUN_0cbb5f4c(puVar11);
  uVar20 = param_1[3];
  uVar15 = *param_1;
  uVar10 = param_1[2];
  uVar13 = param_1[1];
  cVar27 = SCARRY4((int)auStack_40,0x1c);
  cVar26 = (int)&stack0xffffffdc < 0;
  *param_1 = uVar20 << 0x18 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
             uVar20 >> 0x18;
  param_1[1] = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
               uVar10 >> 0x18;
  param_1[2] = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18;
  param_1[3] = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
               uVar15 >> 0x18;
  puVar5 = puRam20133f48;
  uVar10 = 0x20133f48;
  if (puVar7 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar8 = FUN_0ca57a5c();
  if (iVar8 == 0) {
    uVar9 = 0xca56dc5;
    uVar28 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar28 >> 0x20);
    puVar6 = (uint *)uVar28;
    if (cVar26 != cVar27) goto code_r0x0ca56e66;
    puVar24 = &uStack_28;
    puVar4 = (undefined4 *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar10;
    if ((puVar6[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar4) {
        puVar7 = (undefined4 *)puVar6[3];
        puVar5 = (uint *)puVar7[2];
        if (puVar5 != puVar6) goto LAB_0ca56e2e;
        puVar7 = (undefined4 *)puVar7[1];
        if (puVar4 < (undefined4 *)((uint)puVar7 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar7 = (undefined4 *)puVar5[2];
        if (puVar7 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar28 >> 0x20);
        *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + (int)puVar4;
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        puVar5 = *(uint **)((int)uVar28 + 4);
        if (*(uint **)(iVar8 + 0xc) < puVar5) {
          *(undefined4 **)(iVar8 + 0xc) = puVar4;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar4) {
      puVar5 = (uint *)(*(int *)(iVar8 + 8) + 1);
      *(uint **)(iVar8 + 8) = puVar5;
      *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + (int)puVar4;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar28 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar7[3];
      cVar26 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)puVar7[1] < 4) goto LAB_0ca56e04;
        puVar7 = (undefined4 *)(puVar7[1] & 0xfffffffc);
        cVar26 = SBORROW4((int)puVar7,(int)puVar4);
        if (puVar4 <= puVar7) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar27 = '\0';
      uVar9 = 0xca56e63;
      uVar28 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar24;
      if (cVar27 != cVar26) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar8 = (int)((ulonglong)uVar28 >> 0x20);
      puVar6 = (uint *)uVar28;
      *(undefined4 *)((int)puVar3 + -4) = uVar9;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar5;
      *(undefined4 **)((int)puVar3 + -0x14) = puVar7;
      puVar7 = (undefined4 *)0x0;
      puVar24 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar8);
      FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar18 = *(int *)(iVar8 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar19 = *(int *)(iVar8 + 0x18);
      uVar9 = *(undefined4 *)(iVar8 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar18 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar19 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar9);
      puVar4 = (undefined4 *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar26 = SBORROW4((int)puVar4,(int)*(undefined4 **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar4 == *(undefined4 **)((int)puVar3 + -0x50)) {
        uVar10 = *(uint *)((int)puVar3 + -0x4c);
        uVar13 = *(uint *)((int)puVar3 + -0x48);
        uVar15 = *(uint *)((int)puVar3 + -0x44);
        *puVar6 = *(uint *)((int)puVar3 + -0x50);
        puVar6[1] = uVar10;
        puVar6[2] = uVar13;
        puVar6[3] = uVar15;
        uVar10 = *(uint *)((int)puVar3 + -0x3c);
        uVar13 = *(uint *)((int)puVar3 + -0x38);
        puVar6[4] = *(uint *)((int)puVar3 + -0x40);
        puVar6[5] = uVar10;
        puVar6[6] = uVar13;
        return puVar6;
      }
      uVar12 = 0xca56ef3;
      uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar26 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar12;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar9,(undefined1 *)((int)puVar3 + -0x7c));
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
    iVar8 = FUN_0ca42594(puVar5);
    if (iVar8 < 0) {
      uVar13 = 0;
      puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,puVar7);
      uVar13 = puVar7[-1];
      unaff_r6 = (uint *)(uVar13 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar7,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5);
        iVar8 = FUN_0ca42720(puVar5);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      puVar7[-1] = uVar13 & 0xfffffffe;
      uVar13 = uVar13 & 0xfffffffc;
      puVar4 = puVar7 + -2;
      puVar5[7] = puVar5[7] - uVar13;
      puVar3 = (uint *)((int)puVar4 + uVar13);
      uVar10 = puVar3[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar13;
        puVar3[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar15 = puVar3[3];
        if (uVar15 == 0) goto LAB_0ca56d04;
        uVar20 = puVar3[2];
        *(uint *)(uVar15 + 8) = uVar20;
        if (uVar20 != 0) {
          *(uint *)(uVar20 + 0xc) = puVar3[3];
        }
        uVar13 = uVar13 + uVar10;
        puVar7[-1] = puVar7[-1] & 3 | uVar13;
        *unaff_r6 = uVar13;
        puVar3 = unaff_r6;
      }
      if ((int)(puVar7[-1] << 0x1e) < 0) {
        puVar4 = (undefined4 *)((int)puVar4 - puVar7[-2]);
        uVar10 = puVar4[1];
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar7[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar15 = puVar4[3];
        if (uVar15 == 0) goto LAB_0ca56d0c;
        iVar8 = puVar4[2];
        *(int *)(uVar15 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = puVar4[3];
        }
        uVar13 = uVar13 + (uVar10 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar13;
        *puVar3 = uVar13;
      }
      uVar13 = puVar4[1];
      uVar15 = uVar13 & 0xfffffffc;
      uVar10 = uVar13;
      if (uVar15 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar13 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar15 < 0x400000) {
        iVar18 = (0x1f - LZCOUNT(uVar13 >> 4)) * 0x10;
        iVar8 = iVar18 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar18 = 0x120;
      }
      uVar10 = iVar18 + (int)puVar5;
      uVar28 = CONCAT44(iVar8 + (int)puVar5,puVar4);
      uVar20 = iVar8 + (int)puVar5;
      uVar2 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar15 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar13 = uVar2;
        uVar10 = *(uint *)(uVar13 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar15 <= uVar10)) {
          *(undefined4 **)(uVar20 + 8) = puVar4;
          puVar4[2] = uVar13;
          puVar4[3] = uVar20;
          *(undefined4 **)(uVar13 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar13 + 8);
        uVar20 = uVar13;
        uVar2 = uVar10;
      } while (uVar10 != 0);
    }
    *(undefined4 **)(uVar13 + 8) = puVar4;
    puVar4[2] = uVar10;
    puVar4[3] = uVar13;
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
      uVar15 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar28 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar8 = (int)uVar28;
      *(int *)(uVar10 + 0x34) = iVar8;
      *(uint *)(iVar8 + 8) = uVar15;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar28 >> 0x20);
    }
  }
  return puVar3;
}


