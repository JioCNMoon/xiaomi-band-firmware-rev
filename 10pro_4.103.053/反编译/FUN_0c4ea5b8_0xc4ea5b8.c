// FUN_0c4ea5b8 @ 0xc4ea5b8  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint ****** FUN_0c4ea5b8(undefined4 *param_1,uint ******param_2,uint ******param_3)

{
  ushort uVar1;
  short sVar2;
  uint *****pppppuVar3;
  uint ****ppppuVar4;
  uint ******ppppppuVar5;
  uint ***pppuVar6;
  int iVar7;
  uint ******ppppppuVar8;
  undefined4 *puVar9;
  uint *puVar10;
  int iVar11;
  uint ******ppppppuVar12;
  uint extraout_r1;
  char *pcVar13;
  uint extraout_r1_00;
  char cVar14;
  uint ******ppppppuVar15;
  undefined1 *puVar16;
  undefined1 auVar17 [4];
  uint uVar18;
  uint uVar19;
  uint *****pppppuVar20;
  uint ******ppppppuVar21;
  char *pcVar22;
  uint ******ppppppuVar23;
  uint ******ppppppuVar24;
  uint ******ppppppuVar25;
  uint *****pppppuVar26;
  uint ******ppppppuVar27;
  uint ******in_r12;
  uint *****pppppuStack_cc;
  uint *****pppppuStack_c8;
  undefined4 uStack_c4;
  uint *****pppppuStack_c0;
  undefined2 uStack_bc;
  ushort uStack_ba;
  uint *****pppppuStack_b8;
  undefined4 uStack_b4;
  uint *****pppppuStack_b0;
  undefined2 uStack_ac;
  ushort uStack_aa;
  undefined1 auStack_a8 [4];
  undefined4 uStack_a4;
  uint *****pppppuStack_a0;
  undefined2 uStack_9c;
  ushort uStack_9a;
  undefined1 auStack_98 [4];
  uint uStack_94;
  uint *****pppppuStack_90;
  undefined2 uStack_8c;
  ushort uStack_8a;
  uint ****ppppuStack_88;
  undefined4 uStack_84;
  uint *****pppppuStack_80;
  undefined2 uStack_7c;
  ushort uStack_7a;
  undefined1 auStack_78 [4];
  uint uStack_74;
  uint *****pppppuStack_70;
  undefined2 uStack_6c;
  ushort uStack_6a;
  uint *****pppppuStack_68;
  uint *****pppppuStack_64;
  uint *****pppppuStack_60;
  uint *****pppppuStack_5c;
  undefined1 auStack_58 [4];
  uint uStack_54;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined2 uStack_43;
  undefined1 uStack_41;
  uint uStack_40;
  uint ****ppppuStack_3c;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined4 uStack_2f;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  
  ppppppuVar24 = (uint ******)*param_1;
  pppppuVar3 = (uint *****)FUN_0c9c1e5c(0x14);
  if (pppppuVar3 != (uint *****)0x0) {
    *pppppuVar3 = (uint ****)0x0;
    pppppuVar3[1] = (uint ****)((int)param_3 + 1);
    pppppuVar3[2] = (uint ****)0x0;
    pppppuVar3[3] = (uint ****)0x0;
    pppppuVar3[4] = (uint ****)0x0;
  }
  pppppuVar26 = *ppppppuVar24;
  *ppppppuVar24 = pppppuVar3;
  if (pppppuVar26 != (uint *****)0x0) {
    ppppuVar4 = *pppppuVar26;
    while (ppppuVar4 != (uint ****)0x0) {
      if (pppppuVar26[2] == ppppuVar4) {
        ppppuVar4[1] = (uint ***)0x0;
        break;
      }
      ppppuVar4 = (uint ****)ppppuVar4[2];
      FUN_0ca57f88();
      *pppppuVar26 = ppppuVar4;
    }
    if (pppppuVar26[4] != (uint ****)0x0) {
      FUN_0c9c1eac(pppppuVar26[4],1);
    }
    FUN_0c9c1eac(pppppuVar26,0x14);
  }
  ppppppuVar5 = (uint ******)FUN_0c9c1e5c(0x38);
  if (ppppppuVar5 != (uint ******)0x0) {
    ppppppuVar25 = (uint ******)*ppppppuVar24;
    ppppppuVar5[3] = (uint *****)0x0;
    *ppppppuVar5 = (uint *****)0x0;
    ppppppuVar5[1] = (uint *****)0x0;
    ppppppuVar5[5] = (uint *****)0x0;
    ppppppuVar5[6] = (uint *****)0x0;
    ppppppuVar5[7] = (uint *****)0x0;
    ppppppuVar5[8] = (uint *****)0x0;
    ppppppuVar5[9] = (uint *****)0x0;
    ppppppuVar5[10] = (uint *****)0x0;
    ppppppuVar5[4] = (uint *****)ppppppuVar25;
    ppppppuVar5[0xb] = (uint *****)0x400;
    ((char *)((int)ppppppuVar5 + 0xe))[0] = '\x03';
    ((char *)((int)ppppppuVar5 + 0xe))[1] = '\0';
    ppppppuVar5[2] = (uint *****)0x0;
    *(char *)(ppppppuVar5 + 0xc) = '\0';
    ppppppuVar5[0xd] = (uint *****)0x0;
    if (ppppppuVar25 == (uint ******)0x0) goto LAB_0c4ea946;
  }
  do {
    pppppuVar3 = ppppppuVar24[1];
    ppppppuVar24[1] = (uint *****)ppppppuVar5;
    if (pppppuVar3 != (uint *****)0x0) {
      ppppuVar4 = pppppuVar3[5];
      if (ppppuVar4 != (uint ****)0x0) {
        pppuVar6 = *ppppuVar4;
        while (pppuVar6 != (uint ***)0x0) {
          if (ppppuVar4[2] == pppuVar6) {
            pppuVar6[1] = (uint **)0x0;
            break;
          }
          pppuVar6 = (uint ***)pppuVar6[2];
          FUN_0ca57f88();
          *ppppuVar4 = pppuVar6;
        }
        if (ppppuVar4[4] != (uint ***)0x0) {
          FUN_0c9c1eac(ppppuVar4[4],1);
        }
        FUN_0c9c1eac(ppppuVar4,0x14);
      }
      FUN_0ca57f88(pppppuVar3[8]);
      if (pppppuVar3[7] != (uint ****)0x0) {
        FUN_0c9c1eac(pppppuVar3[7],1);
      }
      FUN_0c9c1eac(pppppuVar3,0x38);
      ppppppuVar5 = (uint ******)ppppppuVar24[1];
    }
    pppppuStack_60 = (uint *****)((int)param_2 + (int)param_3);
    ppppppuVar25 = &pppppuStack_68;
    pppppuStack_68 = (uint *****)param_2;
    pppppuStack_64 = (uint *****)param_2;
    pppppuStack_5c = (uint *****)param_3;
    ppppppuVar23 = param_2;
    if (param_2 != (uint ******)pppppuStack_60) {
      cVar14 = *(char *)param_2;
      ppppppuVar21 = param_2;
      ppppppuVar23 = (uint ******)pppppuStack_60;
      if (cVar14 == -0x11) {
        pppppuStack_68 = (uint *****)((int)param_2 + 1);
        if (pppppuStack_60 == pppppuStack_68) goto LAB_0c4ea6f6;
        cVar14 = *(char *)((int)param_2 + 1);
        ppppppuVar21 = (uint ******)pppppuStack_68;
      }
      pppppuStack_68 = (uint *****)ppppppuVar21;
      if (cVar14 == -0x45) {
        pppppuStack_68 = (uint *****)((int)ppppppuVar21 + 1);
        if ((uint ******)pppppuStack_60 == (uint ******)((int)ppppppuVar21 + 1)) goto LAB_0c4ea6f6;
        cVar14 = *(char *)((int)ppppppuVar21 + 1);
      }
      ppppppuVar23 = (uint ******)pppppuStack_68;
      if (cVar14 == -0x41) {
        pppppuStack_68 = (uint *****)((int)pppppuStack_68 + 1);
        ppppppuVar23 = (uint ******)pppppuStack_68;
      }
    }
LAB_0c4ea6f6:
    auStack_58 = (undefined1  [4])ppppppuVar5[6];
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4f = 0;
    uStack_4e = 0;
    uStack_4d = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_40 = uStack_40 & 0xffffff00;
    ppppuStack_3c = (uint ****)0x0;
    uStack_44 = 0;
    uStack_43 = 1;
    uStack_41 = 0;
joined_r0x0c4ea71e:
    auStack_78 = (undefined1  [4])ppppppuVar25;
    if (ppppppuVar23 == (uint ******)pppppuStack_60) {
LAB_0c4ea736:
      cVar14 = '\x01';
      ppppuStack_3c = (uint ****)((int)ppppppuVar23 - (int)param_2);
      goto LAB_0c4ea73c;
    }
    uVar19 = (uint)(byte)(*(char *)ppppppuVar23 - 9);
    if (uVar19 < 0x18) {
      if ((-0x800014 >> uVar19) << 0x1f < 0) goto LAB_0c4ea764;
      ppppppuVar23 = (uint ******)((int)ppppppuVar23 + 1);
      pppppuStack_68 = (uint *****)ppppppuVar23;
      goto joined_r0x0c4ea71e;
    }
    if (*(char *)ppppppuVar23 == '\0') goto LAB_0c4ea736;
LAB_0c4ea764:
    FUN_0c4e4118(auStack_58,auStack_78,ppppppuVar5);
    if ((uStack_40 & 0xff) != 0) {
      uStack_4c = CONCAT13(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,uStack_50)));
      *(char *)(ppppppuVar5 + 0xc) = (char)uStack_40;
      ppppppuVar5[0xd] = (uint *****)ppppuStack_3c;
      goto LAB_0c4ea848;
    }
    pppppuVar3 = *(uint ******)auStack_78;
    if (pppppuVar3 != *(uint ******)((int)auStack_78 + 8)) {
LAB_0c4ea784:
      uVar19 = (uint)(byte)(*(char *)pppppuVar3 - 9);
      if (uVar19 < 0x18) {
        if (-1 < (-0x800014 >> uVar19) << 0x1f) break;
        if ((uStack_40 & 0xff) == 0) goto LAB_0c4ea79a;
        goto LAB_0c4ea7de;
      }
      if ((uStack_40 & 0xff) != 0) goto LAB_0c4ea7de;
      if (*(char *)pppppuVar3 != '\0') {
LAB_0c4ea79a:
        cVar14 = '\x02';
        ppppuStack_3c = (uint ****)((int)pppppuVar3 - (int)*(uint ******)((int)auStack_78 + 4));
LAB_0c4ea73c:
        uStack_4c = CONCAT13(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,uStack_50)));
        uStack_40 = CONCAT31(uStack_40._1_3_,cVar14);
        *(char *)(ppppppuVar5 + 0xc) = cVar14;
        ppppppuVar5[0xd] = (uint *****)ppppuStack_3c;
        goto LAB_0c4ea848;
      }
      goto LAB_0c4ea80a;
    }
LAB_0c4ea802:
    if ((uStack_40 & 0xff) != 0) {
LAB_0c4ea7de:
      uStack_4c = CONCAT13(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,uStack_50)));
      *(char *)(ppppppuVar5 + 0xc) = (char)uStack_40;
      ppppppuVar5[0xd] = (uint *****)ppppuStack_3c;
      goto LAB_0c4ea848;
    }
LAB_0c4ea80a:
    in_r12 = (uint ******)0x0;
    uStack_4c = CONCAT13(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,uStack_50)));
    param_2 = (uint ******)ppppppuVar5[9];
    ppppppuVar5[0xd] = (uint *****)ppppuStack_3c;
    *(char *)(ppppppuVar5 + 0xc) = '\0';
    if ((int)param_2 - (int)ppppppuVar5[8] != 0x10) goto LAB_0c4ea99a;
    ppppppuVar23 = param_2 + -4;
    ppppppuVar5[9] = (uint *****)ppppppuVar23;
    if (ppppppuVar5 != ppppppuVar23) goto code_r0x0c4ea83e;
    FUN_0ca3dfe4(0x2cc09220,0x2f5,0);
LAB_0c4ea946:
    pppppuVar3 = (uint *****)FUN_0c9c1e5c(0x14);
    if (pppppuVar3 != (uint *****)0x0) {
      pppppuVar3[2] = (uint ****)ppppppuVar25;
      pppppuVar3[3] = (uint ****)ppppppuVar25;
      *pppppuVar3 = (uint ****)ppppppuVar25;
      pppppuVar3[4] = (uint ****)ppppppuVar25;
      pppppuVar3[1] = (uint ****)0x10000;
    }
    ppppppuVar5[4] = pppppuVar3;
    ppppppuVar5[5] = pppppuVar3;
  } while( true );
  *(uint ******)auStack_78 = (uint *****)((int)pppppuVar3 + 1);
  pppppuVar3 = *(uint ******)auStack_78;
  if (pppppuVar3 == *(uint ******)((int)auStack_78 + 8)) goto LAB_0c4ea802;
  goto LAB_0c4ea784;
code_r0x0c4ea83e:
  pppppuVar3 = param_2[-3];
  pppppuVar26 = param_2[-2];
  pppppuVar20 = param_2[-1];
  *ppppppuVar5 = *ppppppuVar23;
  ppppppuVar5[1] = pppppuVar3;
  ppppppuVar5[2] = pppppuVar26;
  ppppppuVar5[3] = pppppuVar20;
  ((char *)((int)param_2 + -2))[0] = '\0';
  ((char *)((int)param_2 + -2))[1] = '\0';
LAB_0c4ea848:
  FUN_0ca57f88(ppppppuVar5[8]);
  ppppppuVar5[8] = (uint *****)0x0;
  ppppppuVar5[9] = (uint *****)0x0;
  ppppppuVar5[10] = (uint *****)0x0;
  FUN_0ca57f88(CONCAT13(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,uStack_50))));
  if (uStack_54 != 0) {
    FUN_0c9c1eac(uStack_54,1);
  }
  param_2 = (uint ******)0x2cc1c3d4;
  param_3 = (uint ******)ppppppuVar24[1];
  pcVar22 = (char *)0x2cc1c3d4;
  do {
    pcVar13 = pcVar22;
    pcVar22 = pcVar13 + 1;
  } while (*pcVar22 != '\0');
  pppppuStack_c8 = (uint *****)(pcVar13 + -0x2cc1c3d3);
  uStack_bc = 0;
  uStack_ba = 0x405;
  pppppuStack_c0 = (uint *****)0x2cc1c3d4;
  uStack_c4 = 0;
  if (*(short *)((int)param_3 + 0xe) != 3) goto LAB_0c4ea98e;
  ppppppuVar21 = (uint ******)param_3[2];
  sVar2 = 3;
  ppppppuVar23 = ppppppuVar21;
  do {
    ppppppuVar5 = ppppppuVar23;
    if (ppppppuVar23 == ppppppuVar21 + (int)*param_3 * 8) goto LAB_0c4ea9a6;
    if (-1 < (int)((uint)uStack_ba << 0x15)) goto LAB_0c4ea976;
    uVar19 = (uint)*(ushort *)((int)ppppppuVar23 + 0xe);
    if (-1 < (int)(uVar19 << 0x15)) goto LAB_0c4ea982;
    ppppppuVar21 = (uint ******)(uStack_ba & 0x1000);
    if ((uStack_ba & 0x1000) == 0) {
      ppppppuVar5 = (uint ******)pppppuStack_c8;
      if ((int)(uVar19 << 0x13) < 0) goto LAB_0c4ea8f0;
      ppppppuVar21 = (uint ******)*ppppppuVar23;
      ppppppuVar15 = (uint ******)pppppuStack_c0;
      if (ppppppuVar21 != (uint ******)pppppuStack_c8) goto LAB_0c4ea8fc;
    }
    else {
      ppppppuVar5 = (uint ******)(0xd - (uint)uStack_bc._1_1_);
      if ((int)(uVar19 << 0x13) < 0) {
LAB_0c4ea8f0:
        ppppppuVar12 = ppppppuVar23;
        if (ppppppuVar5 == (uint ******)(0xd - (uint)*(byte *)((int)ppppppuVar23 + 0xd)))
        goto LAB_0c4ea96e;
        goto LAB_0c4ea8fc;
      }
      ppppppuVar21 = (uint ******)*ppppppuVar23;
      if ((uint ******)(0xd - (uint)uStack_bc._1_1_) != ppppppuVar21) goto LAB_0c4ea8fc;
      ppppppuVar15 = &pppppuStack_c8;
    }
    ppppppuVar12 = (uint ******)ppppppuVar23[2];
LAB_0c4ea8d6:
    ppppppuVar5 = ppppppuVar23;
    if (ppppppuVar12 == ppppppuVar15) goto LAB_0c4ea9a6;
    iVar7 = FUN_0ca4ed90();
    if (iVar7 == 0) {
      if (*(short *)((int)param_3 + 0xe) == 3) goto LAB_0c4ea9a6;
LAB_0c4eab20:
      ppppppuVar15 = (uint ******)0x0;
      FUN_0ca3dfe4(0x2cc09220,0x437);
      uVar19 = extraout_r1;
LAB_0c4eab2c:
      ppppppuVar5 = ppppppuVar23;
      if (ppppppuVar15 != (uint ******)(0xd - (uint)*(byte *)((int)ppppppuVar23 + 0xd)))
      goto LAB_0c4eaa40;
      ppppppuVar15 = (uint ******)pppppuStack_b0;
      if (ppppppuVar21 != (uint ******)0x0) {
        ppppppuVar15 = &pppppuStack_b8;
      }
LAB_0c4eaa6e:
      if (ppppppuVar23 != ppppppuVar15) {
        iVar7 = FUN_0ca4ed90();
        uVar19 = (uint)*(ushort *)((int)param_3 + 0xe);
        if (iVar7 != 0) goto LAB_0c4eaa40;
        if (uVar19 != 3) goto LAB_0c4ea962;
      }
LAB_0c4eaa84:
      ppppppuVar21 = (uint ******)(param_3[2] + (int)*param_3 * 8);
      if (ppppppuVar5 == ppppppuVar21) goto LAB_0c4eab4e;
      param_2 = (uint ******)0x2cc22360;
      pppppuStack_68 = (uint *****)0x2;
      pppppuStack_64 = (uint *****)0x2;
      pppppuStack_60 = (uint *****)0x2;
      pppppuStack_5c = (uint *****)0x2;
      pcVar22 = (char *)0x2cc22360;
      do {
        pcVar13 = pcVar22;
        pcVar22 = pcVar13 + 1;
      } while (*pcVar22 != '\0');
      auStack_a8 = (undefined1  [4])(pcVar13 + -0x2cc2235f);
      uStack_9c = 0;
      pppppuStack_a0 = (uint *****)0x2cc22360;
      uStack_9a = 0x405;
      uStack_a4 = 0;
      if (*(short *)((int)ppppppuVar5 + 0x1e) != 3) goto LAB_0c4ea98e;
      ppppppuVar23 = (uint ******)ppppppuVar5[6];
      sVar2 = 3;
      param_3 = ppppppuVar23;
      while( true ) {
        ppppppuVar15 = ppppppuVar24;
        ppppppuVar12 = param_2;
        ppppppuVar27 = param_3;
        if (param_3 == ppppppuVar23 + (int)ppppppuVar5[4] * 8) goto LAB_0c4eab76;
        if (-1 < (int)((uint)uStack_9a << 0x15)) goto LAB_0c4ea976;
        uVar19 = (uint)*(ushort *)((int)param_3 + 0xe);
        if (-1 < (int)(uVar19 << 0x15)) break;
        ppppppuVar21 = (uint ******)(uStack_9a & 0x1000);
        ppppppuVar8 = (uint ******)pppppuStack_a0;
        if ((uStack_9a & 0x1000) == 0) {
          auVar17 = auStack_a8;
          if ((int)(uVar19 << 0x13) < 0) goto LAB_0c4eaca8;
          ppppppuVar21 = (uint ******)*param_3;
          if (auStack_a8 == (undefined1  [4])ppppppuVar21) goto LAB_0c4eab5e;
        }
        else {
          auVar17 = (undefined1  [4])(0xd - (uint)uStack_9c._1_1_);
          if ((int)(uVar19 << 0x13) < 0) {
LAB_0c4eaca8:
            if (auVar17 == (undefined1  [4])(0xd - (uint)*(byte *)((int)param_3 + 0xd))) {
              ppppppuVar23 = ppppppuVar5;
              if ((uStack_9a & 0x1000) == 0) goto LAB_0c4eab62;
              ppppppuVar8 = (uint ******)auStack_a8;
              goto LAB_0c4eab62;
            }
          }
          else {
            ppppppuVar21 = (uint ******)*param_3;
            if (ppppppuVar21 == (uint ******)(0xd - (uint)uStack_9c._1_1_)) {
LAB_0c4eab5a:
              ppppppuVar8 = (uint ******)auStack_a8;
              ppppppuVar27 = param_3;
LAB_0c4eab5e:
              param_3 = (uint ******)ppppppuVar27[2];
              ppppppuVar23 = ppppppuVar5;
LAB_0c4eab62:
              ppppppuVar15 = ppppppuVar24;
              ppppppuVar12 = param_2;
              ppppppuVar5 = ppppppuVar23;
              if (param_3 != ppppppuVar8) {
                iVar7 = FUN_0ca4ed90();
                sVar2 = *(short *)((int)ppppppuVar23 + 0x1e);
                param_3 = ppppppuVar27;
                if (iVar7 != 0) goto LAB_0c4eab06;
                if (sVar2 != 3) goto LAB_0c4eab20;
              }
LAB_0c4eab76:
              param_2 = (uint ******)ppppppuVar5[6];
              ppppppuVar24 = ppppppuVar15;
              if (ppppppuVar27 != param_2 + (int)ppppppuVar5[4] * 8) {
                pcVar22 = (char *)0x2cc22360;
                do {
                  pcVar13 = pcVar22;
                  pcVar22 = pcVar13 + 1;
                } while (*pcVar13 != '\0');
                uStack_8c = 0;
                ppppppuVar21 = (uint ******)(pcVar13 + -(int)ppppppuVar12);
                uStack_8a = 0x405;
                sVar2 = *(short *)((int)ppppppuVar5 + 0x1e);
                uStack_94 = 0;
                auStack_98 = (undefined1  [4])ppppppuVar21;
                pppppuStack_90 = (uint *****)ppppppuVar12;
                do {
                  param_3 = ppppppuVar27;
                  if (sVar2 != 3) goto LAB_0c4ea962;
                  pppppuVar3 = ppppppuVar5[4];
                  ppppppuVar21 = (uint ******)ppppppuVar5[6];
                  if (param_2 == ppppppuVar21 + (int)pppppuVar3 * 8) goto LAB_0c4eadfe;
                  if (-1 < (int)((uint)uStack_8a << 0x15)) goto LAB_0c4ea976;
                  uVar1 = *(ushort *)((int)param_2 + 0xe);
                  if ((uVar1 & 0x400) == 0) goto LAB_0c4ea982;
                  ppppppuVar27 = (uint ******)(uStack_8a & 0x1000);
                  auVar17 = auStack_98;
                  if ((uStack_8a & 0x1000) != 0) {
                    auVar17 = (undefined1  [4])(0xd - (uint)uStack_8c._1_1_);
                  }
                  if ((uVar1 & 0x1000) == 0) {
                    in_r12 = (uint ******)*param_2;
                  }
                  else {
                    in_r12 = (uint ******)(0xd - (uint)*(byte *)((int)param_2 + 0xd));
                  }
                  if (auVar17 == (undefined1  [4])in_r12) {
                    in_r12 = (uint ******)pppppuStack_90;
                    if ((uStack_8a & 0x1000) != 0) {
                      in_r12 = (uint ******)auStack_98;
                    }
                    ppppppuVar23 = param_2;
                    if ((uVar1 & 0x1000) == 0) {
                      ppppppuVar23 = (uint ******)param_2[2];
                    }
                    if (in_r12 == ppppppuVar23) goto LAB_0c4eadfe;
                    iVar7 = FUN_0ca4ed90(in_r12);
                    if (iVar7 == 0) goto LAB_0c4eadec;
                    sVar2 = *(short *)((int)ppppppuVar5 + 0x1e);
                  }
                  param_2 = param_2 + 8;
                } while( true );
              }
              goto LAB_0c4eab8c;
            }
          }
        }
LAB_0c4eab06:
        param_3 = param_3 + 8;
        if (sVar2 != 3) goto LAB_0c4ea962;
        ppppppuVar23 = (uint ******)ppppppuVar5[6];
      }
LAB_0c4ea982:
      do {
        FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
LAB_0c4ea98e:
        do {
          FUN_0ca3dfe4(0x2cc09220,0x483,0);
LAB_0c4ea99a:
          FUN_0ca3dfe4(0x2cc09220,0x872,in_r12);
LAB_0c4ea9a6:
          if (ppppppuVar5 == (uint ******)(param_3[2] + (int)*param_3 * 8)) goto LAB_0c4ea9b6;
          param_3 = (uint ******)ppppppuVar24[1];
          pcVar22 = (char *)0x2cc1c3d4;
          do {
            pcVar22 = pcVar22 + 1;
          } while (*pcVar22 != '\0');
          uStack_ac = 0;
          uStack_aa = 0x405;
          pppppuStack_b8 = (uint *****)(pcVar22 + -(int)param_2);
          uStack_b4 = 0;
          pppppuStack_b0 = (uint *****)param_2;
        } while (*(short *)((int)param_3 + 0xe) != 3);
        ppppppuVar5 = (uint ******)param_3[2];
        uVar19 = 3;
        if (ppppppuVar5 == ppppppuVar5 + (int)*param_3 * 8) goto LAB_0c4eaa84;
        while ((int)((uint)uStack_aa << 0x15) < 0) {
          uVar18 = (uint)*(ushort *)((int)ppppppuVar5 + 0xe);
          param_2 = (uint ******)(uVar18 << 0x15);
          if (-1 < (int)param_2) goto LAB_0c4ea982;
          ppppppuVar21 = (uint ******)(uStack_aa & 0x1000);
          ppppppuVar23 = ppppppuVar5;
          if ((uStack_aa & 0x1000) == 0) {
            param_2 = (uint ******)(uVar18 << 0x13);
            ppppppuVar15 = (uint ******)pppppuStack_b8;
            if ((int)param_2 < 0) goto LAB_0c4eab2c;
            ppppppuVar21 = (uint ******)*ppppppuVar5;
            ppppppuVar15 = (uint ******)pppppuStack_b0;
            if (ppppppuVar21 == (uint ******)pppppuStack_b8) goto LAB_0c4eaa6a;
          }
          else {
            ppppppuVar15 = (uint ******)(0xd - (uint)uStack_ac._1_1_);
            if ((int)(uVar18 << 0x13) < 0) goto LAB_0c4eab2c;
            ppppppuVar21 = (uint ******)*ppppppuVar5;
            if (ppppppuVar21 == (uint ******)(0xd - (uint)uStack_ac._1_1_)) {
              ppppppuVar15 = &pppppuStack_b8;
LAB_0c4eaa6a:
              ppppppuVar23 = (uint ******)ppppppuVar5[2];
              goto LAB_0c4eaa6e;
            }
          }
LAB_0c4eaa40:
          ppppppuVar5 = ppppppuVar5 + 8;
          if (uVar19 != 3) goto LAB_0c4ea962;
          if (ppppppuVar5 == (uint ******)(param_3[2] + (int)*param_3 * 8)) goto LAB_0c4eaa84;
        }
LAB_0c4ea976:
        FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
      } while( true );
    }
    sVar2 = *(short *)((int)param_3 + 0xe);
LAB_0c4ea8fc:
    ppppppuVar23 = ppppppuVar23 + 8;
    ppppppuVar5 = ppppppuVar23;
    if (sVar2 != 3) goto LAB_0c4ea962;
    ppppppuVar21 = (uint ******)param_3[2];
  } while( true );
LAB_0c4eadec:
  ppppppuVar21 = (uint ******)(uint)*(ushort *)((int)ppppppuVar5 + 0x1e);
  param_3 = ppppppuVar27;
  if (ppppppuVar21 != (uint ******)0x3) goto LAB_0c4ea962;
  ppppppuVar21 = (uint ******)ppppppuVar5[6];
  pppppuVar3 = ppppppuVar5[4];
LAB_0c4eadfe:
  ppppppuVar21 = ppppppuVar21 + (int)pppppuVar3 * 8;
  param_3 = ppppppuVar27;
  if (param_2 != ppppppuVar21) {
    iVar7 = 0;
    uStack_4e = 0;
    uStack_41 = 0;
    uStack_37 = 0;
    uStack_2a = 0;
    in_r12 = (uint ******)&uRam2cc1e1e4;
    uStack_54._1_3_ = (undefined3)uRam2cc1e1e0;
    uStack_50 = (undefined1)((uint)uRam2cc1e1e0 >> 0x18);
    auStack_58._1_3_ = (undefined3)uRam2cc1e1dc;
    auStack_58[0] = 0x12;
    uStack_54._0_1_ = (undefined1)((uint)uRam2cc1e1dc >> 0x18);
    uStack_4f = uRam2cc1e1e4;
    uStack_4c = CONCAT31((int3)uRam2cc1e1f0,0x14);
    uStack_48._0_1_ = (undefined1)((uint)uRam2cc1e1f0 >> 0x18);
    uStack_48._1_3_ = (undefined3)uRam2cc1e1f4;
    uStack_44 = (undefined1)((uint)uRam2cc1e1f4 >> 0x18);
    uStack_43 = uRam2cc1e1f8;
    uStack_40._1_3_ = (undefined3)uRam2cc1e1fc;
    uStack_40 = CONCAT31(uStack_40._1_3_,0x10);
    ppppuStack_3c._0_1_ = (undefined1)((uint)uRam2cc1e1fc >> 0x18);
    ppppuStack_3c._1_3_ = (undefined3)uRam2cc1e200;
    uStack_38 = (undefined1)((uint)uRam2cc1e200 >> 0x18);
    ppppppuVar24 = (uint ******)(auStack_58 + 1);
    uStack_34 = CONCAT31((int3)uRam2cc1e208,0x12);
    uStack_30 = (undefined1)((uint)uRam2cc1e208 >> 0x18);
    uStack_2f = uRam2cc1e20c;
    uStack_2b = uRam2cc1e210;
    ppppppuVar23 = ppppppuVar5;
    pppppuStack_cc = (uint *****)ppppppuVar25;
LAB_0c4eae86:
    ppppppuVar5 = ppppppuVar24;
    ppppppuVar21 = ppppppuVar24;
    if ((int)((uint)*(byte *)((int)ppppppuVar24 + -1) << 0x1f) < 0) {
      ppppppuVar5 = *(uint *******)((int)ppppppuVar24 + 7);
      ppppppuVar21 = *(uint *******)((int)ppppppuVar24 + 7);
    }
    do {
      ppppppuVar12 = ppppppuVar5;
      ppppppuVar5 = (uint ******)((int)ppppppuVar12 + 1);
    } while (*(char *)ppppppuVar12 != '\0');
    if (ppppppuVar21 != (uint ******)0x0) {
      uStack_7c = 0;
      uStack_7a = 0x405;
      uStack_84 = 0;
      ppppppuVar5 = ppppppuVar23;
      param_3 = ppppppuVar24;
      ppppuStack_88 = (uint ****)((int)ppppppuVar12 - (int)ppppppuVar21);
      pppppuStack_80 = (uint *****)ppppppuVar21;
      if (*(short *)((int)param_2 + 0x1e) != 3) goto LAB_0c4ea98e;
      ppppppuVar27 = (uint ******)param_2[6];
      ppppppuVar21 = (uint ******)0x3;
      do {
        if (ppppppuVar21 != (uint ******)0x3) goto LAB_0c4ea962;
        if (ppppppuVar27 == (uint ******)(param_2[6] + (int)param_2[4] * 8)) goto LAB_0c4eaf4c;
        if (-1 < (int)((uint)uStack_7a << 0x15)) goto LAB_0c4ea976;
        uVar1 = *(ushort *)((int)ppppppuVar27 + 0xe);
        if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c4ea982;
        in_r12 = (uint ******)(uStack_7a & 0x1000);
        pppppuVar3 = (uint *****)ppppuStack_88;
        if ((uStack_7a & 0x1000) != 0) {
          pppppuVar3 = (uint *****)(0xd - (uint)uStack_7c._1_1_);
        }
        if ((uVar1 & 0x1000) == 0) {
          pppppuVar26 = *ppppppuVar27;
        }
        else {
          pppppuVar26 = (uint *****)(0xd - (uint)*(byte *)((int)ppppppuVar27 + 0xd));
        }
        if (pppppuVar3 == pppppuVar26) {
          ppppppuVar21 = (uint ******)pppppuStack_80;
          if ((uStack_7a & 0x1000) != 0) {
            ppppppuVar21 = (uint ******)&ppppuStack_88;
          }
          ppppppuVar12 = ppppppuVar27;
          if ((uVar1 & 0x1000) == 0) {
            ppppppuVar12 = (uint ******)ppppppuVar27[2];
          }
          if (ppppppuVar21 == ppppppuVar12) goto LAB_0c4eaf4c;
          iVar11 = FUN_0ca4ed90();
          ppppppuVar21 = (uint ******)(uint)*(ushort *)((int)param_2 + 0x1e);
          if (iVar11 == 0) goto code_r0x0c4eaf46;
        }
        ppppppuVar27 = ppppppuVar27 + 8;
      } while( true );
    }
    goto LAB_0c4eafe6;
  }
LAB_0c4eab4e:
  FUN_0ca3dfe4(0x2cc09220,0x41e,0);
  goto LAB_0c4eab5a;
LAB_0c4ea962:
  FUN_0ca3dfe4(0x2cc09220,0x43d,0);
  ppppppuVar12 = ppppppuVar5;
LAB_0c4ea96e:
  ppppppuVar15 = (uint ******)pppppuStack_c0;
  ppppppuVar23 = ppppppuVar12;
  if (ppppppuVar21 != (uint ******)0x0) {
    ppppppuVar15 = &pppppuStack_c8;
  }
  goto LAB_0c4ea8d6;
code_r0x0c4eaf46:
  if (ppppppuVar21 != (uint ******)0x3) goto LAB_0c4eab20;
LAB_0c4eaf4c:
  ppppppuVar5 = (uint ******)param_2[6];
  if (ppppppuVar27 != ppppppuVar5 + (int)param_2[4] * 8) {
    in_r12 = ppppppuVar24;
    ppppppuVar23 = ppppppuVar24;
    if ((int)((uint)*(byte *)((int)ppppppuVar24 + -1) << 0x1f) < 0) {
      in_r12 = *(uint *******)((int)ppppppuVar24 + 7);
      ppppppuVar23 = *(uint *******)((int)ppppppuVar24 + 7);
    }
    do {
      ppppppuVar12 = in_r12;
      in_r12 = (uint ******)((int)ppppppuVar12 + 1);
    } while (*(char *)ppppppuVar12 != '\0');
    if (ppppppuVar23 == (uint ******)0x0) {
LAB_0c4eafe6:
      FUN_0ca3dfe4(0x2cc09220,0x13c,0);
      FUN_0ca4ef40(3,0,0x2cc225d8,0x60);
      if ((int)pppppuStack_c8 << 0x1f < 0) {
        FUN_0c9c1eac(pppppuStack_c0,(uint)pppppuStack_c8 & 0xfffffffe);
        return ppppppuVar25;
      }
      return ppppppuVar25;
    }
    uStack_6c = 0;
    uStack_6a = 0x405;
    ppppppuVar21 = (uint ******)(uint)*(ushort *)((int)param_2 + 0x1e);
    uStack_74 = 0;
    auStack_78 = (undefined1  [4])((int)ppppppuVar12 - (int)ppppppuVar23);
    pppppuStack_70 = (uint *****)ppppppuVar23;
    while (ppppppuVar21 == (uint ******)0x3) {
      pppppuVar26 = param_2[4];
      pppppuVar3 = param_2[6];
      if (ppppppuVar5 == (uint ******)(pppppuVar3 + (int)pppppuVar26 * 8)) goto LAB_0c4eb00e;
      if (-1 < (int)((uint)uStack_6a << 0x15)) goto LAB_0c4ea976;
      uVar1 = *(ushort *)((int)ppppppuVar5 + 0xe);
      if (-1 < (int)((uint)uVar1 << 0x15)) goto LAB_0c4ea982;
      auVar17 = auStack_78;
      if ((uStack_6a & 0x1000) != 0) {
        auVar17 = (undefined1  [4])(0xd - (uint)uStack_6c._1_1_);
      }
      uVar19 = uVar1 & 0x1000;
      if ((uVar1 & 0x1000) == 0) {
        in_r12 = (uint ******)*ppppppuVar5;
      }
      else {
        in_r12 = (uint ******)(0xd - (uint)*(byte *)((int)ppppppuVar5 + 0xd));
      }
      if (auVar17 == (undefined1  [4])in_r12) {
        ppppppuVar23 = (uint ******)pppppuStack_70;
        if ((uStack_6a & 0x1000) != 0) goto LAB_0c4eb1b2;
        do {
          ppppppuVar12 = ppppppuVar5;
          if (uVar19 == 0) {
            ppppppuVar12 = (uint ******)ppppppuVar5[2];
          }
          if (ppppppuVar23 != ppppppuVar12) {
            iVar11 = FUN_0ca4ed90();
            ppppppuVar21 = (uint ******)(uint)*(ushort *)((int)param_2 + 0x1e);
            if (iVar11 != 0) break;
            if (ppppppuVar21 != (uint ******)0x3) goto LAB_0c4ea962;
            pppppuVar3 = param_2[6];
            pppppuVar26 = param_2[4];
          }
LAB_0c4eb00e:
          if (ppppppuVar5 == (uint ******)(pppppuVar3 + (int)pppppuVar26 * 8)) goto LAB_0c4eab4e;
          ppppppuVar21 = (uint ******)(uint)*(ushort *)((int)ppppppuVar5 + 0x1e);
          if ((*(ushort *)((int)ppppppuVar5 + 0x1e) & 0x400) != 0) {
            if ((int)ppppppuVar21 << 0x13 < 0) {
              ppppppuVar23 = ppppppuVar5 + 4;
            }
            else {
              ppppppuVar23 = (uint ******)ppppppuVar5[6];
            }
            uVar19 = func_0x0c5975d8(ppppppuVar23);
            if (uVar19 < 0xb) {
              auStack_78[0] = (char)(uVar19 << 1);
              ppppppuVar5 = (uint ******)(auStack_78 + 1);
              if (uVar19 != 0) goto LAB_0c4eb19a;
            }
            else {
              uVar18 = uVar19 + 0x10 & 0xfffffff0;
              ppppppuVar5 = (uint ******)FUN_0c9c1e5c(uVar18);
              auStack_78 = (undefined1  [4])(uVar18 | 1);
              uStack_74 = uVar19;
              pppppuStack_70 = (uint *****)ppppppuVar5;
LAB_0c4eb19a:
              ppppppuVar5 = (uint ******)func_0x0c595c58(ppppppuVar5,ppppppuVar23,uVar19);
            }
            *(char *)((int)ppppppuVar5 + uVar19) = '\0';
            if ((int)auStack_78 << 0x1f < 0) {
              if (uStack_74 != 5) {
LAB_0c4eb062:
                ppppppuVar5 = (uint ******)pppppuStack_70;
                if (uStack_74 == 4) goto LAB_0c4eb126;
                goto LAB_0c4eb068;
              }
LAB_0c4eb144:
              iVar11 = FUN_0c9c2e88(auStack_78,0,0xffffffff,0x2cc1e1e8,5);
              if (iVar11 != 0) {
                if (-1 < (int)auStack_78 << 0x1f) goto LAB_0c4eb11c;
                goto LAB_0c4eb062;
              }
              *pppppuStack_cc = (uint ****)0x0;
            }
            else {
              if (auStack_78[0] >> 1 == 5) goto LAB_0c4eb144;
LAB_0c4eb11c:
              if (auStack_78[0] >> 1 == 4) {
LAB_0c4eb126:
                iVar11 = FUN_0c9c2e88(auStack_78,0,0xffffffff,0x2cd0f1e4,4);
                if (iVar11 == 0) {
                  *pppppuStack_cc = (uint ****)0x1;
                  goto LAB_0c4eb08a;
                }
                ppppppuVar5 = (uint ******)pppppuStack_70;
                if ((int)auStack_78 << 0x1f < 0) goto LAB_0c4eb068;
              }
              ppppppuVar5 = (uint ******)(auStack_78 + 1);
LAB_0c4eb068:
              ppppppuVar21 = ppppppuVar24;
              if ((int)((uint)*(byte *)((int)ppppppuVar24 + -1) << 0x1f) < 0) {
                ppppppuVar21 = *(uint *******)((int)ppppppuVar24 + 7);
              }
              FUN_0ca4ef40(3,0,0x2cc2238c,0x2cc22370,0x143,ppppppuVar5,ppppppuVar21);
            }
LAB_0c4eb08a:
            if ((int)auStack_78 << 0x1f < 0) {
              FUN_0c9c1eac(pppppuStack_70,(uint)auStack_78 & 0xfffffffe);
            }
            goto LAB_0c4eb09e;
          }
          pppppuVar3 = (uint *****)0xc4eb1b3;
          FUN_0ca3dfe4(0x2cc09220,0x692);
          uVar19 = extraout_r1_00;
LAB_0c4eb1b2:
          ppppppuVar23 = (uint ******)auStack_78;
        } while( true );
      }
      ppppppuVar5 = ppppppuVar5 + 8;
    }
    goto LAB_0c4ea962;
  }
LAB_0c4eb09e:
  iVar7 = iVar7 + 1;
  pppppuStack_cc = pppppuStack_cc + 1;
  ppppppuVar24 = ppppppuVar24 + 3;
  if (iVar7 != 4) goto LAB_0c4eae86;
  puVar16 = auStack_58;
  iVar7 = 4;
  do {
    if ((int)((uint)(byte)puVar16[0x24] << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(puVar16 + 0x2c),*(uint *)(puVar16 + 0x24) & 0xfffffffe);
    }
    iVar7 = iVar7 + -1;
    puVar16 = puVar16 + -0xc;
  } while (iVar7 != 0);
LAB_0c4eab8c:
  iVar7 = 0;
  ppppppuVar15[0xe] = pppppuStack_68;
  ppppppuVar15[0xf] = pppppuStack_64;
  ppppppuVar15[0x10] = pppppuStack_60;
  ppppppuVar15[0x11] = pppppuStack_5c;
  ppppppuVar24 = ppppppuVar15 + 0xd;
  auStack_a8._0_3_ = 0x7b02;
  do {
    FUN_0c9c4038(&ppppuStack_88,iVar7);
    puVar9 = (undefined4 *)FUN_0c9c303c(&ppppuStack_88,0x2cd054b0);
    auStack_78 = (undefined1  [4])*puVar9;
    uStack_74 = puVar9[1];
    pppppuStack_70 = (uint *****)puVar9[2];
    *puVar9 = 0;
    puVar9[1] = 0;
    puVar9[2] = 0;
    ppppppuVar24 = ppppppuVar24 + 1;
    FUN_0c9c352c(auStack_98,*ppppppuVar24);
    ppppppuVar5 = (uint ******)pppppuStack_90;
    uVar19 = uStack_94;
    if (-1 < (int)auStack_98 << 0x1f) {
      ppppppuVar5 = (uint ******)(auStack_98 + 1);
      uVar19 = (uint)auStack_98 >> 1 & 0x7f;
    }
    puVar9 = (undefined4 *)FUN_0c9c25bc(auStack_78,ppppppuVar5,uVar19);
    pppppuStack_68 = (uint *****)*puVar9;
    pppppuStack_64 = (uint *****)puVar9[1];
    pppppuStack_60 = (uint *****)puVar9[2];
    *puVar9 = 0;
    puVar9[1] = 0;
    puVar9[2] = 0;
    puVar10 = (uint *)FUN_0c9c303c(ppppppuVar25,0x2cce0c80);
    auStack_58 = (undefined1  [4])*puVar10;
    uStack_54 = puVar10[1];
    puVar16 = (undefined1 *)puVar10[2];
    uStack_50 = SUB41(puVar16,0);
    uStack_4f = (undefined1)((uint)puVar16 >> 8);
    uStack_4e = (undefined1)((uint)puVar16 >> 0x10);
    uStack_4d = (undefined1)((uint)puVar16 >> 0x18);
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    uVar19 = uStack_54;
    if (-1 < (int)auStack_58 << 0x1f) {
      puVar16 = auStack_58 + 1;
      uVar19 = (uint)auStack_58 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(auStack_a8,puVar16,uVar19);
    if ((int)auStack_58 << 0x1f < 0) {
      FUN_0c9c1eac(CONCAT13(uStack_4d,CONCAT12(uStack_4e,CONCAT11(uStack_4f,uStack_50))),
                   (uint)auStack_58 & 0xfffffffe);
    }
    if ((int)pppppuStack_68 << 0x1f < 0) {
      FUN_0c9c1eac(pppppuStack_60,(uint)pppppuStack_68 & 0xfffffffe);
    }
    if ((int)auStack_98 << 0x1f < 0) {
      FUN_0c9c1eac(pppppuStack_90,(uint)auStack_98 & 0xfffffffe);
    }
    if ((int)auStack_78 << 0x1f < 0) {
      FUN_0c9c1eac(pppppuStack_70,(uint)auStack_78 & 0xfffffffe);
    }
    if ((int)ppppuStack_88 << 0x1f < 0) {
      FUN_0c9c1eac(pppppuStack_80,(uint)ppppuStack_88 & 0xfffffffe);
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 4);
  FUN_0c9c303c(auStack_a8,0x2cd12d34);
  ppppppuVar24 = (uint ******)pppppuStack_a0;
  if (-1 < (int)auStack_a8 << 0x1f) {
    ppppppuVar24 = (uint ******)(auStack_a8 + 1);
  }
  FUN_0ca4ef40(6,0,0x2cc223e8,0x2cc223d4,0xee,ppppppuVar24);
  ppppppuVar24 = ppppppuVar15;
  if ((int)auStack_a8 << 0x1f < 0) {
    FUN_0c9c1eac(pppppuStack_a0,(uint)auStack_a8 & 0xfffffffe);
  }
LAB_0c4ea9b6:
  FUN_0c4e6c88(ppppppuVar24);
  ppppppuVar24 = (uint ******)FUN_0c4e7c64(ppppppuVar24);
  return ppppppuVar24;
}


