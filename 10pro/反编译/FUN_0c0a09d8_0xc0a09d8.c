// FUN_0c0a09d8 @ 0xc0a09d8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c0a09d8(int param_1)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined **ppuVar11;
  undefined *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined *puVar16;
  undefined **ppuVar17;
  undefined **ppuVar18;
  undefined *puVar19;
  undefined *puVar20;
  int iVar21;
  undefined *puVar22;
  undefined *puVar23;
  bool bVar24;
  ulonglong uVar25;
  undefined1 auStack_e0 [4];
  undefined **ppuStack_dc;
  undefined **ppuStack_d8;
  undefined ***pppuStack_d4;
  code *pcStack_d0;
  undefined **ppuStack_cc;
  undefined1 *puStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  undefined **ppuStack_bc;
  int iStack_b8;
  uint uStack_b4;
  undefined **ppuStack_b0;
  code *pcStack_ac;
  code *pcStack_a8;
  code *pcStack_a4;
  code *pcStack_a0;
  undefined *puStack_9c;
  undefined *puStack_98;
  undefined **ppuStack_94;
  code *pcStack_90;
  code *pcStack_8c;
  int iStack_88;
  undefined *puStack_84;
  undefined **ppuStack_80;
  undefined *puStack_7c;
  undefined **ppuStack_78;
  undefined **ppuStack_74;
  undefined1 uStack_6c;
  char cStack_6b;
  undefined1 uStack_6a;
  byte bStack_69;
  undefined *puStack_68;
  undefined *puStack_64;
  uint uStack_60;
  int iStack_5c;
  int iStack_58;
  undefined **ppuStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined **ppuStack_44;
  undefined **ppuStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined **ppuStack_34;
  undefined *puStack_30;
  byte bStack_2c;
  
  ppuStack_44 = (undefined **)func_0x0c0c7f18(param_1,0,0x7d);
  bStack_69 = ~(byte)ppuStack_44 & 1 | (byte)(((uint)((int)ppuStack_44 << 0x1d) >> 0x1f) << 1) |
              (byte)(((uint)((int)ppuStack_44 << 0x1c) >> 0x1f) << 2) | bStack_69 & 0xf8;
  ppuStack_44 = (undefined **)func_0x0c0c7f18(param_1,0,0x7e);
  uStack_6c = SUB41(ppuStack_44,0);
  ppuStack_44 = (undefined **)func_0x0c0c7f18(param_1,0,0x7f);
  cStack_6b = (char)ppuStack_44;
  ppuStack_44 = (undefined **)func_0x0c0c7f18(param_1,0,0x80);
  puVar23 = (undefined *)((uint)ppuStack_44 & 0xff);
  uStack_6a = SUB41(ppuStack_44,0);
  ppuStack_44 = (undefined **)func_0x0c0c7f18(param_1,0,0x27);
  bVar3 = bStack_69;
  uVar15 = (uint)bStack_69;
  uStack_b4 = (uint)ppuStack_44 & 0xff;
  bVar2 = bStack_69 & 1;
  puVar22 = (undefined *)(uVar15 & 1);
  if ((bStack_69 & 1) == 0) {
    ppuStack_cc = (undefined **)func_0x0c0c7f18(param_1,puVar22,0x15);
    ppuStack_44 = ppuStack_cc;
    ppuStack_94 = (undefined **)func_0x0c0c7f18(param_1,puVar22,0x14);
    ppuStack_44 = ppuStack_94;
    iStack_b8 = FUN_0c077c28(param_1);
  }
  else {
    ppuStack_cc = (undefined **)func_0x0c0c7f18(param_1,0,0x14);
    ppuStack_44 = ppuStack_cc;
    ppuStack_94 = (undefined **)func_0x0c0c7f18(param_1,0,0x15);
    ppuStack_44 = ppuStack_94;
    iStack_b8 = FUN_0c077ba8(param_1);
  }
  iVar21 = *(int *)(param_1 + 0x20);
  ppuVar5 = (undefined **)func_0x0c0c7f18(param_1,0,0x10);
  ppuStack_44 = ppuVar5;
  ppuVar6 = (undefined **)func_0x0c0c7f18(param_1,0,0x30);
  ppuStack_44 = ppuVar6;
  ppuStack_44 = (undefined **)func_0x0c0c7f18(param_1,0,0x34);
  if ((int)ppuStack_44 << 0x1e < 0) {
    ppuVar5 = (undefined **)((int)ppuVar5 + (int)ppuVar6);
  }
  iVar7 = FUN_0c07a13c(param_1);
  puStack_68 = (undefined *)((int)ppuVar5 + (iVar21 - iVar7));
  iVar21 = *(int *)(param_1 + 0x1c);
  ppuVar5 = (undefined **)func_0x0c0c7f18(param_1,0,0x12);
  ppuStack_44 = ppuVar5;
  ppuVar6 = (undefined **)func_0x0c0c7f18(param_1,0,0x30);
  ppuStack_44 = ppuVar6;
  ppuStack_44 = (undefined **)func_0x0c0c7f18(param_1,0,0x34);
  if ((int)ppuStack_44 << 0x1d < 0) {
    ppuVar5 = (undefined **)((int)ppuVar5 + (int)ppuVar6);
  }
  iVar7 = FUN_0c07a128(param_1);
  puVar19 = (undefined *)((int)ppuVar5 + (iVar21 - iVar7));
  puVar16 = (undefined *)(uVar15 & 4);
  puStack_64 = puVar19;
  if (bVar2 == 0) {
    ppuVar5 = (undefined **)func_0x0c0c7f18(param_1,puVar22,1);
    ppuStack_44 = ppuVar5;
    uVar25 = func_0x0c0c7f18(param_1,puVar22,2);
    ppuStack_d8 = (undefined **)uVar25;
    ppuStack_44 = ppuStack_d8;
    if ((ppuVar5 == (undefined **)0x200007d1) && ((*(byte *)(param_1 + 0x33) & 8) == 0)) {
      if (uStack_b4 != 1) {
        ppuStack_74 = &puStack_64;
        goto LAB_0c0a1326;
      }
    }
    else {
      if (uStack_b4 != 1) {
        ppuStack_74 = &puStack_64;
        goto joined_r0x0c0a0b6c;
      }
      if (puVar23 != (undefined *)0x0) {
        uStack_60 = 0;
        if (puVar23 == (undefined *)0x1) {
          iVar21 = *(int *)(param_1 + 8);
          if ((bVar3 & 4) == 0) {
            ppuStack_74 = &puStack_64;
            puStack_84 = puVar16;
            goto LAB_0c0a1378;
          }
          ppuStack_74 = &puStack_64;
          goto LAB_0c0a1360;
        }
        ppuStack_74 = &puStack_64;
        goto LAB_0c0a0b70;
      }
    }
    ppuStack_74 = &puStack_64;
    puVar23 = (undefined *)0x1;
  }
  else {
    ppuVar5 = (undefined **)func_0x0c0c7f18(param_1,0,1);
    ppuStack_44 = ppuVar5;
    uVar25 = func_0x0c0c7f18(param_1,0,2);
    if (((int)uVar25 == 0x200007d1) &&
       (uStack_60 = *(byte *)(param_1 + 0x33) & 4, (*(byte *)(param_1 + 0x33) & 4) == 0)) {
      ppuStack_d8 = (undefined **)0x200007d1;
      ppuStack_44 = ppuStack_d8;
      if (uStack_b4 == 1) {
        iVar21 = *(int *)(param_1 + 8);
        if ((bVar3 & 4) == 0) {
          ppuStack_74 = &puStack_68;
          puStack_84 = puVar16;
          goto LAB_0c0a137a;
        }
        ppuStack_74 = &puStack_68;
        puVar22 = (undefined *)0x1;
LAB_0c0a1360:
        puVar23 = (undefined *)0x0;
        puStack_84 = (undefined *)(*(ushort *)(iVar21 + 0x30) - 1);
        ppuStack_d8 = ppuStack_44;
        goto LAB_0c0a136a;
      }
      ppuStack_74 = &puStack_68;
LAB_0c0a1326:
      uStack_60 = 0;
      iVar21 = *(int *)(param_1 + 8);
      ppuVar6 = ppuVar5;
      ppuStack_d8 = ppuStack_44;
      if ((bVar3 & 4) == 0) goto LAB_0c0a1264;
      puStack_84 = (undefined *)(*(ushort *)(iVar21 + 0x30) - 1);
      goto LAB_0c0a0c1a;
    }
    ppuStack_74 = &puStack_68;
joined_r0x0c0a0b6c:
    ppuStack_d8 = (undefined **)uVar25;
    if (puVar23 == (undefined *)0x0) {
      uStack_60 = 0;
      iVar21 = *(int *)(param_1 + 8);
      puVar19 = (undefined *)0x0;
      puVar23 = (undefined *)0x0;
      ppuStack_44 = ppuStack_d8;
      if ((bVar3 & 4) != 0) goto LAB_0c0a0c0c;
      goto LAB_0c0a125c;
    }
  }
LAB_0c0a0b70:
  ppuStack_44 = (undefined **)uVar25;
  uStack_60 = 0;
  puVar12 = (undefined *)(uint)*(ushort *)(*(int *)(param_1 + 8) + 0x30);
  ppuStack_d8 = ppuStack_44;
  if ((bVar3 & 4) != 0) goto LAB_0c0a12d4;
  puVar20 = puVar16;
  puVar19 = puVar16;
  if (puVar12 == (undefined *)0x0) goto LAB_0c0a0bde;
LAB_0c0a0b84:
  ppuVar6 = ppuStack_cc;
  puVar20 = (undefined *)0x0;
  puStack_c8 = &uStack_6c;
  puVar19 = (undefined *)0x0;
  do {
    bStack_2c = bStack_2c & 0xfe;
    puVar16 = (undefined *)
              FUN_0c0a070c(param_1,puStack_c8,puVar16,iStack_b8,ppuStack_94,&ppuStack_44);
    uVar1 = *(ushort *)(*(int *)(param_1 + 8) + 0x30);
    puVar20 = puVar20 + 1;
    puVar19 = puVar19 + (int)ppuStack_44 + (int)ppuVar6;
  } while (puVar16 < (undefined *)(uint)uVar1);
  puVar22 = (undefined *)(bStack_69 & 1);
  puVar16 = (undefined *)(bStack_69 & 4);
  uVar25 = (ulonglong)CONCAT24(uVar1,ppuStack_44);
  if (puVar20 != (undefined *)0x0) {
    puVar19 = puVar19 + -(int)ppuStack_cc;
    uVar25 = (ulonglong)CONCAT24(uVar1,ppuStack_44);
  }
LAB_0c0a0bde:
  do {
    ppuStack_44 = (undefined **)uVar25;
    if (puVar22 == (undefined *)0x0) {
      uVar8 = FUN_0c077ba8(param_1,(int)(uVar25 >> 0x20));
    }
    else {
      uVar8 = FUN_0c077c28();
    }
    FUN_0c0a0614(puVar23,uVar8,puVar19,puVar20,ppuStack_74,&uStack_60);
    iVar21 = *(int *)(param_1 + 8);
    puVar23 = puVar19;
    if (puVar16 == (undefined *)0x0) {
LAB_0c0a125c:
      ppuVar6 = ppuVar5;
      if (uStack_b4 == 1) {
        puStack_84 = puVar16;
        puVar23 = puVar22;
        if (puVar22 == (undefined *)0x0) goto LAB_0c0a1372;
LAB_0c0a137a:
        ppuVar6 = ppuVar5;
        if ((int)(uint)*(ushort *)(iVar21 + 0x30) <= (int)puStack_84) goto LAB_0c0a0fc6;
        goto LAB_0c0a0c1a;
      }
LAB_0c0a1264:
      if (*(short *)(iVar21 + 0x30) == 0) goto LAB_0c0a0fc6;
      puStack_84 = (undefined *)0x0;
    }
    else {
LAB_0c0a0c0c:
      puStack_84 = (undefined *)(*(ushort *)(iVar21 + 0x30) - 1);
      if (uStack_b4 == 1) {
LAB_0c0a136a:
        puVar19 = puVar23;
        puVar23 = puStack_84;
        if (puVar22 == (undefined *)0x0) {
LAB_0c0a1372:
          puStack_84 = puVar23;
          puVar19 = puVar19 + (int)*ppuStack_74;
LAB_0c0a1378:
          *ppuStack_74 = puVar19;
          goto LAB_0c0a137a;
        }
      }
LAB_0c0a0c1a:
      ppuVar6 = ppuVar5;
      if (puStack_84 == (undefined *)0xffffffff) {
LAB_0c0a0fc6:
        if ((ppuVar6 == (undefined **)0x200007d1) || (ppuStack_d8 == (undefined **)0x200007d1)) {
          FUN_0c0787b4(param_1);
        }
        func_0x0c0c7dd0(param_1,0x2e,0);
        return;
      }
    }
    puStack_c8 = &uStack_6c;
    pppuStack_d4 = &ppuStack_44;
    ppuVar5 = ppuStack_74;
    ppuStack_dc = ppuVar6;
    iStack_88 = param_1;
    while( true ) {
      puVar19 = puStack_84;
      bStack_2c = bStack_2c | 1;
      puStack_84 = (undefined *)
                   FUN_0c0a070c(iStack_88,puStack_c8,puStack_84,iStack_b8,ppuStack_94,pppuStack_d4);
      puVar23 = puStack_30;
      ppuVar4 = ppuStack_34;
      ppuVar6 = ppuStack_40;
      if (uStack_b4 == 1) {
        if ((bStack_69 & 1) == 0) {
          *ppuVar5 = *ppuVar5 + -(int)ppuStack_44;
          pcStack_a4 = (code *)0x1c0532b9;
          pcStack_a0 = (code *)0x1c053291;
          pcStack_8c = (code *)0x1c05327d;
          pcStack_ac = (code *)0x1c0532a5;
          pcStack_a8 = (code *)0x1c0531ad;
          pcStack_d0 = (code *)0x1c05a35d;
          pcStack_90 = (code *)0x1c0531c1;
        }
        else {
          pcStack_a0 = (code *)0x1c0532b9;
          pcStack_8c = (code *)0x1c0532a5;
          pcStack_ac = (code *)0x1c05327d;
          pcStack_a8 = (code *)0x1c0531c1;
          pcStack_d0 = (code *)0x1c05a349;
          pcStack_90 = (code *)0x1c0531ad;
          pcStack_a4 = (code *)0x1c053291;
        }
      }
      else {
        pcStack_a0 = (code *)0x1c05a349;
        bVar24 = (bStack_69 & 1) == 0;
        pcStack_d0 = (code *)0x1c05a35d;
        if (!bVar24) {
          pcStack_d0 = (code *)0x1c05a349;
        }
        pcStack_a4 = (code *)0x1c053291;
        if (bVar24) {
          pcStack_a0 = (code *)0x1c053291;
          pcStack_a4 = (code *)0x1c0532b9;
        }
        pcStack_ac = (code *)0x1c0532a5;
        pcStack_8c = pcStack_a4;
        if (!bVar24) {
          pcStack_8c = (code *)0x1c0532a5;
          pcStack_ac = (code *)0x1c05327d;
        }
        pcStack_90 = (code *)0x1c0531c1;
        if (bVar24) {
          pcStack_8c = (code *)0x1c05327d;
          pcStack_a8 = (code *)0x1c0531ad;
        }
        else {
          pcStack_a8 = (code *)0x1c0531c1;
          pcStack_90 = (code *)0x1c0531ad;
          pcStack_a0 = (code *)0x1c0532b9;
        }
      }
      uStack_c0 = bStack_69 & 1;
      puStack_98 = puStack_64;
      puStack_9c = puStack_68;
      ppuVar18 = ppuStack_34 + (int)puStack_30 * 6;
      param_1 = (int)ppuStack_40 - iStack_3c;
      if (puStack_30 != (undefined *)0x0) break;
LAB_0c0a0d6a:
      ppuStack_54 = (undefined **)func_0x0c0c7f18(iStack_88,0,0x27);
      iStack_5c = 0;
      iStack_58 = 0;
      ppuVar18 = (undefined **)((uint)ppuStack_54 & 0xff);
      ppuStack_80 = ppuVar18;
      FUN_0c0a0614(uStack_6c,iStack_b8,ppuVar6,uStack_38,&iStack_5c,&iStack_58);
      if ((uStack_c0 != 0) && (ppuVar18 == (undefined **)0x1)) {
        iStack_5c = iStack_b8 - iStack_5c;
      }
      puVar23 = (undefined *)FUN_0c07c548(iStack_88,puVar19);
      uVar15 = uStack_c0;
      ppuStack_b0 = ppuVar4;
      if ((puVar23 != (undefined *)0x0) && (puStack_84 != puVar19)) {
        uStack_c4 = uStack_c0 ^ 1;
        ppuStack_bc = ppuVar5;
        do {
          iVar21 = FUN_0c0761ec(puVar23,0x60001);
          if (iVar21 == 0) {
            ppuStack_54 = (undefined **)func_0x0c0c7f18(puVar23,0,0x81);
            if (((uint)ppuStack_54 & 0xff) == 0) {
              puVar23[0x33] = puVar23[0x33] & 0xf3;
            }
            else {
              puVar22 = puStack_30;
              if (puStack_30 != (undefined *)0x0) {
                puVar22 = (undefined *)0x0;
                ppuVar5 = ppuStack_b0;
                do {
                  if (*ppuVar5 == puVar23) {
                    puVar22 = ppuVar5[3];
                    goto LAB_0c0a112e;
                  }
                  puVar22 = puVar22 + 1;
                  ppuVar5 = ppuVar5 + 6;
                } while (puVar22 != puStack_30);
                puVar22 = (undefined *)0x0;
              }
LAB_0c0a112e:
              puVar23[0x33] = (byte)(uStack_c4 << 2) | (byte)(uVar15 << 3) | puVar23[0x33] & 0xf3;
              puVar16 = (undefined *)(*pcStack_90)(puVar23 + 0x1c);
              if (puVar16 != puVar22) {
                FUN_0c078744(puVar23);
                uStack_48 = *(undefined4 *)(puVar23 + 0x28);
                ppuStack_54 = *(undefined ***)(puVar23 + 0x1c);
                uStack_50 = *(undefined4 *)(puVar23 + 0x20);
                uStack_4c = *(undefined4 *)(puVar23 + 0x24);
                (*pcStack_d0)(puVar23 + 0x1c,puVar22);
                func_0x0c0c7dd0(puVar23,0x2c,&ppuStack_54);
                uVar8 = FUN_0c07c538(puVar23);
                func_0x0c0c7dd0(uVar8,0x25,puVar23);
                FUN_0c078744(puVar23);
              }
            }
            ppuVar5 = ppuStack_44;
            if (cStack_6b == '\x01') {
              iVar21 = (*pcStack_a8)(puVar23 + 0x1c);
              iVar7 = (*pcStack_a4)(puVar23,0);
              iVar21 = (int)ppuVar5 + (-iVar7 - iVar21);
            }
            else if (cStack_6b == '\x02') {
              uVar13 = (int)ppuStack_44 + 1;
              iVar21 = (*pcStack_a8)(puVar23 + 0x1c);
              iVar7 = (*pcStack_ac)(puVar23,0);
              iVar9 = (*pcStack_a4)(puVar23,0);
              iVar21 = (int)((uVar13 & 0xfffffffe) - iVar21) / 2 + (iVar7 - iVar9) / 2;
            }
            else {
              iVar21 = (*pcStack_ac)(puVar23,0);
            }
            iVar7 = iStack_5c;
            if ((uVar15 != 0) && (ppuStack_80 == (undefined **)0x1)) {
              iStack_5c = (*pcStack_90)(puVar23 + 0x1c);
              iStack_5c = iVar7 - iStack_5c;
            }
            iVar7 = iStack_5c;
            ppuVar5 = (undefined **)func_0x0c0c7f18(puVar23,0,0x6a);
            ppuStack_54 = ppuVar5;
            ppuStack_78 = (undefined **)func_0x0c0c7f18(puVar23,0,0x6b);
            ppuStack_74 = ppuStack_78;
            ppuStack_54 = ppuStack_78;
            puStack_7c = (undefined *)FUN_0c077b80(puVar23);
            iVar9 = FUN_0c077b94(puVar23);
            puVar16 = puStack_98;
            puVar22 = puStack_9c;
            if ((((uint)ppuVar5 & 0x60000000) == 0x20000000) &&
               (uVar13 = (uint)ppuVar5 & 0x9fffffff, (int)uVar13 < 0x7d1)) {
              if (1000 < (int)uVar13) {
                uVar13 = 1000 - uVar13;
              }
              ppuVar5 = (undefined **)((int)(uVar13 * (int)puStack_7c) / 100);
            }
            ppuVar6 = ppuStack_74;
            if ((((uint)ppuStack_78 & 0x60000000) == 0x20000000) &&
               (uVar13 = (uint)ppuStack_78 & 0x9fffffff, (int)uVar13 < 0x7d1)) {
              if (1000 < (int)uVar13) {
                uVar13 = 1000 - uVar13;
              }
              ppuVar6 = (undefined **)((int)(uVar13 * iVar9) / 100);
            }
            iVar9 = *(int *)(puVar23 + 0x1c);
            iVar14 = *(int *)(puVar23 + 0x20);
            if (uVar15 == 0) {
              iVar10 = (*pcStack_8c)(puVar23,0);
              puVar16 = (undefined *)((int)ppuVar5 + (int)(puVar16 + (iVar21 - iVar9)));
              puVar22 = (undefined *)((int)ppuVar6 + (int)(puVar22 + ((iVar10 + iVar7) - iVar14)));
              if ((puVar16 != (undefined *)0x0) || (puVar22 != (undefined *)0x0)) goto LAB_0c0a1048;
LAB_0c0a0f36:
              iVar21 = (*pcStack_90)(puVar23 + 0x1c);
              ppuVar5 = ppuStack_94;
              iVar21 = iStack_58 + iVar21;
              iVar9 = (*pcStack_8c)(puVar23,0);
              iVar14 = (*pcStack_a0)(puVar23,0);
              iStack_5c = (int)ppuVar5 + iVar14 + iVar9 + iVar21;
            }
            else {
              iVar10 = (*pcStack_8c)(puVar23,0);
              puVar22 = (undefined *)((int)ppuVar6 + (int)(puVar22 + (iVar21 - iVar14)));
              puVar16 = (undefined *)((int)ppuVar5 + (int)(puVar16 + ((iVar10 + iVar7) - iVar9)));
              if ((puVar16 != (undefined *)0x0) || (puVar22 != (undefined *)0x0)) {
LAB_0c0a1048:
                FUN_0c078744(puVar23);
                *(undefined **)(puVar23 + 0x1c) = puVar16 + *(int *)(puVar23 + 0x1c);
                *(undefined **)(puVar23 + 0x24) = puVar16 + *(int *)(puVar23 + 0x24);
                *(undefined **)(puVar23 + 0x20) = puVar22 + *(int *)(puVar23 + 0x20);
                *(undefined **)(puVar23 + 0x28) = puVar22 + *(int *)(puVar23 + 0x28);
                FUN_0c078744(puVar23);
                FUN_0c077e60(puVar23,puVar16,puVar22,0);
                if (uVar15 == 0) goto LAB_0c0a0f36;
              }
              if (ppuStack_80 != (undefined **)0x1) goto LAB_0c0a0f36;
              iStack_5c = -(iStack_58 + (int)ppuStack_94);
            }
            iStack_5c = iStack_5c + iVar7;
            if (-1 < (int)((uint)bStack_69 << 0x1d)) goto LAB_0c0a101a;
LAB_0c0a0f6a:
            puVar19 = puVar19 + -1;
            ppuVar5 = ppuStack_bc;
            if ((int)puVar19 < 0) break;
            puVar23 = *(undefined **)(**(int **)(iStack_88 + 8) + (int)puVar19 * 4);
          }
          else {
            if ((int)((uint)bStack_69 << 0x1d) < 0) goto LAB_0c0a0f6a;
LAB_0c0a101a:
            puVar19 = puVar19 + 1;
            ppuVar5 = ppuStack_bc;
            if ((int)(uint)*(ushort *)(*(int **)(iStack_88 + 8) + 0xc) <= (int)puVar19) break;
            puVar23 = *(undefined **)(**(int **)(iStack_88 + 8) + (int)puVar19 * 4);
          }
          ppuVar5 = ppuStack_bc;
          if ((puVar23 == (undefined *)0x0) || (puStack_84 == puVar19)) break;
        } while( true );
      }
      FUN_0c0adae4(ppuStack_b0);
      if ((uStack_b4 == 1) && (uStack_c0 == 0)) {
        puVar23 = *ppuVar5 + -(uStack_60 + (int)ppuStack_cc);
      }
      else {
        puVar23 = (undefined *)
                  ((int)ppuStack_cc + (int)((int)ppuStack_44 + (int)(*ppuVar5 + uStack_60)));
      }
      *ppuVar5 = puVar23;
      param_1 = iStack_88;
      ppuVar6 = ppuStack_dc;
      if ((undefined *)(uint)*(ushort *)(*(int *)(iStack_88 + 8) + 0x30) <= puStack_84)
      goto LAB_0c0a0fc6;
    }
LAB_0c0a0cd8:
    puVar16 = (undefined *)0x0;
    iVar21 = param_1;
    ppuVar11 = ppuStack_34;
    do {
      ppuVar17 = ppuVar11 + 6;
      if ((int)((uint)*(byte *)(ppuVar11 + 5) << 0x1f) < 0) {
        iVar21 = iVar21 - (int)ppuVar11[3];
      }
      else {
        puVar16 = puVar16 + (int)ppuVar11[4];
      }
      ppuVar11 = ppuVar17;
    } while (ppuVar17 != ppuVar18);
    bVar24 = false;
    puVar12 = (undefined *)0x0;
    ppuVar11 = ppuStack_34;
    puVar22 = puVar19;
LAB_0c0a0d08:
    ppuStack_80 = ppuVar18;
    puStack_7c = puVar19;
    ppuStack_78 = ppuStack_40;
    ppuStack_74 = ppuStack_34;
    if ((*(byte *)(ppuVar11 + 5) & 1) != 0) {
LAB_0c0a0d4c:
      puVar12 = puVar12 + 1;
      ppuVar11 = ppuVar11 + 6;
      if (puStack_30 == puVar12) break;
      goto LAB_0c0a0d08;
    }
    if (puVar16 != (undefined *)0x0) {
      puVar20 = (undefined *)((int)ppuVar11[4] * (iVar21 / (int)puVar16));
      puVar22 = ppuVar11[2];
      if ((int)puVar20 <= (int)ppuVar11[2]) {
        puVar22 = puVar20;
      }
      if ((int)puVar22 < (int)ppuVar11[1]) {
        puVar22 = ppuVar11[1];
      }
      if ((int)puVar20 - (int)puVar22 != 0) {
        bVar24 = true;
        *(byte *)(ppuVar11 + 5) = *(byte *)(ppuVar11 + 5) | 1;
      }
      puVar16 = puVar16 + -(int)ppuVar11[4];
      ppuVar11[3] = puVar22;
      iVar21 = iVar21 - (int)puVar22;
      goto LAB_0c0a0d4c;
    }
    iVar21 = 0x15d;
    iVar7 = 0x2cce4ce0;
    FUN_0c0a9fa0(3,0x2cb37e60,0x15d,0x2cce4ce0,0x2cb348d4,0x2cb37e9c);
    FUN_0c0a8480();
    *(short *)(iVar7 + 0x28) = (short)auStack_e0;
    uVar25 = CONCAT44(iVar21 * -0x80000000 + 0x16e,ppuStack_44);
    puVar12 = &UNK_0c0a13e8;
LAB_0c0a12d4:
    ppuStack_44 = (undefined **)uVar25;
    puVar16 = puVar12 + -1;
    if (puVar12 != (undefined *)0x0) goto LAB_0c0a0b84;
    puVar16 = (undefined *)0x4;
    puVar20 = (undefined *)0x0;
    puVar19 = (undefined *)0x0;
  } while( true );
  if (!bVar24) goto LAB_0c0a0d6a;
  goto LAB_0c0a0cd8;
}


