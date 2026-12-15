// FUN_0c5093d0 @ 0xc5093d0  (thumb)

int * FUN_0c5093d0(int *param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  undefined4 uVar13;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  uint *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  code *pcVar18;
  uint uVar19;
  int *piVar20;
  undefined4 *puVar21;
  uint *puVar22;
  int *piVar23;
  int *piVar24;
  uint uVar25;
  uint *puVar26;
  int *piVar27;
  undefined1 *puVar28;
  undefined4 *puVar29;
  uint *unaff_r10;
  undefined4 *puVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  int iStack_12c;
  int *piStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int *piStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  undefined1 auStack_d0 [4];
  uint *puStack_cc;
  uint *puStack_c8;
  undefined1 auStack_c4 [4];
  uint *puStack_c0;
  uint *puStack_bc;
  undefined4 uStack_b8;
  uint *puStack_b4;
  uint uStack_b0;
  byte bStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint *puStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  uint *puStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  uint *puStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  uint *puStack_7c;
  uint uStack_78;
  byte bStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  uint *puStack_5c;
  undefined1 *puStack_58;
  undefined1 auStack_54 [4];
  uint *puStack_50;
  uint *puStack_4c;
  undefined4 uStack_48;
  uint *puStack_44;
  uint uStack_40;
  byte bStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint *puStack_30;
  uint uStack_2c;
  
  uVar31 = CONCAT44(uStack_114,uStack_110);
  FUN_0c4c022c();
  bVar1 = (byte)*param_3;
  puVar14 = (uint *)(bVar1 & 1);
  if ((bVar1 & 1) == 0) {
    piVar24 = (int *)(uint)(bVar1 >> 1);
    puVar26 = (uint *)((int)piVar24 + 1);
    if ((uint *)0xa < puVar26) goto LAB_0c509a2c;
LAB_0c509402:
    uStack_60 = ((uint)puVar26 & 0x7f) << 1;
    puStack_5c = (uint *)0x0;
    puStack_58 = (undefined1 *)0x0;
LAB_0c50941c:
    unaff_r10 = &uStack_60;
    puVar28 = puStack_58;
    if (-1 < (int)(uStack_60 << 0x1f)) {
      puVar28 = (undefined1 *)((int)&uStack_60 + 1);
    }
    if (puVar14 == (uint *)0x0) {
      pbVar12 = (byte *)((int)param_3 + 1);
    }
    else {
      pbVar12 = (byte *)param_3[2];
    }
    if (piVar24 != (int *)0x0) {
      puVar28 = (undefined1 *)func_0x0c595c58(puVar28,pbVar12,piVar24);
    }
    puVar28[(int)piVar24] = 0x2f;
    puVar28[(int)puVar26] = 0;
    if ((int)((uint)(byte)param_3[3] << 0x1f) < 0) {
      uVar15 = param_3[4];
      pbVar12 = (byte *)param_3[5];
    }
    else {
      pbVar12 = (byte *)((int)param_3 + 0xd);
      uVar15 = (uint)(byte)((byte)param_3[3] >> 1);
    }
    puVar14 = (uint *)FUN_0c9c25bc(unaff_r10,pbVar12,uVar15);
    uStack_f4 = *puVar14;
    uStack_f0 = puVar14[1];
    uStack_ec = puVar14[2];
    *puVar14 = 0;
    puVar14[1] = 0;
    puVar14[2] = 0;
    if ((int)(uStack_60 << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_58,uStack_60 & 0xfffffffe);
    }
    uVar25 = uStack_f4 << 0x1f;
    uVar15 = uVar25;
    if ((int)uVar25 < 0) {
      uVar15 = uStack_ec;
    }
    if ((int)uVar25 >= 0) {
      uVar15 = (int)&uStack_f4 + 1;
    }
    uStack_10c = *(undefined4 *)(*(int *)(param_2[3] + 0x70) + 0x14);
    puVar14 = (uint *)func_0x0c5975d8(uVar15);
    if (puVar14 < (uint *)0xb) {
      uStack_60 = CONCAT31(uStack_60._1_3_,(char)((int)puVar14 << 1));
      puVar28 = (undefined1 *)((int)&uStack_60 + 1);
      if (puVar14 != (uint *)0x0) goto LAB_0c509c6c;
    }
    else {
      puVar28 = (undefined1 *)FUN_0c9c1e5c((uint)(puVar14 + 4) & 0xfffffff0);
      uStack_60 = (uint)(puVar14 + 4) & 0xfffffff0 | 1;
      puStack_5c = puVar14;
      puStack_58 = puVar28;
LAB_0c509c6c:
      puVar28 = (undefined1 *)func_0x0c595c58(puVar28,uVar15,puVar14);
    }
    puVar28[(int)puVar14] = 0;
    uVar31 = FUN_0c508084(param_2,unaff_r10);
    if ((int)(uStack_60 << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_58,uStack_60 & 0xfffffffe);
    }
    iVar8 = FUN_0c4c0ef4((int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
    if (iVar8 != 0) {
      uVar31 = FUN_0c507cc4(param_2,uVar15);
      puVar14 = (uint *)func_0x0c5975d8(uVar15);
      if (puVar14 < (uint *)0xb) {
        uStack_60 = CONCAT31(uStack_60._1_3_,(char)((int)puVar14 << 1));
        puVar28 = (undefined1 *)((int)&uStack_60 + 1);
        if (puVar14 != (uint *)0x0) goto LAB_0c509d80;
      }
      else {
        puVar28 = (undefined1 *)FUN_0c9c1e5c((uint)(puVar14 + 4) & 0xfffffff0);
        uStack_60 = (uint)(puVar14 + 4) & 0xfffffff0 | 1;
        puStack_5c = puVar14;
        puStack_58 = puVar28;
LAB_0c509d80:
        func_0x0c595c58(puVar28,uVar15,puVar14);
      }
      puVar28[(int)puVar14] = 0;
      uVar31 = FUN_0c508144(param_2,unaff_r10,(int)uVar31,(int)((ulonglong)uVar31 >> 0x20));
      if ((int)(uStack_60 << 0x1f) < 0) {
        FUN_0c9c1eac(puStack_58,uStack_60 & 0xfffffffe);
      }
    }
    pcVar18 = *(code **)(**(int **)(param_2[3] + 0x8c) + 0x14);
    if (pcVar18 != (code *)&UNK_0c4efc39) {
      (*pcVar18)(*(int **)(param_2[3] + 0x8c),uStack_10c,uVar15);
    }
    piStack_104 = (int *)0x0;
    uStack_100 = 0;
    uStack_fc = 3;
    uVar31 = FUN_0c507fe0(param_2,&piStack_104,(int)uVar31,(int)((ulonglong)uVar31 >> 0x20),
                          &piStack_104,1,&uStack_100);
    piVar27 = piStack_104;
    uVar13 = (undefined4)((ulonglong)uVar31 >> 0x20);
    piVar24 = (int *)param_2[4];
    piStack_104[0xb] = (int)piVar24;
    puVar16 = (undefined4 *)piVar24[0xd];
    if (puVar16 == (undefined4 *)piVar24[0xe]) {
      uVar25 = (int)puVar16 - piVar24[0xc];
      uVar15 = (int)uVar25 >> 2;
      puVar14 = (uint *)(uVar15 + 1);
      uVar32 = CONCAT44(uStack_124,uStack_120);
      uVar33 = CONCAT44(uStack_11c,iStack_118);
      if ((uint *)0x3fffffff < puVar14) goto LAB_0c509d3c;
      if (uVar25 < 0x7ffffff9) {
        if ((uint *)(uVar15 * 2) < puVar14) {
          iVar8 = uVar25 + 4;
          goto LAB_0c509d52;
        }
        if ((uVar15 & 0x7fffffff) != 0) {
          iVar8 = uVar15 << 3;
          goto LAB_0c509d52;
        }
        iVar10 = 0;
        iStack_118 = 0;
      }
      else {
        iVar8 = -4;
LAB_0c509d52:
        iVar10 = FUN_0c9c1e5c(iVar8);
        iStack_118 = iVar10 + iVar8;
      }
      puVar16 = (undefined4 *)(iVar10 + uVar25);
      if (puVar16 != (undefined4 *)0x0) {
        *(int **)(iVar10 + uVar25) = piVar27;
      }
      puVar9 = (undefined4 *)piVar24[0xc];
      puVar30 = (undefined4 *)piVar24[0xd];
      puVar29 = puVar16 + 1;
      puVar17 = puVar16;
      puVar7 = puVar30;
      if (puVar30 != puVar9) {
        do {
          puVar21 = puVar7;
          puVar7 = puVar21 + -1;
          puVar17[-1] = *puVar7;
          puVar17 = puVar17 + -1;
        } while (puVar9 != puVar7);
        puVar16 = (undefined4 *)((int)puVar16 + ~((int)puVar30 - (int)puVar21 & 0xfffffffcU ^ 3));
      }
      iVar8 = piVar24[0xe];
      piVar24[0xc] = (int)puVar16;
      piVar24[0xd] = (int)puVar29;
      piVar24[0xe] = iStack_118;
      if (puVar9 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puVar9,iVar8 - (int)puVar9);
      }
    }
    else {
      if (puVar16 != (undefined4 *)0x0) {
        *puVar16 = piStack_104;
      }
      piVar24[0xd] = (int)(puVar16 + 1);
    }
    iVar8 = piStack_104[0xb];
    piVar24 = piStack_104;
    FUN_0ca4ef40(6,0,0x2cc21710,0x2cc26e78,0xf7,piStack_104,iVar8);
    uVar32 = FUN_0c5086d8(param_2,uStack_10c,(int)uVar31,uVar13);
    uVar33 = FUN_0c4c0ef4((int)uVar31,uVar13);
    uVar13 = (undefined4)((ulonglong)uVar33 >> 0x20);
    if ((int)uVar33 != 0) {
      FUN_0ca4ef40(3,0,0x2cc26e84,0x2cc26e78,0xfb,piVar24,iVar8);
      uVar13 = extraout_r1_01;
    }
    uVar33 = FUN_0c4c16a4(uStack_10c,uVar13,(int)uVar32,(int)((ulonglong)uVar32 >> 0x20),0x2cbf3694)
    ;
    iVar8 = FUN_0c4c0ef4();
    if (iVar8 != 0) {
      FUN_0ca4ef40(3,0,0x2cc26eb0,0x2cc26e78,0x100);
    }
    if ((int)((uint)(byte)*param_3 << 0x1f) < 0) {
      pbVar12 = (byte *)param_3[2];
    }
    else {
      pbVar12 = (byte *)((int)param_3 + 1);
    }
    uVar34 = FUN_0c4c1778(uStack_10c,pbVar12);
    FUN_0c4c1b5c(uStack_10c,(int)((ulonglong)uVar34 >> 0x20),(int)uVar33,
                 (int)((ulonglong)uVar33 >> 0x20),0x2cc26edc,piVar24,uVar34);
    *param_1 = 0;
    param_1[1] = 0;
    iVar8 = FUN_0c4ee058(param_2[3]);
    uVar15 = param_2[3];
    piStack_128 = *(int **)(uVar15 + 0x98);
    iStack_12c = *(int *)(uVar15 + 0x70);
    piVar24 = *(int **)(uVar15 + 0x94);
    if (iVar8 != 0) {
      if (piStack_128 != (int *)0x0) {
        piVar27 = piStack_128 + 1;
        do {
          ExclusiveAccess(piVar27);
          bVar2 = (bool)hasExclusiveAccess(piVar27);
        } while (!bVar2);
        *piVar27 = *piVar27 + 1;
      }
      if ((int)((uint)*(byte *)(piVar24 + 0xf) << 0x1f) < 0) {
        puVar14 = (uint *)piVar24[0x10];
        if (puVar14 != (uint *)0x0) goto LAB_0c509d40;
      }
      else {
        puVar14 = (uint *)(uint)(*(byte *)(piVar24 + 0xf) >> 1);
        if (puVar14 != (uint *)0x0) {
          puVar26 = (uint *)((int)puVar14 + 1);
          goto LAB_0c509a62;
        }
      }
      uStack_60 = 0;
      puStack_5c = (uint *)0x0;
      puStack_58 = (undefined1 *)0x0;
      goto LAB_0c5095f8;
    }
    if (piStack_128 != (int *)0x0) {
      piVar27 = piStack_128 + 1;
      do {
        ExclusiveAccess(piVar27);
        bVar2 = (bool)hasExclusiveAccess(piVar27);
      } while (!bVar2);
      *piVar27 = *piVar27 + 1;
    }
    if ((int)((uint)*(byte *)(piVar24 + 0xf) << 0x1f) < 0) {
      puVar14 = (uint *)piVar24[0x10];
      if (puVar14 != (uint *)0x0) {
        puVar26 = (uint *)((int)puVar14 + 1);
        if (puVar26 < (uint *)0xfffffff0) goto LAB_0c509aba;
        goto LAB_0c509d3c;
      }
LAB_0c509874:
      uStack_60 = 0;
      puStack_5c = (uint *)0x0;
      puStack_58 = (undefined1 *)0x0;
    }
    else {
      puVar14 = (uint *)(uint)(*(byte *)(piVar24 + 0xf) >> 1);
      if (puVar14 == (uint *)0x0) goto LAB_0c509874;
      puVar26 = (uint *)((int)puVar14 + 1);
LAB_0c509aba:
      if (puVar26 < (uint *)0xb) {
        puStack_5c = (uint *)0x0;
        puStack_58 = (undefined1 *)0x0;
        uStack_60 = ((uint)puVar26 & 0x7f) << 1;
      }
      else {
        uVar15 = (uint)((int)puVar14 + 0x11) & 0xfffffff0;
        puStack_58 = (undefined1 *)FUN_0c9c1e5c(uVar15);
        uStack_60 = uVar15 | 1;
        puStack_5c = puVar26;
      }
      puVar28 = puStack_58;
      if (-1 < (int)(uStack_60 << 0x1f)) {
        puVar28 = (undefined1 *)((int)&uStack_60 + 1);
      }
      *puVar28 = 0x5f;
      if ((int)((uint)*(byte *)(piVar24 + 0xf) << 0x1f) < 0) {
        iVar8 = piVar24[0x11];
      }
      else {
        iVar8 = (int)piVar24 + 0x3d;
      }
      func_0x0c595c58(puVar28 + 1,iVar8,puVar14);
      puVar28[(int)puVar26] = 0;
    }
    if ((int)((uint)*(byte *)(piVar24 + 0xc) << 0x1f) < 0) {
      uVar15 = piVar24[0xd];
      iVar8 = piVar24[0xe];
    }
    else {
      iVar8 = (int)piVar24 + 0x31;
      uVar15 = (uint)(*(byte *)(piVar24 + 0xc) >> 1);
    }
    puVar14 = (uint *)FUN_0c9c2244(unaff_r10,0,iVar8,uVar15);
    uStack_dc = *puVar14;
    uStack_d8 = puVar14[1];
    uStack_d4 = puVar14[2];
    *puVar14 = 0;
    puVar14[1] = 0;
    puVar14[2] = 0;
    if ((int)(uStack_60 << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_58,uStack_60 & 0xfffffffe);
    }
    piVar24 = (int *)FUN_0c9c1e5c(0x150);
    piVar27 = (int *)0x10;
    if (piVar24 != (int *)0x0) {
      piVar24[1] = 0;
      piVar24[2] = 0;
      uVar15 = *param_3;
      iStack_12c = *(int *)(iStack_12c + 0x14);
      piVar27 = piVar24 + 4;
      *piVar24 = 0x2cdb9d4c;
      unaff_r10 = (uint *)param_2[3];
      if ((int)((uint)(byte)uVar15 << 0x1f) < 0) {
        puVar14 = (uint *)param_3[1];
        uVar15 = param_3[2];
        if (puVar14 < (uint *)0xb) {
          uStack_98 = CONCAT31(uStack_98._1_3_,(char)((int)puVar14 << 1));
          uVar25 = (int)&uStack_98 + 1;
        }
        else {
          if ((uint *)0xffffffef < puVar14) goto LAB_0c509d3c;
          uVar25 = FUN_0c9c1e5c((uint)(puVar14 + 4) & 0xfffffff0);
          uStack_98 = (uint)(puVar14 + 4) & 0xfffffff0 | 1;
          puStack_94 = puVar14;
          uStack_90 = uVar25;
        }
        func_0x0c595c58(uVar25,uVar15,(byte *)((int)puVar14 + 1));
      }
      else {
        uStack_98 = *param_3;
        puStack_94 = (uint *)param_3[1];
        uStack_90 = param_3[2];
      }
      if ((int)((uint)(byte)param_3[3] << 0x1f) < 0) {
        puVar14 = (uint *)param_3[4];
        uVar15 = param_3[5];
        if (puVar14 < (uint *)0xb) {
          uStack_8c = CONCAT31(uStack_8c._1_3_,(char)((int)puVar14 << 1));
          uVar25 = (int)&uStack_8c + 1;
        }
        else {
          if ((uint *)0xffffffef < puVar14) goto LAB_0c509d3c;
          uVar25 = FUN_0c9c1e5c((uint)(puVar14 + 4) & 0xfffffff0);
          uStack_8c = (uint)(puVar14 + 4) & 0xfffffff0 | 1;
          puStack_88 = puVar14;
          uStack_84 = uVar25;
        }
        func_0x0c595c58(uVar25,uVar15,(byte *)((int)puVar14 + 1));
      }
      else {
        uStack_8c = param_3[3];
        puStack_88 = (uint *)param_3[4];
        uStack_84 = param_3[5];
      }
      if ((int)((uint)(byte)param_3[6] << 0x1f) < 0) {
        puVar14 = (uint *)param_3[7];
        uVar15 = param_3[8];
        if (puVar14 < (uint *)0xb) {
          uStack_80 = CONCAT31(uStack_80._1_3_,(char)((int)puVar14 << 1));
          uVar25 = (int)&uStack_80 + 1;
        }
        else {
          if ((uint *)0xffffffef < puVar14) goto LAB_0c509d3c;
          uVar25 = FUN_0c9c1e5c((uint)(puVar14 + 4) & 0xfffffff0);
          uStack_80 = (uint)(puVar14 + 4) & 0xfffffff0 | 1;
          puStack_7c = puVar14;
          uStack_78 = uVar25;
        }
        func_0x0c595c58(uVar25,uVar15,(byte *)((int)puVar14 + 1));
      }
      else {
        uStack_80 = param_3[6];
        puStack_7c = (uint *)param_3[7];
        uStack_78 = param_3[8];
      }
      bStack_74 = (byte)param_3[9];
      uStack_70 = param_3[10];
      uStack_6c = param_3[0xb];
      uStack_68 = param_3[0xc];
      uStack_64 = param_3[0xd];
      FUN_0c5041f0(piVar27,iStack_12c,unaff_r10,uStack_64,uVar33,&uStack_98,&uStack_dc);
      if ((int)(uStack_80 << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_78,uStack_80 & 0xfffffffe);
      }
      if ((int)(uStack_8c << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
      }
      if ((int)(uStack_98 << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_90,uStack_98 & 0xfffffffe);
      }
    }
    if ((piVar24[0x1c] == 0) || (*(int *)(piVar24[0x1c] + 4) == -1)) {
      piVar23 = piVar24 + 1;
      do {
        ExclusiveAccess(piVar23);
        bVar2 = (bool)hasExclusiveAccess(piVar23);
      } while (!bVar2);
      *piVar23 = *piVar23 + 1;
      piVar20 = piVar24 + 2;
      do {
        ExclusiveAccess(piVar20);
        bVar2 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar2);
      *piVar20 = *piVar20 + 1;
      iVar8 = piVar24[0x1c];
      piVar24[0x1b] = (int)piVar27;
      piVar24[0x1c] = (int)piVar24;
      if (iVar8 != 0) {
        FUN_0c9c1c5c();
      }
      iVar8 = *piVar23;
      *piVar23 = iVar8 + -1;
      if (iVar8 == 0) {
        (**(code **)(*piVar24 + 8))(piVar24);
        FUN_0c9c1c5c(piVar24);
      }
    }
    piVar23 = (int *)param_1[1];
    *param_1 = (int)piVar27;
    param_1[1] = (int)piVar24;
    if ((piVar23 != (int *)0x0) && (iVar8 = piVar23[1], piVar23[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)(*piVar23 + 8))(piVar23);
      FUN_0c9c1c5c(piVar23);
    }
    if ((int)(uStack_dc << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_d4,uStack_dc & 0xfffffffe);
    }
    if ((piStack_128 != (int *)0x0) &&
       (iVar8 = piStack_128[1], piStack_128[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)(*piStack_128 + 8))(piStack_128);
      FUN_0c9c1c5c(piStack_128);
    }
    FUN_0c5087c8(param_2,uStack_10c,*param_1,0,uVar31,0);
    iVar8 = *param_1;
  }
  else {
    piVar24 = (int *)param_3[1];
    puVar26 = (uint *)((int)piVar24 + 1);
    uVar32 = CONCAT44(uStack_124,uStack_120);
    uVar33 = CONCAT44(uStack_11c,iStack_118);
    if (puVar26 < (uint *)0xfffffff0) {
      if (puVar26 < (uint *)0xb) goto LAB_0c509402;
LAB_0c509a2c:
      uVar15 = (int)piVar24 + 0x11U & 0xfffffff0;
      puStack_58 = (undefined1 *)FUN_0c9c1e5c(uVar15);
      uStack_60 = uVar15 | 1;
      puVar14 = (uint *)((byte)*param_3 & 1);
      puStack_5c = puVar26;
      goto LAB_0c50941c;
    }
LAB_0c509d3c:
    do {
      do {
        FUN_0ca47fd4();
LAB_0c509d40:
        puVar26 = (uint *)((int)puVar14 + 1);
      } while ((uint *)0xffffffef < puVar26);
LAB_0c509a62:
      if (puVar26 < (uint *)0xb) {
        unaff_r10[1] = 0;
        unaff_r10[2] = 0;
        puVar28 = (undefined1 *)0x0;
        uStack_60 = ((uint)puVar26 & 0x7f) << 1;
      }
      else {
        uVar15 = (uint)((int)puVar14 + 0x11) & 0xfffffff0;
        puVar28 = (undefined1 *)FUN_0c9c1e5c(uVar15);
        uStack_60 = uVar15 | 1;
        puStack_5c = puVar26;
        puStack_58 = puVar28;
      }
      if (-1 < (int)(uStack_60 << 0x1f)) {
        puVar28 = (undefined1 *)((int)&uStack_60 + 1);
      }
      *puVar28 = 0x5f;
      if ((int)((uint)*(byte *)(piVar24 + 0xf) << 0x1f) < 0) {
        iVar8 = piVar24[0x11];
      }
      else {
        iVar8 = (int)piVar24 + 0x3d;
      }
      func_0x0c595c58(puVar28 + 1,iVar8);
      puVar28[(int)puVar26] = 0;
LAB_0c5095f8:
      if ((int)((uint)*(byte *)(piVar24 + 0xc) << 0x1f) < 0) {
        uVar15 = piVar24[0xd];
        iVar8 = piVar24[0xe];
      }
      else {
        iVar8 = (int)piVar24 + 0x31;
        uVar15 = (uint)(*(byte *)(piVar24 + 0xc) >> 1);
      }
      puVar14 = (uint *)FUN_0c9c2244(unaff_r10,0,iVar8,uVar15);
      uStack_e8 = *puVar14;
      uStack_e4 = puVar14[1];
      uStack_e0 = puVar14[2];
      *puVar14 = 0;
      puVar14[1] = 0;
      puVar14[2] = 0;
      if ((int)(uStack_60 << 0x1f) < 0) {
        FUN_0c9c1eac(puStack_58,uStack_60 & 0xfffffffe);
      }
      piVar24 = (int *)FUN_0c9c1e5c(0x150);
      piVar27 = (int *)0x10;
      if (piVar24 == (int *)0x0) goto LAB_0c509764;
      uVar15 = param_2[3];
      piVar24[1] = 0;
      piVar24[2] = 0;
      *piVar24 = 0x2cdb9d30;
      puVar14 = (uint *)(uint)(byte)*param_3;
      iStack_12c = *(int *)(iStack_12c + 0x14);
      if ((int)puVar14 << 0x1f < 0) {
        param_2 = (uint *)param_3[1];
        uVar25 = param_3[2];
        if (param_2 < (uint *)0xb) {
          auStack_d0[0] = (char)((int)param_2 << 1);
          puVar14 = (uint *)(auStack_d0 + 1);
        }
        else {
          if ((uint *)0xffffffef < param_2) goto LAB_0c509d3c;
          puVar14 = (uint *)FUN_0c9c1e5c((uint)(param_2 + 4) & 0xfffffff0);
          auStack_d0 = (undefined1  [4])((uint)(param_2 + 4) & 0xfffffff0 | 1);
          puStack_cc = param_2;
          puStack_c8 = puVar14;
        }
        func_0x0c595c58(puVar14,uVar25,(byte *)((int)param_2 + 1));
      }
      else {
        auStack_d0 = (undefined1  [4])*param_3;
        puStack_cc = (uint *)param_3[1];
        puStack_c8 = (uint *)param_3[2];
      }
      puVar14 = (uint *)((uint)(byte)param_3[3] << 0x1f);
      if ((int)puVar14 < 0) {
        param_2 = (uint *)param_3[4];
        uVar25 = param_3[5];
        if (param_2 < (uint *)0xb) {
          auStack_c4[0] = (char)((int)param_2 << 1);
          puVar26 = (uint *)(auStack_c4 + 1);
        }
        else {
          if ((uint *)0xffffffef < param_2) goto LAB_0c509d3c;
          puVar26 = (uint *)FUN_0c9c1e5c((uint)(param_2 + 4) & 0xfffffff0);
          auStack_c4 = (undefined1  [4])((uint)(param_2 + 4) & 0xfffffff0 | 1);
          puStack_c0 = param_2;
          puStack_bc = puVar26;
        }
        puVar14 = (uint *)((int)param_2 + 1);
        func_0x0c595c58(puVar26,uVar25);
      }
      else {
        auStack_c4 = (undefined1  [4])param_3[3];
        puStack_c0 = (uint *)param_3[4];
        puVar14 = (uint *)param_3[5];
        puStack_bc = puVar14;
      }
      if ((int)((uint)(byte)param_3[6] << 0x1f) < 0) {
        param_2 = (uint *)param_3[7];
        uVar25 = param_3[8];
        if (param_2 < (uint *)0xb) {
          uStack_b8 = CONCAT31(uStack_b8._1_3_,(char)((int)param_2 << 1));
          uVar19 = (int)&uStack_b8 + 1;
        }
        else {
          if ((uint *)0xffffffef < param_2) goto LAB_0c509d3c;
          uVar19 = FUN_0c9c1e5c((uint)(param_2 + 4) & 0xfffffff0);
          uStack_b8 = (uint)(param_2 + 4) & 0xfffffff0 | 1;
          puStack_b4 = param_2;
          uStack_b0 = uVar19;
        }
        func_0x0c595c58(uVar19,uVar25,(byte *)((int)param_2 + 1));
      }
      else {
        uStack_b8 = param_3[6];
        puStack_b4 = (uint *)param_3[7];
        uStack_b0 = param_3[8];
      }
      puVar4 = puStack_c8;
      puVar26 = puStack_cc;
      bVar1 = (byte)param_3[9];
      param_2 = &uStack_a8;
      uStack_a8 = param_3[10];
      uStack_a4 = param_3[0xb];
      puVar14 = (uint *)param_3[0xc];
      uStack_9c = param_3[0xd];
      uVar25 = (uint)auStack_d0 & 1;
      piVar27 = piVar24 + 4;
      bStack_ac = bVar1;
      puStack_a0 = puVar14;
      if (((uint)auStack_d0 & 1) == 0) {
        *unaff_r10 = (uint)auStack_d0;
        unaff_r10[1] = (uint)puStack_cc;
        unaff_r10[2] = (uint)puStack_c8;
        puVar26 = puStack_c8;
      }
      else {
        if (puStack_cc < (uint *)0xb) {
          uStack_60 = CONCAT31(uStack_60._1_3_,(char)((int)puStack_cc << 1));
          puVar28 = (undefined1 *)((int)&uStack_60 + 1);
        }
        else {
          param_3 = puStack_cc;
          if ((uint *)0xffffffef < puStack_cc) goto LAB_0c509d3c;
          puVar14 = puStack_cc + 4;
          puVar28 = (undefined1 *)FUN_0c9c1e5c((uint)puVar14 & 0xfffffff0);
          uStack_60 = (uint)puVar14 & 0xfffffff0 | 1;
          puStack_5c = puVar26;
          puStack_58 = puVar28;
        }
        puVar26 = (uint *)((int)puVar26 + 1);
        func_0x0c595c58(puVar28,puVar4);
      }
      puVar14 = puVar26;
      puVar4 = puStack_bc;
      puVar26 = puStack_c0;
      uVar19 = (uint)auStack_c4 & 1;
      if (((uint)auStack_c4 & 1) == 0) {
        auStack_54 = auStack_c4;
        puStack_50 = puStack_c0;
        puStack_4c = puStack_bc;
      }
      else {
        if (puStack_c0 < (uint *)0xb) {
          auStack_54[0] = (char)((int)puStack_c0 << 1);
          puVar14 = (uint *)(auStack_54 + 1);
        }
        else {
          param_3 = puStack_c0;
          if ((uint *)0xffffffef < puStack_c0) goto LAB_0c509d3c;
          puVar22 = puStack_c0 + 4;
          puVar14 = (uint *)FUN_0c9c1e5c((uint)puVar22 & 0xfffffff0);
          auStack_54 = (undefined1  [4])((uint)puVar22 & 0xfffffff0 | 1);
          puStack_50 = puVar26;
          puStack_4c = puVar14;
        }
        func_0x0c595c58(puVar14,puVar4,(byte *)((int)puVar26 + 1));
      }
      uVar6 = uStack_b0;
      puVar14 = puStack_b4;
      uVar5 = uStack_b8;
      param_3 = (uint *)(uStack_b8 & 1);
      if ((uStack_b8 & 1) == 0) {
        uStack_48 = uStack_b8;
        puStack_44 = puStack_b4;
        uStack_40 = uStack_b0;
        goto LAB_0c509702;
      }
      if (puStack_b4 < (uint *)0xb) {
        uStack_48 = CONCAT31(uStack_48._1_3_,(char)((int)puStack_b4 << 1));
        uVar11 = (int)&uStack_48 + 1;
        goto LAB_0c509ee6;
      }
    } while ((uint *)0xffffffef < puStack_b4);
    puVar26 = puStack_b4 + 4;
    uVar11 = FUN_0c9c1e5c((uint)puVar26 & 0xfffffff0);
    puStack_44 = puVar14;
    uStack_48 = (uint)puVar26 & 0xfffffff0 | 1;
    uStack_40 = uVar11;
LAB_0c509ee6:
    func_0x0c595c58(uVar11,uVar6,(byte *)((int)puVar14 + 1));
LAB_0c509702:
    uStack_2c = uStack_9c;
    puStack_30 = puStack_a0;
    uStack_34 = uStack_a4;
    uStack_38 = uStack_a8;
    bStack_3c = bVar1;
    FUN_0c5041f0(piVar27,iStack_12c,uVar15,uStack_9c,uVar33,unaff_r10,&uStack_e8);
    if ((int)(uStack_48 << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_40,uStack_48 & 0xfffffffe);
      if (-1 < (int)auStack_54 << 0x1f) goto LAB_0c509740;
LAB_0c509e5e:
      FUN_0c9c1eac(puStack_4c,(uint)auStack_54 & 0xfffffffe);
      if (-1 < (int)(uStack_60 << 0x1f)) goto LAB_0c50974a;
LAB_0c509e78:
      FUN_0c9c1eac(puStack_58,uStack_60 & 0xfffffffe);
      piVar24[4] = 0x2cdb9b60;
    }
    else {
      if ((int)auStack_54 << 0x1f < 0) goto LAB_0c509e5e;
LAB_0c509740:
      if ((int)(uStack_60 << 0x1f) < 0) goto LAB_0c509e78;
LAB_0c50974a:
      piVar24[4] = 0x2cdb9b60;
    }
    if ((uVar5 & 1) != 0) {
      FUN_0c9c1eac(uStack_b0,uStack_b8 & 0xfffffffe);
    }
    if (uVar19 != 0) {
      FUN_0c9c1eac(puStack_bc,(uint)auStack_c4 & 0xfffffffe);
    }
    if (uVar25 != 0) {
      FUN_0c9c1eac(puStack_c8,(uint)auStack_d0 & 0xfffffffe);
    }
LAB_0c509764:
    if ((piVar24[0x1c] == 0) || (*(int *)(piVar24[0x1c] + 4) == -1)) {
      piVar23 = piVar24 + 1;
      do {
        ExclusiveAccess(piVar23);
        bVar2 = (bool)hasExclusiveAccess(piVar23);
      } while (!bVar2);
      *piVar23 = *piVar23 + 1;
      piVar20 = piVar24 + 2;
      do {
        ExclusiveAccess(piVar20);
        bVar2 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar2);
      *piVar20 = *piVar20 + 1;
      iVar8 = piVar24[0x1c];
      piVar24[0x1b] = (int)piVar27;
      piVar24[0x1c] = (int)piVar24;
      if (iVar8 != 0) {
        FUN_0c9c1c5c();
      }
      iVar8 = *piVar23;
      *piVar23 = iVar8 + -1;
      if (iVar8 == 0) {
        (**(code **)(*piVar24 + 8))(piVar24);
        FUN_0c9c1c5c(piVar24);
      }
    }
    piVar23 = (int *)param_1[1];
    *param_1 = (int)piVar27;
    param_1[1] = (int)piVar24;
    if ((piVar23 != (int *)0x0) && (iVar8 = piVar23[1], piVar23[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)(*piVar23 + 8))(piVar23);
      FUN_0c9c1c5c(piVar23);
    }
    if ((int)(uStack_e8 << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_e0,uStack_e8 & 0xfffffffe);
    }
    if ((piStack_128 != (int *)0x0) &&
       (iVar8 = piStack_128[1], piStack_128[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)(*piStack_128 + 8))(piStack_128);
      FUN_0c9c1c5c(piStack_128);
    }
    iVar8 = *param_1;
  }
  if (iVar8 == 0) {
LAB_0c5099ec:
    uVar3 = uStack_fc;
    uVar13 = uStack_100;
    uVar33 = FUN_0c4c0ef4(uStack_100,uStack_fc);
    iVar8 = (int)((ulonglong)uVar33 >> 0x20);
    if ((int)uVar33 == 0) {
      FUN_0c4c1044(uStack_10c,iVar8,uVar13,uVar3);
      iVar8 = extraout_r1_00;
    }
  }
  else {
    if (piStack_104 != (int *)0x0) {
      piStack_104[1] = *(int *)(iVar8 + 8);
      piStack_104[2] = iVar8 + 8;
      *(int **)(*(int *)(iVar8 + 8) + 4) = piStack_104 + 1;
      *(int **)(iVar8 + 8) = piStack_104 + 1;
      if (*(code **)(*piStack_104 + 0x10) != (code *)&UNK_0c4dc009) {
        (**(code **)(*piStack_104 + 0x10))(piStack_104,iVar8 + 4);
      }
      iVar8 = *param_1;
      if (iVar8 == 0) goto LAB_0c5099ec;
    }
    *(undefined4 *)(iVar8 + 0x138) = uStack_100;
    *(undefined4 *)(iVar8 + 0x13c) = uStack_fc;
  }
  uStack_124 = (undefined4)((ulonglong)uVar32 >> 0x20);
  uStack_120 = (undefined4)uVar32;
  uStack_114 = (undefined4)((ulonglong)uVar31 >> 0x20);
  uStack_110 = (undefined4)uVar31;
  FUN_0c4c1044(uStack_10c,iVar8,uStack_110,uStack_114);
  FUN_0c4c1044(uStack_10c,extraout_r1,uStack_120,uStack_124);
  FUN_0c4c0238(0x2cc26ee8);
  if ((int)(uStack_f4 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_ec,uStack_f4 & 0xfffffffe);
    return param_1;
  }
  return param_1;
}


