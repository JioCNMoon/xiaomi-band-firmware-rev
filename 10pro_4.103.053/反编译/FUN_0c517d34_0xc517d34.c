// FUN_0c517d34 @ 0xc517d34  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c517d34(uint *param_1,byte *param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  byte *pbVar17;
  uint *unaff_r6;
  byte *pbVar18;
  uint *puVar19;
  uint **ppuVar20;
  uint **ppuVar21;
  uint *puVar22;
  undefined4 uVar23;
  char cVar24;
  char cVar25;
  undefined8 uVar26;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  byte *pbStack_80;
  uint *puStack_7c;
  uint *puStack_78;
  uint *puStack_74;
  uint **ppuStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [4];
  uint *puStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  byte *pbStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  uint *puStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  uint uStack_2c;
  
  puVar15 = (uint *)0x0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  pbStack_48 = param_2 + 1;
  bVar1 = *param_2;
  puStack_44 = param_3;
  do {
    puVar13 = puVar15;
    while( true ) {
      if ((bVar1 & 1) == 0) {
        puVar4 = (uint *)(uint)(*param_2 >> 1);
        if ((uint *)(uint)(*param_2 >> 1) <= puVar13) {
          puVar13 = puVar15;
          if (puVar4 <= puVar15) goto LAB_0c517fa0;
          pbVar18 = param_2 + (int)puVar15;
          goto LAB_0c518026;
        }
        bVar2 = pbStack_48[(int)puVar13];
        pbVar18 = pbStack_48;
      }
      else {
        puVar4 = *(uint **)(param_2 + 4);
        if (puVar4 <= puVar13) {
          puVar19 = puVar4;
          if (puVar4 <= puVar15) goto LAB_0c517f82;
          pbVar18 = (byte *)((int)puVar15 + *(int *)(param_2 + 8) + -1);
          goto LAB_0c517f68;
        }
        pbVar18 = *(byte **)(param_2 + 8);
        bVar2 = pbVar18[(int)puVar13];
      }
      unaff_r6 = (uint *)(pbVar18 + (int)puVar13);
      if ((uint *)(uint)bVar2 == puStack_44) break;
      puVar13 = (uint *)((int)puVar13 + 1);
      unaff_r6 = puStack_44;
    }
    puVar19 = puVar13;
    if (puVar15 < puVar13) {
      pbVar6 = (byte *)((int)puVar15 + -1) + (int)pbVar18;
      do {
        pbVar6 = pbVar6 + 1;
        if (*pbVar6 != 0x20) break;
        puVar15 = (uint *)((int)puVar15 + 1);
      } while (puVar13 != puVar15);
    }
    do {
      puVar16 = puVar19;
      if (puVar16 <= puVar15) break;
      unaff_r6 = (uint *)((int)unaff_r6 + -1);
      puVar19 = (uint *)((int)puVar16 + -1);
    } while (*(byte *)unaff_r6 == 0x20);
    cVar25 = SBORROW4((int)puVar4,(int)puVar15);
    cVar24 = (int)puVar4 - (int)puVar15 < 0;
    if (puVar4 < puVar15) goto LAB_0c518252;
    unaff_r6 = (uint *)((int)puVar4 - (int)puVar15);
    if ((uint *)((int)puVar16 - (int)puVar15) <= (uint *)((int)puVar4 - (int)puVar15)) {
      unaff_r6 = (uint *)((int)puVar16 - (int)puVar15);
    }
    cVar25 = SCARRY4((int)unaff_r6,0x11);
    cVar24 = (int)((int)unaff_r6 + 0x11) < 0;
    if ((uint *)0xffffffef < unaff_r6) goto LAB_0c518252;
    if (unaff_r6 < (uint *)0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)unaff_r6 << 1));
      uVar8 = (int)&uStack_40 + 1;
      if (unaff_r6 != (uint *)0x0) goto LAB_0c51818a;
    }
    else {
      uVar8 = FUN_0c9c1e5c((uint)(unaff_r6 + 4) & 0xfffffff0);
      uStack_40 = (uint)(unaff_r6 + 4) & 0xfffffff0 | 1;
      puStack_3c = unaff_r6;
      uStack_38 = uVar8;
LAB_0c51818a:
      uVar8 = func_0x0c595c58(uVar8,pbVar18 + (int)puVar15,unaff_r6);
    }
    *(byte *)(uVar8 + (int)unaff_r6) = 0;
    puVar15 = (uint *)param_1[1];
    if (puVar15 < (uint *)param_1[2]) {
      if (puVar15 == (uint *)0x0) {
        param_1[1] = 0xc;
        goto LAB_0c517f3e;
      }
      unaff_r6 = puVar15 + 3;
      *puVar15 = uStack_40;
      puVar15[1] = (uint)puStack_3c;
      puVar15[2] = uStack_38;
      param_1[1] = (uint)unaff_r6;
    }
    else {
      puVar4 = (uint *)*param_1;
      unaff_r6 = (uint *)((int)puVar15 - (int)puVar4);
      iVar7 = ((int)unaff_r6 >> 2) * -0x55555555;
      uVar8 = iVar7 + 1;
      cVar25 = SBORROW4(uVar8,0x15555555);
      cVar24 = iVar7 + -0x15555554 < 0;
      if (0x15555555 < uVar8) goto LAB_0c518252;
      uVar10 = (int)param_1[2] - (int)puVar4;
      iVar7 = (int)uVar10 >> 2;
      if (uVar10 < 0x7fffffed) {
        if ((uint)(iVar7 * 0x55555556) < uVar8) {
          puVar19 = unaff_r6 + 3;
          goto LAB_0c518132;
        }
        if (iVar7 * 0x55555556 != 0) {
          puVar19 = (uint *)(iVar7 << 3);
          goto LAB_0c518132;
        }
        iVar7 = 0;
        pbVar18 = (byte *)0x0;
      }
      else {
        puVar19 = (uint *)0xfffffffc;
LAB_0c518132:
        iVar7 = FUN_0c9c1e5c(puVar19);
        puVar4 = (uint *)*param_1;
        puVar15 = (uint *)param_1[1];
        pbVar18 = (byte *)(iVar7 + (int)puVar19);
      }
      puVar19 = (uint *)(iVar7 + (int)unaff_r6);
      if (puVar19 != (uint *)0x0) {
        *puVar19 = uStack_40;
        puVar19[1] = (uint)puStack_3c;
        puVar19[2] = uStack_38;
        uStack_40 = 0;
        puStack_3c = (uint *)0x0;
        uStack_38 = 0;
      }
      puVar16 = puVar15;
      puVar22 = puVar19;
      if (puVar15 == puVar4) {
        *param_1 = (uint)puVar19;
        param_1[1] = (uint)(puVar19 + 3);
        unaff_r6 = (uint *)param_1[2];
        param_1[2] = (uint)pbVar18;
LAB_0c518220:
        if (puVar4 != (uint *)0x0) goto LAB_0c517f2e;
      }
      else {
        do {
          puVar14 = puVar16 + -3;
          uVar8 = *puVar14;
          uVar10 = puVar16[-2];
          uVar9 = puVar16[-1];
          puVar16[-3] = 0;
          puVar22[-3] = uVar8;
          puVar22[-2] = uVar10;
          puVar22[-1] = uVar9;
          puVar16[-2] = 0;
          puVar16[-1] = 0;
          puVar16 = puVar14;
          puVar22 = puVar22 + -3;
        } while (puVar4 != puVar14);
        iVar7 = -0xc - (int)puVar4;
        puVar4 = (uint *)*param_1;
        puVar16 = (uint *)param_1[1];
        unaff_r6 = (uint *)param_1[2];
        *param_1 = (uint)(puVar19 +
                         ((((uint)((int)puVar15 + iVar7) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3)
        ;
        param_1[1] = (uint)(puVar19 + 3);
        param_1[2] = (uint)pbVar18;
        puStack_54 = puVar19;
        puStack_50 = puVar15;
        puStack_4c = puVar13;
        if (puVar4 == puVar16) goto LAB_0c518220;
        do {
          while (puVar15 = puVar16 + -3, (int)((uint)(byte)*puVar15 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar16[-1],*puVar15 & 0xfffffffe);
            puVar16 = puVar15;
            if (puVar15 == puVar4) goto LAB_0c517f2e;
          }
          puVar16 = puVar15;
        } while (puVar15 != puVar4);
LAB_0c517f2e:
        FUN_0c9c1eac(puVar4,(int)unaff_r6 - (int)puVar4);
      }
LAB_0c517f3e:
      if (((byte)uStack_40 & 1) != 0) {
        FUN_0c9c1eac(uStack_38,uStack_40 & 0xfffffffe);
      }
    }
    bVar1 = *param_2;
    puVar15 = (uint *)((int)puVar13 + 1);
  } while( true );
  while (puVar15 = (uint *)((int)puVar15 + 1), puVar13 = puVar4, puVar4 != puVar15) {
LAB_0c518026:
    pbVar18 = pbVar18 + 1;
    puVar13 = puVar15;
    if (*pbVar18 != 0x20) break;
  }
LAB_0c517fa0:
  puVar15 = puVar13;
  pbVar18 = (byte *)((int)puVar4 + 1) + (int)param_2;
  puVar19 = puVar4;
  do {
    puVar13 = puVar19;
    if (puVar13 <= puVar15) break;
    pbVar18 = pbVar18 + -1;
    puVar19 = (uint *)((int)puVar13 + -1);
  } while (*pbVar18 == 0x20);
  cVar25 = SBORROW4((int)puVar15,(int)puVar4);
  cVar24 = (int)puVar15 - (int)puVar4 < 0;
  puVar13 = (uint *)((int)puVar13 - (int)puVar15);
  if (puVar4 < puVar15) goto LAB_0c518252;
  param_2 = param_2 + 1;
  puVar19 = puVar4;
  goto LAB_0c517fc8;
  while (puVar19 = (uint *)((int)puVar15 + 1), puVar15 = puVar19, puVar19 != puVar4) {
LAB_0c517f68:
    pbVar18 = pbVar18 + 1;
    puVar19 = puVar4;
    if (*pbVar18 != 0x20) goto LAB_0c517f82;
  }
  puVar13 = puVar4;
  if ((bVar1 & 1) == 0) goto LAB_0c517fa0;
LAB_0c517f82:
  do {
    puVar13 = puVar4;
    if (puVar13 <= puVar15) break;
    puVar4 = (uint *)((int)puVar13 + -1);
  } while (*(byte *)(*(int *)(param_2 + 8) + (int)puVar13 + -1) == 0x20);
  cVar25 = SBORROW4((int)puVar19,(int)puVar15);
  cVar24 = (int)puVar19 - (int)puVar15 < 0;
  puVar13 = (uint *)((int)puVar13 - (int)puVar15);
  if (puVar19 < puVar15) goto LAB_0c518252;
  param_2 = *(byte **)(param_2 + 8);
LAB_0c517fc8:
  if ((uint *)((int)puVar19 - (int)puVar15) <= puVar13) {
    puVar13 = (uint *)((int)puVar19 - (int)puVar15);
  }
  cVar25 = SCARRY4((int)puVar13,0x11);
  cVar24 = (int)((int)puVar13 + 0x11) < 0;
  if ((uint *)0xffffffef < puVar13) goto LAB_0c518252;
  if (puVar13 < (uint *)0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar13 << 1));
    uVar8 = (int)&uStack_34 + 1;
    if (puVar13 != (uint *)0x0) goto LAB_0c5181b4;
  }
  else {
    uVar8 = FUN_0c9c1e5c((uint)(puVar13 + 4) & 0xfffffff0);
    uStack_34 = (uint)(puVar13 + 4) & 0xfffffff0 | 1;
    puStack_30 = puVar13;
    uStack_2c = uVar8;
LAB_0c5181b4:
    func_0x0c595c58(uVar8,param_2 + (int)puVar15,puVar13);
  }
  puVar15 = (uint *)param_1[1];
  puVar4 = (uint *)param_1[2];
  *(byte *)(uVar8 + (int)puVar13) = 0;
  if (puVar15 < puVar4) {
    if (puVar15 != (uint *)0x0) {
      *puVar15 = uStack_34;
      puVar15[1] = (uint)puStack_30;
      puVar15[2] = uStack_2c;
      param_1[1] = (uint)(puVar15 + 3);
      return param_1;
    }
    param_1[1] = 0xc;
    goto LAB_0c518112;
  }
  puVar19 = (uint *)*param_1;
  unaff_r6 = (uint *)0xaaaaaaab;
  puVar13 = (uint *)((int)puVar15 - (int)puVar19);
  iVar7 = ((int)puVar13 >> 2) * -0x55555555;
  uVar8 = iVar7 + 1;
  cVar25 = SBORROW4(uVar8,0x15555555);
  cVar24 = iVar7 + -0x15555554 < 0;
  if (0x15555555 < uVar8) {
LAB_0c518252:
    uVar23 = 0xc518257;
    puVar19 = (uint *)FUN_0ca47fd4();
    puVar4 = puRam20133f48;
    puVar19 = (uint *)*puVar19;
    pbVar18 = (byte *)0x20133f48;
    if (puVar19 == (uint *)0x0) {
      return puRam20133f48;
    }
    ppuVar21 = &puStack_68;
    puStack_68 = puVar13;
    puStack_64 = puVar15;
    puStack_60 = auStack_58;
    uStack_5c = uVar23;
    iVar7 = FUN_0ca57a5c();
    puVar15 = puStack_68;
    if (iVar7 == 0) {
      puVar13 = (uint *)0xca56dc5;
      uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar7 = (int)((ulonglong)uVar26 >> 0x20);
      puVar15 = (uint *)uVar26;
      if (cVar24 != cVar25) {
        uStack_5c._0_3_ = CONCAT12((char)uVar26,(undefined2)uStack_5c);
        goto code_r0x0ca56e66;
      }
      puStack_78 = puVar4;
      ppuVar20 = (uint **)&pbStack_80;
      puVar16 = (uint *)(puVar15[1] & 0xfffffffc);
      pbStack_80 = pbVar18;
      puStack_7c = puVar19;
      puStack_74 = unaff_r6;
      ppuStack_70 = ppuVar21;
      puStack_6c = puVar13;
      if ((puVar15[1] & 1) == 0) {
        if ((uint *)0xf < puVar16) {
          puVar19 = (uint *)puVar15[3];
          puVar4 = (uint *)puVar19[2];
          if (puVar4 != puVar15) goto LAB_0ca56e2e;
          puVar19 = (uint *)puVar19[1];
          if (puVar16 < (uint *)((uint)puVar19 & 0xfffffffc)) goto LAB_0ca56e36;
          puVar19 = (uint *)puVar4[2];
          if (puVar19 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar7 = (int)((ulonglong)uVar26 >> 0x20);
          *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar16;
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
          puVar15 = *(uint **)((int)uVar26 + 4);
          if (*(uint **)(iVar7 + 0xc) < puVar15) {
            *(uint **)(iVar7 + 0xc) = puVar16;
          }
          return puVar15;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((uint *)0x7 < puVar16) {
        puVar15 = (uint *)(*(int *)(iVar7 + 8) + 1);
        *(uint **)(iVar7 + 8) = puVar15;
        *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar16;
        return puVar15;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar26 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = (uint *)puVar19[3];
        cVar24 = SBORROW4((int)unaff_r6,(int)puVar4);
        if (unaff_r6 == puVar4) {
          if (puVar19[1] < 4) goto LAB_0ca56e04;
          puVar19 = (uint *)(puVar19[1] & 0xfffffffc);
          cVar24 = SBORROW4((int)puVar19,(int)puVar16);
          if (puVar16 <= puVar19) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar25 = '\0';
        puVar13 = (uint *)0xca56e63;
        uVar26 = FUN_0ca3dfe4(0x2ccfdb94);
        ppuVar21 = ppuVar20;
        if (cVar25 != cVar24) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar7 = (int)((ulonglong)uVar26 >> 0x20);
        puVar15 = (uint *)uVar26;
        ppuVar21[-1] = puVar13;
        ppuVar21[-2] = (uint *)ppuVar21;
        ppuVar21[-3] = unaff_r6;
        ppuVar21[-4] = puVar4;
        ppuVar21[-5] = puVar19;
        ppuVar20 = ppuVar21 + -0x14;
        ppuVar21[-0x13] = (uint *)0x0;
        ppuVar21[-0x12] = (uint *)0x0;
        ppuVar21[-0x11] = (uint *)0x0;
        ppuVar21[-0x10] = (uint *)0x0;
        ppuVar21[-0xf] = (uint *)0x0;
        ppuVar21[-0xe] = (uint *)0x0;
        ppuVar21[-0x14] = (uint *)0x0;
        FUN_0ca56f38(iVar7);
        FUN_0ca572b0(iVar7,0xca56dc9,ppuVar21 + -0x14);
        iVar11 = *(int *)(iVar7 + 0x14);
        ppuVar21[-0x10] = ppuVar21[-0x10] + 0x5c;
        iVar12 = *(int *)(iVar7 + 0x18);
        uVar23 = *(undefined4 *)(iVar7 + 0x164);
        ppuVar21[-0x14] = (uint *)(iVar11 + 0x170);
        ppuVar21[-0xe] = (uint *)(iVar12 + 0x170);
        FUN_0ca56148(ppuVar21 + -0xd,uVar23);
        puVar16 = (uint *)((int)ppuVar21[-0x10] + (int)ppuVar21[-0xf]);
        cVar24 = SBORROW4((int)puVar16,(int)ppuVar21[-0x14]);
        ppuVar21[-0x10] = (uint *)((int)ppuVar21[-0x10] - (int)ppuVar21[-8]);
        ppuVar21[-0xf] = (uint *)((int)ppuVar21[-8] + (int)ppuVar21[-0xf]);
        if (puVar16 == ppuVar21[-0x14]) {
          puVar13 = ppuVar21[-0x13];
          puVar4 = ppuVar21[-0x12];
          puVar19 = ppuVar21[-0x11];
          *puVar15 = (uint)ppuVar21[-0x14];
          puVar15[1] = (uint)puVar13;
          puVar15[2] = (uint)puVar4;
          puVar15[3] = (uint)puVar19;
          puVar13 = ppuVar21[-0xf];
          puVar4 = ppuVar21[-0xe];
          puVar15[4] = (uint)ppuVar21[-0x10];
          puVar15[5] = (uint)puVar13;
          puVar15[6] = (uint)puVar4;
          return puVar15;
        }
        puVar15 = (uint *)0xca56ef3;
        uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar4 = (uint *)0x0;
        puVar19 = (uint *)0x0;
        if (cVar24 == '\0') {
          ppuVar21[-0x15] = puVar15;
          ppuVar21[-0x16] = (uint *)(ppuVar21 + -0x14);
          ppuVar21[-0x17] = (uint *)0x0;
          FUN_0ca5553c(uVar23,ppuVar21 + -0x1f);
          ppuVar21[-0x22] = ppuVar21[-0x1b];
          ppuVar21[-0x23] = ppuVar21[-0x1e];
          ppuVar21[-0x24] = ppuVar21[-0x1d];
          ppuVar21[-0x25] = ppuVar21[-0x1f];
          ppuVar21[-0x26] = ppuVar21[-0x1c];
          puVar15 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar15;
        }
      } while( true );
    }
    puStack_68 = puStack_64;
    puStack_6c = puVar15;
    puStack_64 = unaff_r6;
    if ((puVar4[0x59] == 0) || (puVar15 = (uint *)FUN_0ca55ee0(), (int)puVar15 < 0)) {
      iVar7 = FUN_0ca42594(puVar4);
      if (iVar7 < 0) {
        pbVar6 = (byte *)0x0;
        puVar15 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar4,puVar19);
        uVar8 = puVar19[-1];
        unaff_r6 = (uint *)(uVar8 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_90,0,0x20);
          FUN_0c9e8620(0,&uStack_90,8,0);
          pbVar18 = (byte *)0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar19,uStack_90,uStack_8c,uStack_88,
                       uStack_84,pbStack_80,puStack_7c,puStack_78,puStack_74);
          iVar7 = FUN_0ca42720(puVar4);
          if (iVar7 < 0) goto LAB_0ca56cc4;
          puVar15 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar15;
        }
        puVar19[-1] = uVar8 & 0xfffffffe;
        pbVar6 = (byte *)(uVar8 & 0xfffffffc);
        puVar15 = puVar19 + -2;
        puVar4[7] = puVar4[7] - (int)pbVar6;
        puVar13 = (uint *)(pbVar6 + (int)puVar15);
        pbVar18 = (byte *)puVar13[1];
        if ((int)pbVar18 << 0x1e < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)((int)pbVar18 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar13 = (uint)pbVar6;
          puVar13[1] = (uint)pbVar18 | 2;
        }
        else {
          pbVar18 = (byte *)((uint)pbVar18 & 0xfffffffc);
          unaff_r6 = (uint *)((int)puVar13 + (int)pbVar18);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(byte **)((int)puVar13 + (int)pbVar18) != pbVar18) goto LAB_0ca56cd8;
          uVar8 = puVar13[3];
          if (uVar8 == 0) goto LAB_0ca56d04;
          uVar10 = puVar13[2];
          *(uint *)(uVar8 + 8) = uVar10;
          if (uVar10 != 0) {
            *(uint *)(uVar10 + 0xc) = puVar13[3];
          }
          pbVar6 = pbVar6 + (int)pbVar18;
          puVar19[-1] = puVar19[-1] & 3 | (uint)pbVar6;
          *unaff_r6 = (uint)pbVar6;
          puVar13 = unaff_r6;
        }
        if ((int)(puVar19[-1] << 0x1e) < 0) {
          puVar15 = (uint *)((int)puVar15 - puVar19[-2]);
          pbVar18 = (byte *)puVar15[1];
          unaff_r6 = (uint *)((int)pbVar18 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (puVar19[-2] != ((uint)pbVar18 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar8 = puVar15[3];
          if (uVar8 == 0) goto LAB_0ca56d0c;
          uVar10 = puVar15[2];
          *(uint *)(uVar8 + 8) = uVar10;
          if (uVar10 != 0) {
            *(uint *)(uVar10 + 0xc) = puVar15[3];
          }
          puVar15[1] = puVar15[1] & 3 | (uint)(pbVar6 + ((uint)pbVar18 & 0xfffffffc));
          *puVar13 = (uint)(pbVar6 + ((uint)pbVar18 & 0xfffffffc));
        }
        pbVar6 = (byte *)puVar15[1];
        pbVar17 = (byte *)((uint)pbVar6 & 0xfffffffc);
        pbVar18 = pbVar6;
        if (pbVar17 < (byte *)0x10) goto LAB_0ca56cec;
        pbVar18 = (byte *)((int)pbVar6 << 0x1f);
        if ((int)pbVar18 < 0) goto LAB_0ca56cf8;
        if (pbVar17 < (byte *)0x400000) {
          iVar11 = (0x1f - LZCOUNT((uint)pbVar6 >> 4)) * 0x10;
          iVar7 = iVar11 + 0x2c;
        }
        else {
          iVar7 = 0x14c;
          iVar11 = 0x120;
        }
        pbVar18 = (byte *)(iVar11 + (int)puVar4);
        uVar26 = CONCAT44((byte *)(iVar7 + (int)puVar4),puVar15);
        pbVar5 = (byte *)(iVar7 + (int)puVar4);
        pbVar3 = *(byte **)(pbVar18 + 0x34);
        if (*(byte **)(pbVar18 + 0x34) == (byte *)0x0) {
          uVar8 = 0;
          goto LAB_0ca56d14;
        }
        do {
          pbVar6 = pbVar3;
          pbVar18 = *(byte **)(pbVar6 + 4);
          if ((pbVar18 == (byte *)0x0) ||
             (pbVar18 = (byte *)((uint)pbVar18 & 0xfffffffc), pbVar17 <= pbVar18)) {
            *(uint **)(pbVar5 + 8) = puVar15;
            puVar15[2] = (uint)pbVar6;
            puVar15[3] = (uint)pbVar5;
            *(uint **)(pbVar6 + 0xc) = puVar15;
            goto LAB_0ca56be2;
          }
          pbVar18 = *(byte **)(pbVar6 + 8);
          pbVar5 = pbVar6;
          pbVar3 = pbVar18;
        } while (pbVar18 != (byte *)0x0);
      }
      *(uint **)(pbVar6 + 8) = puVar15;
      puVar15[2] = (uint)pbVar18;
      puVar15[3] = (uint)pbVar6;
LAB_0ca56be2:
      while (puVar15 = (uint *)FUN_0ca42720(puVar4), (int)puVar15 < 0) {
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
        uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar7 = (int)uVar26;
        *(int *)(pbVar18 + 0x34) = iVar7;
        *(uint *)(iVar7 + 8) = uVar8;
        *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar26 >> 0x20);
      }
    }
    return puVar15;
  }
  uVar10 = (int)puVar4 - (int)puVar19;
  iVar7 = (int)uVar10 >> 2;
  if (uVar10 < 0x7fffffed) {
    if ((uint)(iVar7 * 0x55555556) < uVar8) {
      puVar4 = puVar13 + 3;
      goto LAB_0c5181c6;
    }
    if (iVar7 * 0x55555556 != 0) {
      puVar4 = (uint *)(iVar7 << 3);
      goto LAB_0c5181c6;
    }
    iVar7 = 0;
    pbVar18 = (byte *)0x0;
  }
  else {
    puVar4 = (uint *)0xfffffffc;
LAB_0c5181c6:
    iVar7 = FUN_0c9c1e5c(puVar4);
    puVar19 = (uint *)*param_1;
    puVar15 = (uint *)param_1[1];
    pbVar18 = (byte *)(iVar7 + (int)puVar4);
  }
  puVar13 = (uint *)(iVar7 + (int)puVar13);
  if (puVar13 != (uint *)0x0) {
    *puVar13 = uStack_34;
    puVar13[1] = (uint)puStack_30;
    puVar13[2] = uStack_2c;
    uStack_34 = 0;
    puStack_30 = (uint *)0x0;
    uStack_2c = 0;
  }
  puVar4 = puVar13;
  puVar16 = puVar15;
  if (puVar15 == puVar19) {
    *param_1 = (uint)puVar13;
    param_1[1] = (uint)(puVar13 + 3);
    uVar8 = param_1[2];
    param_1[2] = (uint)pbVar18;
LAB_0c518236:
    if (puVar19 != (uint *)0x0) goto LAB_0c518100;
  }
  else {
    do {
      puVar22 = puVar16 + -3;
      uVar8 = *puVar22;
      uVar10 = puVar16[-2];
      uVar9 = puVar16[-1];
      puVar16[-3] = 0;
      puVar4[-3] = uVar8;
      puVar4[-2] = uVar10;
      puVar4[-1] = uVar9;
      puVar16[-2] = 0;
      puVar16[-1] = 0;
      puVar4 = puVar4 + -3;
      puVar16 = puVar22;
    } while (puVar19 != puVar22);
    iVar7 = -0xc - (int)puVar19;
    puVar19 = (uint *)*param_1;
    puVar4 = (uint *)param_1[1];
    uVar8 = param_1[2];
    *param_1 = (uint)(puVar13 +
                     ((((uint)((int)puVar15 + iVar7) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
    param_1[2] = (uint)pbVar18;
    param_1[1] = (uint)(puVar13 + 3);
    if (puVar19 == puVar4) goto LAB_0c518236;
    do {
      while (puVar15 = puVar4 + -3, (int)((uint)(byte)*puVar15 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar4[-1],*puVar15 & 0xfffffffe);
        puVar4 = puVar15;
        if (puVar15 == puVar19) goto LAB_0c518100;
      }
      puVar4 = puVar15;
    } while (puVar15 != puVar19);
LAB_0c518100:
    FUN_0c9c1eac(puVar19,uVar8 - (int)puVar19);
  }
LAB_0c518112:
  if (((byte)uStack_34 & 1) == 0) {
    return param_1;
  }
  FUN_0c9c1eac(uStack_2c,uStack_34 & 0xfffffffe);
  return param_1;
}


