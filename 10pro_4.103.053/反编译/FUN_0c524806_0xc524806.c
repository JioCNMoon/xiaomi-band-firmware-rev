// FUN_0c524806 @ 0xc524806  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c524806(int *****param_1,undefined4 param_2,undefined4 param_3,int *****param_4)

{
  ushort uVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  int ****ppppiVar5;
  int *piVar6;
  int iVar7;
  byte extraout_var;
  char *pcVar8;
  int *****pppppiVar9;
  undefined1 auVar10 [4];
  int *****pppppiVar11;
  uint uVar12;
  int ****ppppiVar13;
  int *****pppppiVar14;
  int *****pppppiVar15;
  char *pcVar16;
  int iVar17;
  undefined4 uVar18;
  int *****pppppiVar19;
  int *****pppppiVar20;
  int *****pppppiVar21;
  int *****pppppiVar22;
  int ****ppppiVar23;
  int *****pppppiVar24;
  undefined4 *puVar25;
  int *****in_r12;
  int *****pppppiVar26;
  undefined8 uVar27;
  undefined1 auStack_fc [4];
  int ***pppiStack_f8;
  int ***pppiStack_f4;
  int ****ppppiStack_f0;
  undefined4 uStack_ec;
  int ****ppppiStack_e8;
  undefined2 uStack_e4;
  ushort uStack_e2;
  int ****ppppiStack_e0;
  undefined4 uStack_dc;
  int ****ppppiStack_d8;
  undefined2 uStack_d4;
  ushort uStack_d2;
  int ****ppppiStack_d0;
  undefined4 uStack_cc;
  int ****ppppiStack_c8;
  undefined2 uStack_c4;
  ushort uStack_c2;
  int ****ppppiStack_c0;
  undefined4 uStack_bc;
  int ****ppppiStack_b8;
  undefined2 uStack_b4;
  ushort uStack_b2;
  int ****ppppiStack_b0;
  undefined4 uStack_ac;
  int ****ppppiStack_a8;
  undefined2 uStack_a4;
  ushort uStack_a2;
  int ****ppppiStack_a0;
  undefined4 uStack_9c;
  int ****ppppiStack_98;
  undefined2 uStack_94;
  ushort uStack_92;
  int ****ppppiStack_90;
  undefined4 uStack_8c;
  int ****ppppiStack_88;
  undefined2 uStack_84;
  ushort uStack_82;
  int ****ppppiStack_80;
  undefined4 uStack_7c;
  int ****ppppiStack_78;
  undefined2 uStack_74;
  ushort uStack_72;
  undefined1 auStack_70 [2];
  undefined1 auStack_6e [2];
  int ****ppppiStack_6c;
  int ****ppppiStack_68;
  undefined2 uStack_64;
  ushort uStack_62;
  undefined1 auStack_60 [4];
  uint uStack_5c;
  int ****ppppiStack_58;
  ushort uStack_52;
  int *piStack_4c;
  int iStack_44;
  undefined4 uStack_40;
  
  pppppiVar20 = (int *****)0x2cc22b64;
  pppppiVar21 = (int *****)0x2cc22b64;
  do {
    pppppiVar11 = pppppiVar21;
    pppppiVar21 = (int *****)((int)pppppiVar11 + 1);
  } while (*(char *)pppppiVar21 != '\0');
  pppppiVar22 = (int *****)((int)pppppiVar11 + -0x2cc22b63);
  _auStack_70 = param_4;
  pppppiVar14 = param_4;
  ppppiStack_68 = (int ****)param_4;
  if (pppppiVar22 == (int *****)0x0) goto LAB_0c52486e;
  ppppiStack_6c = (int ****)param_4;
  if ((auStack_70 + 1 < (int *****)0x2cc22b65) && ((undefined1 *)0x2cc22b64 < auStack_70 + 2)) {
    FUN_0c524308(auStack_60,0x2cc22b64,pppppiVar21);
    pppppiVar21 = (int *****)ppppiStack_58;
    uVar12 = uStack_5c;
    if (-1 < (int)auStack_60 << 0x1f) {
      pppppiVar21 = (int *****)(auStack_60 + 1);
      uVar12 = (uint)auStack_60 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(auStack_70,pppppiVar21,uVar12);
    pppppiVar14 = (int *****)ppppiStack_6c;
    if (-1 < (int)auStack_60 << 0x1f) goto LAB_0c52486e;
    FUN_0c52113c(auStack_60);
    pppppiVar14 = (int *****)ppppiStack_6c;
    goto LAB_0c52486e;
  }
  if ((int *****)0xa < pppppiVar22) {
    FUN_0c9c2924(auStack_70,10,(char *)((int)pppppiVar11 + -0x2cc22b6d),0,0,0,0);
    ppppiStack_6c = (int ****)0x0;
    pppppiVar14 = (int *****)ppppiStack_68;
    if ((int)_auStack_70 << 0x1f < 0) goto LAB_0c524b38;
  }
  pppppiVar14 = (int *****)(auStack_70 + 1);
LAB_0c524b38:
  if (pppppiVar21 == (int *****)0x2cc22b64) goto LAB_0c524b62;
  in_r12 = (int *****)((int)pppppiVar11 + -0x2cc22b63);
  pppppiVar15 = (int *****)0x2cc22b64;
  pppppiVar24 = pppppiVar14;
  if (((int *****)0x5 < pppppiVar11 + -0xb308ad9) &&
     (pppppiVar11 = pppppiVar14, (char *)0x2 < (char *)((int)pppppiVar14 + -0x2cc22b65)))
  goto LAB_0c524b88;
LAB_0c524b54:
  do {
    pppppiVar20 = (int *****)((int)pppppiVar15 + 1);
    *(char *)pppppiVar24 = *(char *)pppppiVar15;
    pppppiVar24 = (int *****)((int)pppppiVar24 + 1);
    pppppiVar15 = pppppiVar20;
  } while (pppppiVar20 != pppppiVar21);
  do {
    pppppiVar14 = (int *****)((int)pppppiVar14 + (int)in_r12);
LAB_0c524b62:
    *(char *)pppppiVar14 = '\0';
    pppppiVar14 = pppppiVar22;
    if (-1 < (int)_auStack_70 << 0x1f) {
      _auStack_70 = (int *****)CONCAT31(stack0xffffff91,(char)((int)pppppiVar22 << 1));
      pppppiVar14 = (int *****)ppppiStack_6c;
    }
LAB_0c52486e:
    ppppiStack_6c = (int ****)pppppiVar14;
    if ((int)((uint)*(byte *)(param_1 + 2) << 0x1f) < 0) {
      ppppiVar13 = param_1[3];
      ppppiVar23 = param_1[4];
      if (ppppiVar13 < (int ****)0xb) {
        auStack_fc[0] = (char)((int)ppppiVar13 << 1);
        ppppiVar5 = (int ****)(auStack_fc + 1);
      }
      else {
        if ((int ****)0xffffffef < ppppiVar13) {
          FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        ppppiVar5 = (int ****)FUN_0c9c1e5c((uint)(ppppiVar13 + 4) & 0xfffffff0);
        auStack_fc = (undefined1  [4])((uint)(ppppiVar13 + 4) & 0xfffffff0 | 1);
        pppiStack_f8 = (int ***)ppppiVar13;
        pppiStack_f4 = (int ***)ppppiVar5;
      }
      func_0x0c595c58(ppppiVar5,ppppiVar23,(int)ppppiVar13 + 1);
    }
    else {
      auStack_fc = (undefined1  [4])param_1[2];
      pppiStack_f8 = (int ***)param_1[3];
      pppiStack_f4 = (int ***)param_1[4];
    }
    pppppiVar20 = (int *****)auStack_60;
    FUN_0c9c7e38(pppppiVar20,auStack_70);
    if (uStack_5c == 0) {
      FUN_0c9c803c(pppppiVar20,auStack_fc);
      if (uStack_5c != 0) {
        FUN_0c9c2adc(auStack_fc,0x2f);
      }
      pppppiVar21 = (int *****)ppppiStack_68;
      pppppiVar11 = (int *****)ppppiStack_6c;
      if (-1 < (int)_auStack_70 << 0x1f) {
        pppppiVar21 = (int *****)(auStack_70 + 1);
        pppppiVar11 = (int *****)((uint)_auStack_70 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(auStack_fc,pppppiVar21,pppppiVar11);
    }
    else {
      FUN_0c9c2ef4(auStack_fc,auStack_70);
    }
    if ((int)_auStack_70 << 0x1f < 0) {
      FUN_0c9c1eac(ppppiStack_68,(uint)_auStack_70 & 0xfffffffe);
    }
    FUN_0c5243cc(pppppiVar20,auStack_fc);
    FUN_0c523ac4(auStack_70,pppppiVar20,0x2cce25c4,0);
    if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0) {
      FUN_0c9c1eac(param_1[0xe],(uint)param_1[0xc] & 0xfffffffe);
    }
    param_1[0xc] = (int ****)_auStack_70;
    param_1[0xd] = ppppiStack_6c;
    param_1[0xe] = ppppiStack_68;
    FUN_0c523ac4(auStack_70,pppppiVar20,0x2cc1dd8c,0);
    if ((int)((uint)*(byte *)(param_1 + 0xf) << 0x1f) < 0) {
      FUN_0c9c1eac(param_1[0x11],(uint)param_1[0xf] & 0xfffffffe);
    }
    param_1[0xf] = (int ****)_auStack_70;
    param_1[0x10] = ppppiStack_6c;
    param_1[0x11] = ppppiStack_68;
    FUN_0c523ac4(auStack_70,pppppiVar20,0x2cc93418,0);
    if ((int)((uint)*(byte *)(param_1 + 0x12) << 0x1f) < 0) {
      FUN_0c9c1eac(param_1[0x14],(uint)param_1[0x12] & 0xfffffffe);
    }
    pppppiVar21 = param_1 + 0x12;
    *pppppiVar21 = (int ****)_auStack_70;
    param_1[0x13] = ppppiStack_6c;
    param_1[0x14] = ppppiStack_68;
    if ((int)((uint)*(byte *)(param_1 + 0x12) << 0x1f) < 0) {
      ppppiVar13 = param_1[0x13];
      if ((ppppiVar13 != (int ****)0x0) && (*(char *)param_1[0x14] == '/')) {
        pcVar16 = (char *)((int)param_1[0x14] + 1);
LAB_0c5249f2:
        FUN_0c9c21e8(auStack_70,pcVar16,(int)ppppiVar13 - 1);
        if ((int)((uint)*(byte *)(param_1 + 0x12) << 0x1f) < 0) {
          FUN_0c9c1eac(param_1[0x14],(uint)param_1[0x12] & 0xfffffffe);
        }
        *pppppiVar21 = (int ****)_auStack_70;
        param_1[0x13] = ppppiStack_6c;
        param_1[0x14] = ppppiStack_68;
      }
    }
    else {
      ppppiVar13 = (int ****)(uint)(*(byte *)(param_1 + 0x12) >> 1);
      if ((ppppiVar13 != (int ****)0x0) && (*(char *)((int)param_1 + 0x49) == '/')) {
        pcVar16 = (char *)((int)param_1 + 0x4a);
        goto LAB_0c5249f2;
      }
    }
    pcVar16 = (char *)0x2cc1dd98;
    do {
      pcVar8 = pcVar16;
      pcVar16 = pcVar8 + 1;
    } while (*pcVar16 != '\0');
    uStack_e4 = 0;
    ppppiStack_f0 = (int ****)(pcVar8 + -0x2cc1dd97);
    pppppiVar14 = (int *****)(uint)uStack_52;
    ppppiStack_e8 = (int ****)0x2cc1dd98;
    uStack_e2 = 0x405;
    uStack_ec = 0;
    pppppiVar24 = (int *****)ppppiStack_58;
    auVar10 = auStack_60;
    pppppiVar15 = pppppiVar14;
    pppppiVar11 = pppppiVar14;
    pppppiVar26 = (int *****)ppppiStack_58;
    if (pppppiVar14 != (int *****)0x3) goto LAB_0c524bf2;
    do {
      while( true ) {
        pppppiVar21 = pppppiVar26;
        pppppiVar15 = pppppiVar11;
        if (pppppiVar21 == pppppiVar24 + (int)auVar10 * 8) goto LAB_0c524c06;
        pppppiVar22 = (int *****)0x3;
        if ((uStack_e2 & 0x400) == 0) goto LAB_0c524bd6;
        uVar1 = *(ushort *)((int)pppppiVar21 + 0xe);
        in_r12 = (int *****)(uint)uVar1;
        if ((uVar1 & 0x400) == 0) goto LAB_0c524be2;
        pppppiVar22 = (int *****)ppppiStack_e8;
        if ((uStack_e2 & 0x1000) != 0) break;
        pppppiVar26 = (int *****)ppppiStack_f0;
        if ((uVar1 & 0x1000) != 0) goto LAB_0c5249b2;
        if (ppppiStack_f0 == *pppppiVar21) goto LAB_0c524a18;
LAB_0c5249c0:
        pppppiVar26 = pppppiVar21 + 8;
      }
      pppppiVar26 = (int *****)(0xd - (uint)uStack_e4._1_1_);
      if ((uVar1 & 0x1000) == 0) {
        if (pppppiVar26 != (int *****)*pppppiVar21) goto LAB_0c5249c0;
        pppppiVar22 = &ppppiStack_f0;
LAB_0c524a18:
        in_r12 = (int *****)pppppiVar21[2];
      }
      else {
LAB_0c5249b2:
        in_r12 = (int *****)(0xd - (uint)*(byte *)((int)pppppiVar21 + 0xd));
        if (pppppiVar26 != in_r12) goto LAB_0c5249c0;
        in_r12 = pppppiVar21;
        if ((uStack_e2 & 0x1000) != 0) {
          pppppiVar22 = &ppppiStack_f0;
        }
      }
      if (in_r12 == pppppiVar22) goto LAB_0c524c06;
      iVar4 = FUN_0ca4ed90(pppppiVar22,in_r12,pppppiVar26);
      pppppiVar15 = (int *****)(uint)uStack_52;
      pppppiVar24 = (int *****)ppppiStack_58;
      auVar10 = auStack_60;
      if (iVar4 == 0) {
        if (pppppiVar15 == (int *****)0x3) goto LAB_0c524c06;
LAB_0c524efa:
        piVar6 = (int *)FUN_0ca3dfe4(0x2cc09220,0x437,0);
LAB_0c524f06:
        if (-1 < (int)pppppiVar15 << 0x13) {
          piVar6 = (int *)piVar6[2];
        }
        ppppiVar13 = (int ****)FUN_0ca48520(piVar6,0);
LAB_0c524eec:
        pppppiVar15 = (int *****)(uint)uStack_52;
        pppppiVar14 = pppppiVar15;
LAB_0c524c14:
        param_1[0x17] = ppppiVar13;
        pcVar16 = (char *)0x2cc28cbc;
        do {
          pcVar8 = pcVar16;
          pcVar16 = pcVar8 + 1;
        } while (*pcVar16 != '\0');
        ppppiStack_e0 = (int ****)(pcVar8 + -0x2cc28cbb);
        ppppiStack_d8 = (int ****)0x2cc28cbc;
        uStack_d4 = 0;
        uStack_d2 = 0x405;
        uStack_dc = 0;
        pppppiVar11 = pppppiVar15;
        pppppiVar24 = (int *****)ppppiStack_58;
        if (pppppiVar14 != (int *****)0x3) goto LAB_0c524bf2;
LAB_0c524c42:
        pppppiVar15 = pppppiVar11;
        pppppiVar21 = pppppiVar24;
        if (pppppiVar24 != (int *****)(ppppiStack_58 + (int)auStack_60 * 8)) {
          do {
            pppppiVar22 = (int *****)0x3;
            if ((uStack_d2 & 0x400) == 0) goto LAB_0c524bd6;
            uVar1 = *(ushort *)((int)pppppiVar21 + 0xe);
            in_r12 = (int *****)(uint)uVar1;
            if ((uVar1 & 0x400) == 0) goto LAB_0c524be2;
            pppppiVar22 = (int *****)ppppiStack_d8;
            if ((uStack_d2 & 0x1000) == 0) {
              pppppiVar24 = (int *****)ppppiStack_e0;
              if ((uVar1 & 0x1000) != 0) goto LAB_0c524eb4;
              if (ppppiStack_e0 == *pppppiVar21) goto LAB_0c524e84;
            }
            else {
              pppppiVar24 = (int *****)(0xd - (uint)uStack_d4._1_1_);
              if ((uVar1 & 0x1000) == 0) {
                if (pppppiVar24 == (int *****)*pppppiVar21) goto LAB_0c524f1e;
              }
              else {
LAB_0c524eb4:
                in_r12 = (int *****)(0xd - (uint)*(byte *)((int)pppppiVar21 + 0xd));
                if (pppppiVar24 == in_r12) {
                  in_r12 = pppppiVar21;
                  if ((uStack_d2 & 0x1000) != 0) {
                    pppppiVar22 = &ppppiStack_e0;
                  }
                  goto LAB_0c524e88;
                }
              }
            }
            pppppiVar21 = pppppiVar21 + 8;
            if (pppppiVar21 == (int *****)(ppppiStack_58 + (int)auStack_60 * 8)) break;
          } while( true );
        }
        goto LAB_0c524c8a;
      }
      pppppiVar21 = pppppiVar21 + 8;
      pppppiVar11 = pppppiVar15;
      pppppiVar26 = pppppiVar21;
      pppppiVar22 = (int *****)0x3;
    } while (pppppiVar15 == (int *****)0x3);
LAB_0c524b7c:
    pppppiVar11 = (int *****)0x0;
    pppppiVar14 = (int *****)FUN_0ca3dfe4(0x2cc09220,0x43d);
LAB_0c524b88:
    pppppiVar24 = (int *****)((uint)in_r12 & 0xfffffffc);
    pppppiVar26 = (int *****)((int)pppppiVar14 + (int)pppppiVar24);
    do {
      pppppiVar19 = pppppiVar11 + 1;
      *pppppiVar11 = *pppppiVar15;
      pppppiVar11 = pppppiVar19;
      pppppiVar15 = pppppiVar15 + 1;
    } while (pppppiVar26 != pppppiVar19);
    pcVar16 = (char *)((int)pppppiVar20 + (int)pppppiVar24);
    if (((pppppiVar24 != in_r12) &&
        (*(char *)(pppppiVar14 + ((uint)in_r12 >> 2)) = *(char *)(pppppiVar20 + ((uint)in_r12 >> 2))
        , pppppiVar21 != (int *****)(pcVar16 + 1))) &&
       (*(char *)((int)pppppiVar26 + 1) = pcVar16[1], pppppiVar21 != (int *****)(pcVar16 + 2))) {
      *(char *)((int)pppppiVar26 + 2) = pcVar16[2];
    }
  } while( true );
LAB_0c524f1e:
  pppppiVar22 = &ppppiStack_e0;
LAB_0c524e84:
  in_r12 = (int *****)pppppiVar21[2];
LAB_0c524e88:
  if (in_r12 == pppppiVar22) goto LAB_0c524c8a;
  iVar4 = FUN_0ca4ed90(pppppiVar22,in_r12,pppppiVar24);
  pppppiVar15 = (int *****)(uint)uStack_52;
  if (iVar4 != 0) {
    pppppiVar21 = pppppiVar21 + 8;
    pppppiVar22 = (int *****)0x3;
    pppppiVar11 = pppppiVar15;
    pppppiVar24 = pppppiVar21;
    if (pppppiVar15 != (int *****)0x3) goto LAB_0c524b7c;
    goto LAB_0c524c42;
  }
  if (pppppiVar15 != (int *****)0x3) goto LAB_0c524efa;
LAB_0c524c8a:
  if (pppppiVar21 == (int *****)(ppppiStack_58 + (int)auStack_60 * 8)) {
    ppppiVar13 = (int ****)0x1;
  }
  else {
    pppppiVar15 = (int *****)FUN_0c384214(pppppiVar20,0x2cc28cbc);
    uVar12 = (uint)*(ushort *)((int)pppppiVar15 + 0xe);
    if ((int)(uVar12 << 0x1b) < 0) {
      if ((int)(uVar12 << 0x16) < 0) {
        uVar27 = *(undefined8 *)pppppiVar15;
      }
      else if ((int)(uVar12 << 0x1a) < 0) {
        uVar27 = FUN_0ca9d338(*pppppiVar15);
      }
      else if ((int)(uVar12 << 0x19) < 0) {
        uVar27 = FUN_0ca9d318(*pppppiVar15);
      }
      else if ((int)(uVar12 << 0x18) < 0) {
        uVar27 = FUN_0ca9d3b0(*pppppiVar15,pppppiVar15[1]);
      }
      else {
        if (-1 < (int)(uVar12 << 0x17)) goto LAB_0c524ffa;
        uVar27 = FUN_0ca9d3a0(*pppppiVar15,pppppiVar15[1]);
      }
      ppppiVar13 = (int ****)FUN_0ca9d96c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
      pppppiVar15 = (int *****)(uint)uStack_52;
      pppppiVar14 = pppppiVar15;
    }
    else if ((int)(uVar12 << 0x15) < 0) {
      if (-1 < (int)(uVar12 << 0x13)) {
        pppppiVar15 = (int *****)pppppiVar15[2];
      }
      ppppiVar13 = (int ****)FUN_0ca48520(pppppiVar15,0);
      pppppiVar15 = (int *****)(uint)uStack_52;
      pppppiVar14 = pppppiVar15;
    }
    else {
      pppppiVar15 = (int *****)(uint)uStack_52;
      ppppiVar13 = (int ****)0x1;
      pppppiVar14 = pppppiVar15;
    }
  }
  param_1[0x15] = ppppiVar13;
  pcVar16 = (char *)0x2cc28cc8;
  do {
    pcVar8 = pcVar16;
    pcVar16 = pcVar8 + 1;
  } while (*pcVar16 != '\0');
  ppppiStack_d0 = (int ****)(pcVar8 + -0x2cc28cc7);
  ppppiStack_c8 = (int ****)0x2cc28cc8;
  uStack_c4 = 0;
  uStack_c2 = 0x405;
  uStack_cc = 0;
  pppppiVar11 = pppppiVar15;
  pppppiVar24 = (int *****)ppppiStack_58;
  if (pppppiVar14 != (int *****)0x3) goto LAB_0c524bf2;
LAB_0c524ce8:
  pppppiVar15 = pppppiVar11;
  pppppiVar21 = pppppiVar24;
  if (pppppiVar24 != (int *****)(ppppiStack_58 + (int)auStack_60 * 8)) {
    do {
      pppppiVar22 = (int *****)0x3;
      if (-1 < (int)((uint)uStack_c2 << 0x15)) goto LAB_0c524bd6;
      uVar1 = *(ushort *)((int)pppppiVar21 + 0xe);
      in_r12 = (int *****)(uint)uVar1;
      if ((uVar1 & 0x400) == 0) goto LAB_0c524be2;
      pppppiVar22 = (int *****)ppppiStack_c8;
      if ((uStack_c2 & 0x1000) == 0) {
        pppppiVar14 = (int *****)ppppiStack_d0;
        if ((uVar1 & 0x1000) != 0) goto LAB_0c524f36;
        if (ppppiStack_d0 == *pppppiVar21) goto LAB_0c524f62;
      }
      else {
        pppppiVar14 = (int *****)(0xd - (uint)uStack_c4._1_1_);
        if ((uVar1 & 0x1000) == 0) {
          if ((int *****)(0xd - (uint)uStack_c4._1_1_) == (int *****)*pppppiVar21)
          goto LAB_0c524fec;
        }
        else {
LAB_0c524f36:
          in_r12 = (int *****)(0xd - (uint)*(byte *)((int)pppppiVar21 + 0xd));
          if (pppppiVar14 == in_r12) {
            pppppiVar11 = pppppiVar21;
            if ((uStack_c2 & 0x1000) != 0) {
              pppppiVar22 = &ppppiStack_d0;
            }
            goto LAB_0c524f66;
          }
        }
      }
      pppppiVar21 = pppppiVar21 + 8;
      if (pppppiVar21 == (int *****)(ppppiStack_58 + (int)auStack_60 * 8)) break;
    } while( true );
  }
LAB_0c524d34:
  if (pppppiVar15 != (int *****)0x3) goto LAB_0c524efa;
  pppppiVar24 = param_1;
  pppppiVar26 = pppppiVar20;
  if (pppppiVar21 != (int *****)(ppppiStack_58 + (int)auStack_60 * 8)) {
    pppppiVar15 = (int *****)FUN_0c384214(pppppiVar20,0x2cc28cc8);
    uVar12 = (uint)*(ushort *)((int)pppppiVar15 + 0xe);
    if ((int)(uVar12 << 0x1b) < 0) {
      if ((int)(uVar12 << 0x16) < 0) {
        uVar27 = *(undefined8 *)pppppiVar15;
      }
      else if ((int)(uVar12 << 0x1a) < 0) {
        uVar27 = FUN_0ca9d338(*pppppiVar15);
      }
      else if ((int)(uVar12 << 0x19) < 0) {
        uVar27 = FUN_0ca9d318(*pppppiVar15);
      }
      else if ((int)(uVar12 << 0x18) < 0) {
        uVar27 = FUN_0ca9d3b0(*pppppiVar15,pppppiVar15[1]);
      }
      else {
        if (-1 < (int)(uVar12 << 0x17)) goto LAB_0c524ffa;
        uVar27 = FUN_0ca9d3a0(*pppppiVar15,pppppiVar15[1]);
      }
      ppppiVar13 = (int ****)FUN_0ca9d96c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
      goto LAB_0c524d64;
    }
    if ((int)(uVar12 << 0x15) < 0) goto LAB_0c525006;
  }
  ppppiVar13 = (int ****)0x0;
LAB_0c524d64:
  pppppiVar24[0x16] = ppppiVar13;
  _auStack_70 = (int *****)0x2cc18bcc;
  iVar4 = FUN_0c521154(pppppiVar26,auStack_70);
  pppppiVar14 = _FUN_0c524e5c;
  pppppiVar22 = _FUN_0c524e5c;
  *(bool *)(pppppiVar24 + 0x1b) = iVar4 == 0;
  ppppiStack_c0 = (int ****)pppppiVar14;
  do {
    ppppiStack_c0 = (int ****)((int)ppppiStack_c0 + 1);
  } while (*(char *)ppppiStack_c0 != '\0');
  uStack_b4 = 0;
  ppppiStack_c0 = (int ****)((int)ppppiStack_c0 - (int)pppppiVar14);
  pppppiVar15 = (int *****)(uint)uStack_52;
  ppppiStack_b8 = (int ****)pppppiVar14;
  uStack_b2 = 0x405;
  uStack_bc = 0;
  param_1 = pppppiVar24;
  pppppiVar20 = pppppiVar26;
  if (pppppiVar15 == (int *****)0x3) {
    pppppiVar15 = (int *****)0x3;
    pppppiVar21 = (int *****)ppppiStack_58;
    do {
      pppppiVar22 = pppppiVar14;
      if (pppppiVar15 != (int *****)0x3) goto LAB_0c524b7c;
      pppppiVar19 = (int *****)0x3;
      if (pppppiVar21 == (int *****)(ppppiStack_58 + (int)auStack_60 * 8)) goto LAB_0c5250a8;
      pppppiVar11 = (int *****)0x3;
      if (-1 < (int)((uint)uStack_b2 << 0x15)) goto LAB_0c524bd6;
      uVar1 = *(ushort *)((int)pppppiVar21 + 0xe);
      if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c524be2;
      pppppiVar11 = (int *****)ppppiStack_c0;
      if ((uStack_b2 & 0x1000) != 0) {
        pppppiVar11 = (int *****)(0xd - (uint)uStack_b4._1_1_);
      }
      if ((uVar1 & 0x1000) == 0) {
        in_r12 = (int *****)*pppppiVar21;
      }
      else {
        in_r12 = (int *****)(0xd - (uint)*(byte *)((int)pppppiVar21 + 0xd));
      }
      if (in_r12 == pppppiVar11) {
        pppppiVar11 = (int *****)ppppiStack_b8;
        if ((uStack_b2 & 0x1000) != 0) {
          pppppiVar11 = &ppppiStack_c0;
        }
        pppppiVar15 = pppppiVar21;
        if ((uVar1 & 0x1000) == 0) {
          pppppiVar15 = (int *****)pppppiVar21[2];
        }
        if (pppppiVar15 == pppppiVar11) goto LAB_0c5250a8;
        iVar4 = FUN_0ca4ed90();
        pppppiVar15 = (int *****)(uint)uStack_52;
        if (iVar4 == 0) goto code_r0x0c5250a2;
      }
      pppppiVar21 = pppppiVar21 + 8;
    } while( true );
  }
  goto LAB_0c524bf2;
LAB_0c524fec:
  pppppiVar22 = &ppppiStack_d0;
LAB_0c524f62:
  pppppiVar11 = (int *****)pppppiVar21[2];
LAB_0c524f66:
  if (pppppiVar11 == pppppiVar22) goto LAB_0c524d34;
  iVar4 = FUN_0ca4ed90();
  pppppiVar15 = (int *****)(uint)uStack_52;
  if (iVar4 == 0) goto LAB_0c524d34;
  pppppiVar21 = pppppiVar21 + 8;
  pppppiVar22 = (int *****)0x3;
  pppppiVar11 = pppppiVar15;
  pppppiVar24 = pppppiVar21;
  if (pppppiVar15 != (int *****)0x3) goto LAB_0c524b7c;
  goto LAB_0c524ce8;
code_r0x0c5250a2:
  pppppiVar19 = pppppiVar15;
  if (pppppiVar15 != (int *****)0x3) goto LAB_0c524efa;
LAB_0c5250a8:
  pppppiVar15 = pppppiVar19;
  if (pppppiVar21 != (int *****)(ppppiStack_58 + (int)auStack_60 * 8)) {
    piVar6 = (int *)FUN_0c384214(pppppiVar26,_FUN_0c5251d8);
    if (*(short *)((int)piVar6 + 0xe) == 4) {
      iVar4 = piVar6[2];
      iVar17 = iVar4 + *piVar6 * 0x10;
      for (; iVar4 != iVar17; iVar4 = iVar4 + 0x10) {
        pppppiVar21 = (int *****)0x0;
        FUN_0c523ac4(auStack_70,iVar4,0x2ccceadc,0x2ccef414);
        uVar12 = (uint)_auStack_70 & 0xff;
        puVar25 = (undefined4 *)0x200d7730;
        while( true ) {
          uVar18 = *puVar25;
          pppppiVar15 = (int *****)func_0x0c5975d8(uVar18);
          pppppiVar11 = (int *****)ppppiStack_6c;
          if ((uVar12 & 1) == 0) {
            pppppiVar11 = (int *****)(uVar12 >> 1);
          }
          if (pppppiVar15 == pppppiVar11) {
            iVar7 = FUN_0c9c2e88(auStack_70,0,0xffffffff,uVar18,pppppiVar15);
            if (iVar7 == 0) {
              if ((int)_auStack_70 << 0x1f < 0) {
                FUN_0c9c1eac(ppppiStack_68,(uint)_auStack_70 & 0xfffffffe);
              }
              pppppiVar15 = (int *****)(uint)uStack_52;
              goto LAB_0c525126;
            }
            uVar12 = (uint)_auStack_70 & 0xff;
          }
          if (pppppiVar21 != (int *****)0x0) break;
          pppppiVar21 = (int *****)0x1;
          puVar25 = puVar25 + 1;
        }
        if ((uVar12 & 1) != 0) {
          FUN_0c9c1eac(ppppiStack_68,(uint)_auStack_70 & 0xfffffffe);
        }
      }
    }
    pppppiVar15 = (int *****)(uint)uStack_52;
  }
  pppppiVar21 = (int *****)0xffffffff;
LAB_0c525126:
  *(byte *)((int)pppppiVar24 + 0x6d) = (byte)~(byte)((uint)pppppiVar21 >> 0x18) >> 7;
  in_r12 = (int *****)0x2ccefb70;
  do {
    ppppiStack_b0 = (int ****)in_r12;
    in_r12 = (int *****)((int)ppppiStack_b0 + 1);
  } while (*(char *)ppppiStack_b0 != '\0');
  ppppiStack_b0 = (int ****)((int *****)ppppiStack_b0 + -0xb33bedc);
  ppppiStack_a8 = (int ****)0x2ccefb70;
  uStack_a4 = 0;
  uStack_a2 = 0x405;
  uStack_ac = 0;
  if (pppppiVar15 == (int *****)0x3) {
    pppppiVar15 = (int *****)0x3;
    pppppiVar21 = (int *****)ppppiStack_58;
    do {
      if (pppppiVar15 != (int *****)0x3) goto LAB_0c524b7c;
      if (pppppiVar21 == (int *****)(ppppiStack_58 + (int)auStack_60 * 8)) goto LAB_0c525212;
      pppppiVar11 = (int *****)0x3;
      if (-1 < (int)((uint)uStack_a2 << 0x15)) goto LAB_0c524bd6;
      uVar1 = *(ushort *)((int)pppppiVar21 + 0xe);
      if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c524be2;
      pppppiVar11 = (int *****)ppppiStack_b0;
      if ((uStack_a2 & 0x1000) != 0) {
        pppppiVar11 = (int *****)(0xd - (uint)uStack_a4._1_1_);
      }
      if ((uVar1 & 0x1000) == 0) {
        in_r12 = (int *****)*pppppiVar21;
      }
      else {
        in_r12 = (int *****)(0xd - (uint)*(byte *)((int)pppppiVar21 + 0xd));
      }
      if (pppppiVar11 == in_r12) {
        pppppiVar11 = (int *****)ppppiStack_a8;
        if ((uStack_a2 & 0x1000) != 0) {
          pppppiVar11 = &ppppiStack_b0;
        }
        pppppiVar15 = pppppiVar21;
        if ((uVar1 & 0x1000) == 0) {
          pppppiVar15 = (int *****)pppppiVar21[2];
        }
        if (pppppiVar11 == pppppiVar15) goto LAB_0c525212;
        iVar4 = FUN_0ca4ed90();
        pppppiVar15 = (int *****)(uint)uStack_52;
        if (iVar4 == 0) goto code_r0x0c52520c;
      }
      pppppiVar21 = pppppiVar21 + 8;
    } while( true );
  }
  goto LAB_0c524bf2;
code_r0x0c52520c:
  if (pppppiVar15 != (int *****)0x3) goto LAB_0c524efa;
LAB_0c525212:
  if (pppppiVar21 != (int *****)(ppppiStack_58 + (int)auStack_60 * 8)) {
    uVar18 = FUN_0c384214(pppppiVar26,0x2ccefb70);
    iVar4 = FUN_0c5239c0(uVar18,0x2cbf715c);
    if (iVar4 != 0) {
      FUN_0c522834(pppppiVar26,0x200d7720,4);
      *(byte *)((int)pppppiVar24 + 0x6e) = (byte)~extraout_var >> 7;
    }
  }
  FUN_0c523ac4(auStack_70,pppppiVar26,0x2ccceadc,0);
  if ((int)((uint)*(byte *)(pppppiVar24 + 0x21) << 0x1f) < 0) {
    FUN_0c9c1eac(pppppiVar24[0x23],(uint)pppppiVar24[0x21] & 0xfffffffe);
  }
  in_r12 = (int *****)0x0;
  pppppiVar24[0x21] = (int ****)_auStack_70;
  pppppiVar24[0x22] = ppppiStack_6c;
  pppppiVar24[0x23] = ppppiStack_68;
  pppppiVar24[0x24] = (int ****)0x0;
  pppppiVar24[0x25] = (int ****)0x0;
  pppppiVar24[0x26] = (int ****)0x0;
  pppppiVar24[0x27] = (int ****)0x0;
  pppppiVar21 = (int *****)0x2cc1a214;
  do {
    ppppiStack_a0 = (int ****)pppppiVar21;
    pppppiVar21 = (int *****)((int)ppppiStack_a0 + 1);
  } while (*(char *)ppppiStack_a0 != '\0');
  ppppiStack_98 = (int ****)0x2cc1a214;
  uStack_94 = 0;
  ppppiStack_a0 = (int ****)((int *****)ppppiStack_a0 + -0xb306885);
  pppppiVar15 = (int *****)(uint)uStack_52;
  uStack_92 = 0x405;
  uStack_9c = 0;
  if (pppppiVar15 == (int *****)0x3) {
    pppppiVar15 = (int *****)0x3;
    pppppiVar21 = (int *****)ppppiStack_58;
    in_r12 = (int *****)0x0;
    do {
      if (pppppiVar15 != (int *****)0x3) goto LAB_0c524b7c;
      pppppiVar19 = (int *****)0x3;
      if (pppppiVar21 == (int *****)(ppppiStack_58 + (int)auStack_60 * 8)) goto LAB_0c525384;
      pppppiVar11 = (int *****)0x3;
      if (-1 < (int)((uint)uStack_92 << 0x15)) goto LAB_0c524bd6;
      uVar1 = *(ushort *)((int)pppppiVar21 + 0xe);
      if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c524be2;
      pppppiVar11 = (int *****)ppppiStack_a0;
      if ((uStack_92 & 0x1000) != 0) {
        pppppiVar11 = (int *****)(0xd - (uint)uStack_94._1_1_);
      }
      if ((uVar1 & 0x1000) == 0) {
        in_r12 = (int *****)*pppppiVar21;
      }
      else {
        in_r12 = (int *****)(0xd - (uint)*(byte *)((int)pppppiVar21 + 0xd));
      }
      if (pppppiVar11 == in_r12) {
        pppppiVar11 = (int *****)ppppiStack_98;
        if ((uStack_92 & 0x1000) != 0) {
          pppppiVar11 = &ppppiStack_a0;
        }
        pppppiVar15 = pppppiVar21;
        if ((uVar1 & 0x1000) == 0) {
          pppppiVar15 = (int *****)pppppiVar21[2];
        }
        if (pppppiVar11 == pppppiVar15) goto LAB_0c525384;
        iVar4 = FUN_0ca4ed90();
        pppppiVar15 = (int *****)(uint)uStack_52;
        if (iVar4 == 0) goto code_r0x0c52537e;
      }
      pppppiVar21 = pppppiVar21 + 8;
    } while( true );
  }
LAB_0c524bf2:
  FUN_0ca3dfe4(0x2cc09220,0x483,0);
  pppppiVar24 = (int *****)ppppiStack_58;
  auVar10 = auStack_60;
LAB_0c524c06:
  if (pppppiVar21 == pppppiVar24 + (int)auVar10 * 8) {
    ppppiVar13 = (int ****)0xffffffff;
    goto LAB_0c524c14;
  }
  piVar6 = (int *)FUN_0c384214(pppppiVar20,0x2cc1dd98);
  pppppiVar15 = (int *****)(uint)*(ushort *)((int)piVar6 + 0xe);
  if (-1 < (int)pppppiVar15 << 0x1b) goto code_r0x0c524e32;
  if ((int)pppppiVar15 << 0x16 < 0) {
    ppppiVar13 = (int ****)FUN_0ca9d96c(*piVar6,piVar6[1]);
    goto LAB_0c524eec;
  }
  if (((int)pppppiVar15 << 0x1a < 0) || ((int)pppppiVar15 << 0x19 < 0)) {
    ppppiVar13 = (int ****)*piVar6;
    goto LAB_0c524eec;
  }
  if ((int)pppppiVar15 << 0x18 < 0) {
    FUN_0ca9d3b0(*piVar6,piVar6[1]);
    ppppiVar13 = (int ****)FUN_0ca9d96c();
    goto LAB_0c524eec;
  }
  if ((int)pppppiVar15 << 0x17 < 0) {
    FUN_0ca9d3a0(*piVar6,piVar6[1]);
    ppppiVar13 = (int ****)FUN_0ca9d96c();
    goto LAB_0c524eec;
  }
LAB_0c524ffa:
  uVar12 = 0;
  FUN_0ca3dfe4(0x2cc09220,0x67c);
LAB_0c525006:
  if (-1 < (int)(uVar12 << 0x13)) {
    pppppiVar15 = (int *****)pppppiVar15[2];
  }
  ppppiVar13 = (int ****)FUN_0ca48520(pppppiVar15,0);
  pppppiVar24 = param_1;
  pppppiVar26 = pppppiVar20;
  goto LAB_0c524d64;
code_r0x0c52537e:
  pppppiVar19 = pppppiVar15;
  if (pppppiVar15 != (int *****)0x3) goto LAB_0c524efa;
LAB_0c525384:
  pcVar16 = _FUN_0c5254b4;
  pppppiVar15 = pppppiVar19;
  if (pppppiVar21 != (int *****)(ppppiStack_58 + (int)auStack_60 * 8)) {
    piVar6 = (int *)FUN_0c384214(pppppiVar26,0x2cc1a214);
    if (*(short *)((int)piVar6 + 0xe) == 4) {
      pppppiVar21 = (int *****)piVar6[2];
      pppppiVar19 = pppppiVar21 + *piVar6 * 4;
LAB_0c5254ce:
      if (pppppiVar21 != pppppiVar19) {
        pcVar16 = (char *)0x2ccceadc;
        do {
          pcVar8 = pcVar16;
          pcVar16 = pcVar8 + 1;
        } while (*pcVar8 != '\0');
        ppppiStack_90 = (int ****)(pcVar8 + -0x2ccceadc);
        pppppiVar15 = (int *****)0x405;
        uStack_84 = 0;
        uStack_82 = 0x405;
        ppppiStack_88 = (int ****)0x2ccceadc;
        uStack_8c = 0;
        pppppiVar20 = pppppiVar24;
        if (*(short *)((int)pppppiVar21 + 0xe) == 3) {
          param_1 = (int *****)pppppiVar21[2];
          sVar3 = 3;
          do {
            if (sVar3 != 3) goto LAB_0c524b7c;
            if (param_1 == (int *****)(pppppiVar21[2] + (int)*pppppiVar21 * 8)) goto LAB_0c525688;
            pppppiVar11 = (int *****)((uint)uStack_82 << 0x15);
            if (-1 < (int)pppppiVar11) goto LAB_0c524bd6;
            uVar1 = *(ushort *)((int)param_1 + 0xe);
            pppppiVar11 = (int *****)(uint)uVar1;
            if (-1 < (int)pppppiVar11 << 0x15) goto LAB_0c524be2;
            pppppiVar9 = (int *****)ppppiStack_90;
            if ((uStack_82 & 0x1000) != 0) {
              pppppiVar9 = (int *****)(0xd - (uint)uStack_84._1_1_);
            }
            pppppiVar15 = (int *****)((uint)pppppiVar11 & 0x1000);
            if ((uVar1 & 0x1000) == 0) {
              in_r12 = (int *****)*param_1;
            }
            else {
              in_r12 = (int *****)(0xd - (uint)*(byte *)((int)param_1 + 0xd));
            }
            if (pppppiVar9 == in_r12) {
              pppppiVar11 = (int *****)ppppiStack_88;
              if ((uStack_82 & 0x1000) != 0) {
                pppppiVar11 = &ppppiStack_90;
              }
              pppppiVar9 = param_1;
              if ((uVar1 & 0x1000) == 0) {
                pppppiVar9 = (int *****)param_1[2];
              }
              if (pppppiVar11 == pppppiVar9) goto LAB_0c525688;
              iVar4 = FUN_0ca4ed90();
              if (iVar4 == 0) goto LAB_0c52567e;
              sVar3 = *(short *)((int)pppppiVar21 + 0xe);
            }
            param_1 = param_1 + 8;
          } while( true );
        }
        goto LAB_0c524bf2;
      }
    }
    pppppiVar15 = (int *****)(uint)uStack_52;
    pcVar16 = _FUN_0c5254b4;
  }
  do {
    pcVar8 = pcVar16;
    pcVar16 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  ppppiStack_78 = (int ****)pppppiVar14;
  uStack_74 = 0;
  ppppiStack_80 = (int ****)(pcVar8 + -(int)pppppiVar14);
  uStack_72 = 0x405;
  uStack_7c = 0;
  param_1 = pppppiVar24;
  pppppiVar20 = pppppiVar26;
  if (pppppiVar15 == (int *****)0x3) {
    pppppiVar15 = (int *****)0x3;
    pppppiVar21 = (int *****)ppppiStack_58;
    do {
      pppppiVar20 = pppppiVar26;
      if (pppppiVar15 != (int *****)0x3) goto LAB_0c524b7c;
      if (pppppiVar21 == (int *****)(ppppiStack_58 + (int)auStack_60 * 8)) goto LAB_0c525470;
      pppppiVar11 = (int *****)0x3;
      if (-1 < (int)((uint)uStack_72 << 0x15)) goto LAB_0c524bd6;
      uVar1 = *(ushort *)((int)pppppiVar21 + 0xe);
      if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c524be2;
      pppppiVar20 = (int *****)ppppiStack_80;
      if ((uStack_72 & 0x1000) != 0) {
        pppppiVar20 = (int *****)(0xd - (uint)uStack_74._1_1_);
      }
      if ((uVar1 & 0x1000) == 0) {
        in_r12 = (int *****)*pppppiVar21;
      }
      else {
        in_r12 = (int *****)(0xd - (uint)*(byte *)((int)pppppiVar21 + 0xd));
      }
      if (pppppiVar20 == in_r12) {
        pppppiVar20 = (int *****)ppppiStack_78;
        if ((uStack_72 & 0x1000) != 0) {
          pppppiVar20 = &ppppiStack_80;
        }
        pppppiVar11 = pppppiVar21;
        if ((uVar1 & 0x1000) == 0) {
          pppppiVar11 = (int *****)pppppiVar21[2];
        }
        if (pppppiVar20 == pppppiVar11) goto LAB_0c525470;
        iVar4 = FUN_0ca4ed90();
        pppppiVar15 = (int *****)(uint)uStack_52;
        if (iVar4 == 0) goto code_r0x0c52546a;
      }
      pppppiVar21 = pppppiVar21 + 8;
    } while( true );
  }
  goto LAB_0c524bf2;
LAB_0c52567e:
  if (*(short *)((int)pppppiVar21 + 0xe) != 3) goto LAB_0c524efa;
LAB_0c525688:
  if (param_1 != (int *****)(pppppiVar21[2] + (int)*pppppiVar21 * 8)) {
    iVar4 = FUN_0c384214(pppppiVar21,0x2ccceadc);
    param_1 = (int *****)((uint)*(ushort *)(iVar4 + 0xe) << 0x15);
    if ((int)param_1 < 0) {
      if (-1 < (int)((uint)*(ushort *)(iVar4 + 0xe) << 0x13)) {
        iVar4 = *(int *)(iVar4 + 8);
      }
      uVar12 = FUN_0c3a46a0(iVar4);
      if (uVar12 < 5) {
        param_1 = (int *****)(1 << (uVar12 - 0x20 & 0xff) | 1U >> (0x20 - uVar12 & 0xff));
        in_r12 = (int *****)(1 << (uVar12 & 0xff));
        pppppiVar24[0x24] = (int ****)((uint)pppppiVar24[0x24] | (uint)in_r12);
        pppppiVar24[0x25] = (int ****)((uint)pppppiVar24[0x25] | (uint)param_1);
      }
    }
  }
  pppppiVar21 = pppppiVar21 + 4;
  goto LAB_0c5254ce;
code_r0x0c52546a:
  pppppiVar20 = pppppiVar26;
  if (pppppiVar15 != (int *****)0x3) goto LAB_0c524efa;
LAB_0c525470:
  if ((pppppiVar21 != (int *****)(ppppiStack_58 + (int)auStack_60 * 8)) &&
     (piVar6 = (int *)FUN_0c384214(pppppiVar26,_FUN_0c5257b8), *(short *)((int)piVar6 + 0xe) == 4))
  {
    pppppiVar20 = (int *****)piVar6[2];
    pppppiVar26 = pppppiVar20 + *piVar6 * 4;
    pppppiVar14 = (int *****)0x2ccceadc;
LAB_0c5255be:
    if (pppppiVar20 == pppppiVar26) goto LAB_0c525482;
    pcVar16 = (char *)0x2ccceadc;
    do {
      pcVar8 = pcVar16;
      pcVar16 = pcVar8 + 1;
    } while (*pcVar8 != '\0');
    _auStack_70 = (int *****)(pcVar8 + -0x2ccceadc);
    uStack_64 = 0;
    ppppiStack_68 = (int ****)0x2ccceadc;
    uStack_62 = 0x405;
    pppppiVar15 = (int *****)(uint)*(ushort *)((int)pppppiVar20 + 0xe);
    ppppiStack_6c = (int ****)0x0;
    if (pppppiVar15 == (int *****)0x3) {
      pppppiVar21 = (int *****)pppppiVar20[2];
      pppppiVar15 = (int *****)0x3;
      do {
        pppppiVar22 = pppppiVar14;
        if (pppppiVar15 != (int *****)0x3) goto LAB_0c524b7c;
        if (pppppiVar21 == (int *****)(pppppiVar20[2] + (int)*pppppiVar20 * 8)) goto LAB_0c52571a;
        pppppiVar11 = (int *****)0x3;
        if (-1 < (int)((uint)uStack_62 << 0x15)) goto LAB_0c524bd6;
        uVar1 = *(ushort *)((int)pppppiVar21 + 0xe);
        if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c524be2;
        pppppiVar11 = _auStack_70;
        if ((uStack_62 & 0x1000) != 0) {
          pppppiVar11 = (int *****)(0xd - (uint)uStack_64._1_1_);
        }
        if ((uVar1 & 0x1000) == 0) {
          in_r12 = (int *****)*pppppiVar21;
        }
        else {
          in_r12 = (int *****)(0xd - (uint)*(byte *)((int)pppppiVar21 + 0xd));
        }
        if (pppppiVar11 == in_r12) {
          pppppiVar11 = (int *****)auStack_70;
          if ((uStack_62 & 0x1000) == 0) {
            pppppiVar11 = (int *****)ppppiStack_68;
          }
          pppppiVar22 = pppppiVar21;
          if ((uVar1 & 0x1000) == 0) {
            pppppiVar22 = (int *****)pppppiVar21[2];
          }
          if (pppppiVar11 == pppppiVar22) goto LAB_0c52571a;
          iVar4 = FUN_0ca4ed90();
          pppppiVar15 = (int *****)(uint)*(ushort *)((int)pppppiVar20 + 0xe);
          if (iVar4 == 0) goto code_r0x0c525714;
        }
        pppppiVar21 = pppppiVar21 + 8;
      } while( true );
    }
    goto LAB_0c524bf2;
  }
LAB_0c525482:
  if (piStack_4c == (int *)0x0) goto LAB_0c52557a;
  goto LAB_0c52548a;
LAB_0c524bd6:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c524be2:
  pppppiVar14 = (int *****)FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
  pppppiVar24 = pppppiVar14;
  pppppiVar15 = pppppiVar11;
  goto LAB_0c524b54;
code_r0x0c525714:
  if (pppppiVar15 != (int *****)0x3) goto LAB_0c524efa;
LAB_0c52571a:
  if (pppppiVar21 != (int *****)(pppppiVar20[2] + (int)*pppppiVar20 * 8)) {
    pppppiVar21 = (int *****)FUN_0c384214(pppppiVar20,0x2ccceadc);
    if ((int)((uint)*(ushort *)((int)pppppiVar21 + 0xe) << 0x15) < 0) {
      iVar4 = 0;
      if (-1 < (int)((uint)*(ushort *)((int)pppppiVar21 + 0xe) << 0x13)) {
        pppppiVar21 = (int *****)pppppiVar21[2];
      }
      puVar25 = (undefined4 *)0x2cdba3d8;
      do {
        iVar17 = func_0x0c597140(*puVar25,pppppiVar21);
        if (iVar17 == 0) {
          uVar12 = *(byte *)(puVar25 + 1) & 0x3f;
          bVar2 = *(byte *)(puVar25 + 1) >> 6;
          in_r12 = (int *****)(1 << uVar12);
          pppppiVar24[(uint)bVar2 * 2 + 0x24] =
               (int ****)((uint)pppppiVar24[(uint)bVar2 * 2 + 0x24] | (uint)in_r12);
          pppppiVar24[(uint)bVar2 * 2 + 0x25] =
               (int ****)
               ((uint)pppppiVar24[(uint)bVar2 * 2 + 0x25] |
               1 << (uVar12 - 0x20 & 0xff) | 1U >> (0x20 - uVar12 & 0xff));
        }
        iVar4 = iVar4 + 1;
        puVar25 = puVar25 + 2;
      } while (iVar4 != 4);
    }
  }
  pppppiVar20 = pppppiVar20 + 4;
  goto LAB_0c5255be;
LAB_0c52548a:
  iVar4 = *piStack_4c;
  if (iVar4 == 0) {
LAB_0c525568:
    if (piStack_4c[4] != 0) {
      FUN_0c9c1eac(piStack_4c[4],1);
    }
    FUN_0c9c1eac(piStack_4c,0x14);
LAB_0c52557a:
    FUN_0ca57f88(uStack_40);
    if (iStack_44 != 0) {
      FUN_0c9c1eac(iStack_44,1);
    }
    if ((int)auStack_fc << 0x1f < 0) {
      FUN_0c9c1eac(pppiStack_f4,(uint)auStack_fc & 0xfffffffe);
    }
    return 1;
  }
  if (iVar4 == piStack_4c[2]) {
    *(undefined4 *)(iVar4 + 4) = 0;
    goto LAB_0c525568;
  }
  iVar4 = *(int *)(iVar4 + 8);
  FUN_0ca57f88();
  *piStack_4c = iVar4;
  goto LAB_0c52548a;
code_r0x0c524e32:
  if ((int)pppppiVar15 << 0x15 < 0) goto LAB_0c524f06;
  pppppiVar15 = (int *****)(uint)uStack_52;
  ppppiVar13 = (int ****)0xffffffff;
  pppppiVar14 = pppppiVar15;
  goto LAB_0c524c14;
}


