// FUN_0c143c64 @ 0xc143c64  (thumb)

int FUN_0c143c64(int *param_1,byte *param_2,uint *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  int iVar20;
  int iVar21;
  int iStack_244;
  uint uStack_240;
  byte *pbStack_23c;
  byte bStack_233;
  byte bStack_232;
  char cStack_231;
  undefined4 uStack_230;
  
  *param_1 = 0;
  iVar2 = func_0x0c434888(param_2);
  puVar3 = (undefined1 *)FUN_0c071170(iVar2 + 1);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 0;
    iVar2 = FUN_0c07110c(1,0xb08);
    if (iVar2 != 0) {
      uVar4 = func_0x0c434888(param_2);
      pbVar19 = (byte *)0x1;
      iStack_244 = 0;
      *(undefined1 **)(iVar2 + 0xaf8) = puVar3;
      *(undefined4 *)(iVar2 + 0xaf4) = uVar4;
      uStack_240 = 1;
      pbVar17 = param_2;
      iVar21 = 0;
LAB_0c143cc6:
      if (*pbVar17 == 0) {
        if (iVar21 == 0) {
          *param_3 = uStack_240;
          *param_1 = iVar2;
          return 0;
        }
      }
      else if (iVar21 == 0) {
        pbVar15 = pbVar17;
        iVar8 = iVar21;
        pbVar11 = *(byte **)(iVar2 + 0xaf8);
        pbStack_23c = pbVar19;
LAB_0c143cde:
        bVar1 = *pbVar15;
        pbVar17 = pbVar15;
        pbVar19 = pbStack_23c;
        iVar10 = iStack_244;
        uVar14 = uStack_240;
        if (bVar1 == 0) goto LAB_0c14423c;
        if (bVar1 == 0x7b) {
          if (iVar8 != 0) goto LAB_0c144258;
LAB_0c143e48:
          iVar8 = *(int *)(iVar2 + 0xaf0) * 0x1c;
          iVar10 = iStack_244 + 1;
          iVar13 = iVar2 + iVar8;
          pbVar11 = *(byte **)(iVar2 + 0xaf8);
          *(undefined1 *)(iVar2 + iVar8) = 1;
          pbVar16 = pbVar15 + 1;
          *(undefined4 *)(iVar13 + 0xc) = 0;
          *(undefined4 *)(iVar13 + 0x10) = 0;
          *(int *)(iVar13 + 4) = iStack_244;
          *(undefined4 *)(iVar13 + 8) = 0;
          pbVar18 = pbVar16;
          pbVar17 = pbStack_23c;
          goto LAB_0c143e76;
        }
        if (bVar1 != 0x5b) {
          if ((bVar1 & 0xdf) != 0x5d) goto LAB_0c143dcc;
          *(undefined4 *)(iVar2 + 0xb00) = 0x2c659683;
          *(byte **)(iVar2 + 0xb04) = pbStack_23c;
          goto LAB_0c143d80;
        }
        iVar13 = FUN_0c0667a4(pbVar15,0x5d);
        if (iVar13 == 0) {
LAB_0c143d4e:
          if (pbVar15[1] == 0x5d) {
            uVar9 = 2;
LAB_0c143d5a:
            func_0x0c4349f0(pbVar11,pbVar15,uVar9);
            iVar8 = iVar8 + uVar9;
            pbVar15 = pbVar15 + uVar9;
            pbVar11 = pbVar11 + uVar9;
            goto LAB_0c143cde;
          }
        }
        else {
          uVar9 = (iVar13 - (int)pbVar15) + 1;
          if ((0x7f < uVar9) || (iVar20 = FUN_0c13329c(), iVar20 == 0)) goto LAB_0c143d4e;
          func_0x0c4349f0(&uStack_230,pbVar15,uVar9);
          *(undefined1 *)((int)&uStack_230 + (iVar13 - (int)pbVar15) + 1) = 0;
          iVar13 = FUN_0c13752c(iVar20,0,&uStack_230,0x200);
          share_control_result_cb(iVar20);
          if (iVar13 != 0) goto LAB_0c143d4e;
          if (uVar9 != 0) goto LAB_0c143d5a;
        }
        if (iVar8 != 0) goto LAB_0c144258;
        iVar8 = *(int *)(iVar2 + 0xaf0);
        if (*pbVar15 != 0x5b) {
          iVar8 = iVar21;
          if (*pbVar15 == 0x7b) goto LAB_0c143e48;
          goto LAB_0c1442aa;
        }
        pbVar11 = pbVar15 + 1;
        pbVar19 = pbStack_23c + 1;
        iVar10 = iStack_244 + 1;
        iVar13 = iVar8 * 0x1c;
        iVar20 = iVar2 + iVar13;
        *(int *)(iVar20 + 4) = iStack_244;
        pbVar17 = pbVar11;
        if ((pbVar15[1] & 0xffffffdf) - 0x41 < 0x1a) {
          *(undefined1 *)(iVar2 + iVar13) = 2;
          pbStack_23c = (byte *)CURL_SSLVERSION_TLSv1_2
                                          (pbVar11,0x2c6596f2,&bStack_233,&bStack_232,&cStack_231);
          if (pbStack_23c == (byte *)0x3) {
            if (cStack_231 == ':') {
              puVar7 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              *puVar7 = 0;
              uVar14 = FUN_0c0657ec(pbVar15 + 5,&uStack_230,10);
              piVar6 = (int *)nfc_app_bridge_sem_timedwait();
              if (((*piVar6 == 0) && (pbVar15 + 5 != uStack_230)) && (*uStack_230 == 0x5d)) {
                pbVar17 = uStack_230 + 1;
              }
              else {
                uVar14 = 0;
              }
            }
            else {
              if (cStack_231 == ']') {
                pbVar17 = pbVar15 + 5;
                goto LAB_0c14406a;
              }
              uVar14 = 1;
              pbStack_23c = (byte *)0x0;
            }
          }
          else {
LAB_0c14406a:
            uVar14 = 1;
          }
          pbVar19 = pbVar17 + ((int)pbVar19 - (int)pbVar11);
          if (((pbStack_23c != (byte *)0x3) || (uVar14 == 0)) || ((int)uVar14 < 0))
          goto LAB_0c144020;
          uVar9 = (uint)bStack_233;
          uVar12 = (uint)bStack_232;
          if (uVar9 == uVar12) {
            if (uVar14 != 1) goto LAB_0c144020;
          }
          else if (((uVar12 < uVar9) || (uVar12 - uVar9 < uVar14)) || (0x19 < (int)(uVar12 - uVar9))
                  ) goto LAB_0c144020;
          iVar8 = iVar8 * 0x1c + iVar2;
          *(byte *)(iVar8 + 9) = bStack_232;
          *(uint *)(iVar8 + 0xc) = uVar14;
          *(byte *)(iVar8 + 8) = bStack_233;
          *(byte *)(iVar8 + 10) = bStack_233;
          uVar9 = (int)(uVar12 - uVar9) / (int)uVar14 + 1;
          iVar8 = iVar21;
          uVar14 = 0;
          if (uVar9 == 0) goto LAB_0c1442aa;
          uVar12 = uStack_240 * uVar9;
          uVar9 = uVar12 / uVar9;
          goto joined_r0x0c1440ae;
        }
        if (9 < pbVar15[1] - 0x30) {
          uVar4 = 0x2c6596fa;
          goto LAB_0c144022;
        }
        *(undefined1 *)(iVar2 + iVar13) = 3;
        *(undefined4 *)(iVar20 + 0x10) = 0;
        pbVar18 = pbVar15;
        if (pbVar15[1] == 0x30) {
          while (pbVar18 = pbVar18 + 1, *pbVar18 - 0x30 < 10) {
            *(int *)(iVar20 + 0x10) = *(int *)(iVar20 + 0x10) + 1;
          }
        }
        puVar7 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        *puVar7 = 0;
        uVar14 = FUN_0c0657ec(pbVar11,&uStack_230,10);
        piVar6 = (int *)nfc_app_bridge_sem_timedwait();
        uVar9 = 0;
        if (((*piVar6 == 0) && (pbVar11 != uStack_230)) && (*uStack_230 == 0x2d)) {
          pbVar18 = uStack_230 + 1;
          do {
            pbVar17 = pbVar18;
            uVar12 = (uint)*pbVar17;
            if (uVar12 == 0) goto LAB_0c14417c;
            pbVar18 = pbVar17 + 1;
          } while ((uVar12 == 0x20) || (uVar12 == 9));
          if (uVar12 - 0x30 < 10) {
            pbVar18 = (byte *)0x0;
            puVar7 = (undefined4 *)nfc_app_bridge_sem_timedwait();
            *puVar7 = 0;
            uVar9 = FUN_0c0657ec(pbVar17,&uStack_230,10);
            piVar6 = (int *)nfc_app_bridge_sem_timedwait();
            if (*piVar6 == 0) {
              if (*uStack_230 == 0x3a) {
                pbVar17 = uStack_230 + 1;
                puVar7 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                *puVar7 = 0;
                pbVar18 = (byte *)FUN_0c0657ec(pbVar17,&uStack_230,10);
                piVar6 = (int *)nfc_app_bridge_sem_timedwait();
                if (*piVar6 != 0) {
                  uStack_230 = (byte *)0x0;
                }
              }
              else {
                pbVar18 = (byte *)0x1;
              }
            }
            else {
              uStack_230 = (byte *)0x0;
            }
            if ((uStack_230 == (byte *)0x0) || (*uStack_230 != 0x5d)) {
              uStack_230 = (byte *)0x0;
            }
            else {
              pbVar17 = uStack_230 + 1;
            }
            goto LAB_0c1440fa;
          }
LAB_0c14417c:
          pbVar18 = (byte *)0x0;
          uStack_230 = (byte *)0x0;
        }
        else {
          uStack_230 = (byte *)0x0;
          pbVar18 = uStack_230;
        }
LAB_0c1440fa:
        pbVar19 = pbVar17 + ((int)pbVar19 - (int)pbVar11);
        if ((uStack_230 == (byte *)0x0) || (pbVar18 == (byte *)0x0)) {
LAB_0c144020:
          uVar4 = 0x2c65966a;
LAB_0c144022:
          *(undefined4 *)(iVar2 + 0xb00) = uVar4;
          *(byte **)(iVar2 + 0xb04) = pbVar19;
          goto LAB_0c143eae;
        }
        if (uVar14 == uVar9) {
          if (pbVar18 != (byte *)0x1) goto LAB_0c144020;
        }
        else if ((uVar9 < uVar14) || ((byte *)(uVar9 - uVar14) < pbVar18)) goto LAB_0c144020;
        iVar8 = iVar8 * 0x1c + iVar2;
        *(uint *)(iVar8 + 8) = uVar14;
        *(uint *)(iVar8 + 0x14) = uVar14;
        uVar14 = (uVar9 - uVar14) / (uint)pbVar18 + 1;
        *(uint *)(iVar8 + 0xc) = uVar9;
        *(byte **)(iVar8 + 0x18) = pbVar18;
        iVar8 = iVar21;
        if (uVar14 == 0) goto LAB_0c1442aa;
        uVar12 = uVar14 * uStack_240;
        uVar9 = uVar12 / uVar14;
joined_r0x0c1440ae:
        iVar8 = iVar21;
        uVar14 = uVar12;
        if (uVar9 != uStack_240) {
          uVar4 = 0x2c659674;
          goto LAB_0c144022;
        }
        goto LAB_0c1442aa;
      }
      goto LAB_0c143d84;
    }
    FUN_0c070790(puVar3);
  }
  return 0x1b;
LAB_0c14423c:
  if (iVar8 != 0) {
LAB_0c144258:
    *pbVar11 = 0;
    uVar4 = *(undefined4 *)(iVar2 + 0xaf8);
    iVar13 = *(int *)(iVar2 + 0xaf0) * 0x1c;
    iVar20 = iVar2 + iVar13;
    *(undefined1 *)(iVar2 + iVar13) = 1;
    *(undefined4 *)(iVar20 + 0xc) = 1;
    *(undefined4 *)(iVar20 + 0x10) = 0;
    *(undefined4 *)(iVar20 + 4) = 0xffffffff;
    puVar7 = (undefined4 *)FUN_0c071170(4);
    *(undefined4 **)(iVar20 + 8) = puVar7;
    if (puVar7 == (undefined4 *)0x0) {
      *(undefined4 *)(iVar2 + 0xb04) = 0;
      *(undefined4 *)(iVar2 + 0xb00) = 0x2c67df9c;
    }
    else {
      uVar5 = FUN_0c071170(iVar8 + 1);
      *puVar7 = uVar5;
      if (**(int **)(iVar20 + 8) != 0) {
        func_0x0c4349f0(**(int **)(iVar20 + 8),uVar4,iVar8);
        *(undefined1 *)(**(int **)(iVar20 + 8) + iVar8) = 0;
        iVar8 = iVar21;
        goto LAB_0c1442aa;
      }
      *(undefined4 *)(iVar2 + 0xb04) = 0;
      *(undefined4 *)(iVar2 + 0xb00) = 0x2c67df9c;
    }
LAB_0c1442a6:
    pbVar17 = pbVar15;
    pbVar19 = pbStack_23c;
    iVar8 = 0x1b;
    iVar10 = iStack_244;
    uVar14 = uStack_240;
  }
  goto LAB_0c1442aa;
LAB_0c143dcc:
  if ((bVar1 == 0x5c) && (((pbVar15[1] & 0xdf) == 0x5b || ((pbVar15[1] & 0xdf) == 0x5d)))) {
    pbVar15 = pbVar15 + 1;
    pbStack_23c = pbStack_23c + 1;
  }
  iVar8 = iVar8 + 1;
  *pbVar11 = *pbVar15;
  pbStack_23c = pbStack_23c + 1;
  pbVar15 = pbVar15 + 1;
  pbVar11 = pbVar11 + 1;
  goto LAB_0c143cde;
LAB_0c143e76:
  pbVar19 = pbVar17 + 1;
  bVar1 = *pbVar18;
  if (bVar1 == 0x5c) {
    if (pbVar18[1] != 0) {
      pbVar18 = pbVar18 + 1;
      pbVar19 = pbVar17 + 2;
    }
LAB_0c143e88:
    *pbVar11 = *pbVar18;
    pbVar11 = pbVar11 + 1;
    pbVar18 = pbVar18 + 1;
    pbVar17 = pbVar19;
    goto LAB_0c143e76;
  }
  if (bVar1 < 0x5d) {
    uVar14 = uStack_240;
    if (bVar1 != 0x2c) {
      if (bVar1 == 0x5b) goto LAB_0c143eb4;
      if (bVar1 != 0) goto LAB_0c143e88;
      *(undefined4 *)(iVar2 + 0xb00) = 0x2c6596a1;
LAB_0c143eaa:
      *(byte **)(iVar2 + 0xb04) = pbStack_23c;
      goto LAB_0c143eae;
    }
LAB_0c143eea:
    uStack_240 = uVar14;
    *pbVar11 = 0;
    if (*(int *)(iVar13 + 8) != 0) {
      iVar8 = FUN_0c0710bc(*(int *)(iVar13 + 8),(*(int *)(iVar13 + 0xc) + 1) * 4);
      if (iVar8 != 0) goto LAB_0c143f1c;
LAB_0c143f04:
      *(int *)(iVar2 + 0xb04) = iVar8;
      *(undefined4 *)(iVar2 + 0xb00) = 0x2c67df9c;
      pbVar15 = pbVar16;
      pbStack_23c = pbVar19;
      iStack_244 = iVar10;
      goto LAB_0c1442a6;
    }
    iVar8 = FUN_0c071170(4);
LAB_0c143f1c:
    *(int *)(iVar13 + 8) = iVar8;
    if (iVar8 == 0) goto LAB_0c143f04;
    iVar20 = *(int *)(iVar13 + 0xc);
    uVar4 = FUN_0c06756c(*(undefined4 *)(iVar2 + 0xaf8));
    *(undefined4 *)(iVar8 + iVar20 * 4) = uVar4;
    if (*(int *)(*(int *)(iVar13 + 8) + *(int *)(iVar13 + 0xc) * 4) == 0) {
      *(undefined4 *)(iVar2 + 0xb04) = 0;
      *(undefined4 *)(iVar2 + 0xb00) = 0x2c67df9c;
      pbVar15 = pbVar16;
      pbStack_23c = pbVar19;
      iStack_244 = iVar10;
      goto LAB_0c1442a6;
    }
    *(int *)(iVar13 + 0xc) = *(int *)(iVar13 + 0xc) + 1;
    pbVar17 = pbVar18 + 1;
    iVar8 = iVar21;
    uVar14 = uStack_240;
    if (*pbVar18 == 0x7d) goto LAB_0c1442aa;
    pbVar11 = *(byte **)(iVar2 + 0xaf8);
    pbVar18 = pbVar18 + 1;
    pbVar17 = pbVar19;
    goto LAB_0c143e76;
  }
  if (bVar1 == 0x7b) {
LAB_0c143eb4:
    uVar4 = 0x2c6596b1;
  }
  else if (bVar1 == 0x7d) {
    if (pbVar16 != pbVar18) {
      uVar9 = *(int *)(iVar13 + 0xc) + 1;
      if (uVar9 == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = uVar9 * uStack_240;
        if ((uVar9 * uStack_240) / uVar9 != uStack_240) {
          *(undefined4 *)(iVar2 + 0xb00) = 0x2c659674;
          pbStack_23c = (byte *)0x0;
          goto LAB_0c143eaa;
        }
      }
      goto LAB_0c143eea;
    }
    uVar4 = 0x2c6596be;
  }
  else {
    if (bVar1 != 0x5d) goto LAB_0c143e88;
    uVar4 = 0x2c6596d9;
  }
  *(undefined4 *)(iVar2 + 0xb00) = uVar4;
  *(byte **)(iVar2 + 0xb04) = pbVar19;
LAB_0c143eae:
  iStack_244 = iStack_244 + 1;
  pbVar17 = pbVar15 + 1;
  iVar8 = 3;
  iVar10 = iStack_244;
  uVar14 = uStack_240;
LAB_0c1442aa:
  uStack_240 = uVar14;
  iStack_244 = iVar10;
  uVar14 = *(int *)(iVar2 + 0xaf0) + 1;
  *(uint *)(iVar2 + 0xaf0) = uVar14;
  iVar21 = iVar8;
  if (99 < uVar14) {
    *(byte **)(iVar2 + 0xb04) = pbVar19;
    *(undefined4 *)(iVar2 + 0xb00) = 0x2c659712;
LAB_0c143d80:
    iVar21 = 3;
LAB_0c143d84:
    if ((param_4 != 0) && (puVar7 = *(undefined4 **)(iVar2 + 0xb00), puVar7 != (undefined4 *)0x0)) {
      iVar8 = *(int *)(iVar2 + 0xb04);
      if (iVar8 != 0) {
        FUN_0c13665c(&uStack_230,0x200,0x2c659721,puVar7,iVar8,param_2,iVar8 + -1,0x2c6ba5dc);
        puVar7 = &uStack_230;
      }
      FUN_0c1386ec(param_4,0x2c659741,iVar21,puVar7);
    }
    FUN_0c142d50(iVar2);
    *param_3 = 1;
    return iVar21;
  }
  goto LAB_0c143cc6;
}


