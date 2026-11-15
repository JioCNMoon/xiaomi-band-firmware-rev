// record_test_stop_btn_event_cb @ 0xc1cbb7c  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void record_test_stop_btn_event_cb(int param_1,short *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  uint *puVar8;
  uint extraout_r1;
  int extraout_r1_00;
  byte bVar9;
  undefined1 uVar10;
  short sVar11;
  uint uVar12;
  uint **ppuVar13;
  byte bVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  short *psVar18;
  uint *puVar19;
  uint uVar20;
  uint *puVar21;
  uint **ppuVar22;
  uint uVar23;
  short sVar24;
  uint **ppuVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined1 uVar29;
  uint uVar30;
  bool bVar31;
  undefined8 uVar32;
  undefined1 uStack_b0;
  int iStack_ac;
  uint uStack_8c;
  uint *puStack_88;
  undefined4 uStack_84;
  short sStack_80;
  short sStack_7e;
  short sStack_7c;
  short sStack_7a;
  short sStack_78;
  short sStack_76;
  short sStack_74;
  short sStack_72;
  short sStack_70;
  short sStack_6e;
  short sStack_6c;
  short sStack_6a;
  short sStack_68;
  short sStack_66;
  undefined1 auStack_64 [24];
  short *psStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  undefined1 uStack_3c;
  short *psStack_38;
  byte bStack_34;
  undefined1 uStack_33;
  
  if (*(byte *)((int)param_2 + 3) < 3) {
    return;
  }
  FUN_0c1ba580(&sStack_6c,param_3);
  if (((1 < param_2[0x18]) && (0xfc < *(byte *)(param_2 + 0x19))) && (*param_2 != 0)) {
    uVar15 = (uint)*(byte *)((int)param_2 + 0x33);
    sStack_6c = sStack_6c - (short)((int)(uVar15 << 0x1c) >> 0x1f);
    sStack_6a = sStack_6a - (short)((int)(uVar15 << 0x1d) >> 0x1f);
    sStack_68 = sStack_68 + (short)((int)(uVar15 << 0x1b) >> 0x1f);
    sStack_66 = sStack_66 + (short)((int)(uVar15 << 0x1e) >> 0x1f);
  }
  iVar1 = func_0x0c1d7a44(&sStack_74,&sStack_6c,*(undefined4 *)(param_1 + 0xc));
  if (iVar1 == 0) {
    return;
  }
  uVar15 = *(byte *)((int)param_2 + 0x19) & 7;
  if ((*(byte *)((int)param_2 + 0x19) & 7) == 0) {
    iVar1 = *(int *)(param_2 + 2);
  }
  else {
    iVar1 = *(int *)(param_2 + 4);
  }
  if (*(int *)(param_2 + 8) == iVar1) {
    uVar15 = 0;
  }
  iVar2 = FUN_0c1c1a40(&sStack_6c);
  func_0x0c4349c0(&psStack_4c,0,0x1c);
  uStack_33 = (undefined1)param_2[1];
  bStack_34 = *(byte *)((int)param_2 + 3);
  iVar16 = (int)*param_2;
  iStack_44 = iVar1;
  if (((iVar2 == 0) && (iVar16 == 0)) && (uVar15 == 0)) {
    psStack_4c = &sStack_6c;
    FUN_0c1c1d38();
    return;
  }
  bVar9 = bStack_34;
  if (0xfc < bStack_34) {
    bVar9 = 0xff;
  }
  ppuVar22 = (uint **)(int)(short)((sStack_68 + 1) - sStack_6c);
  ppuVar25 = (uint **)(int)(short)((sStack_66 + 1) - sStack_6a);
  ppuVar13 = ppuVar25;
  if ((int)ppuVar22 <= (int)ppuVar25) {
    ppuVar13 = ppuVar22;
  }
  iVar1 = (int)ppuVar13 >> 1;
  if (iVar16 <= (int)ppuVar13 >> 1) {
    iVar1 = iVar16;
  }
  iVar16 = (int)sStack_74;
  iVar17 = (int)(short)((sStack_70 + 1) - sStack_74);
  if ((iVar1 < 1) && (iVar2 == 0)) {
    iStack_ac = -1;
    uVar3 = 0;
  }
  else {
    uVar3 = func_0x0c1d9b80(iVar17);
    FUN_0c1c4b88(auStack_64,&sStack_6c,iVar1,0);
    iStack_ac = FUN_0c1c191c(auStack_64,0);
  }
  sStack_78 = sStack_70;
  sStack_7c = sStack_74;
  psStack_4c = &sStack_7c;
  bStack_34 = 0xff;
  puVar21 = (uint *)(*(byte *)((int)param_2 + 0x19) & 7);
  psVar18 = param_2 + 4;
  uStack_40 = uVar3;
  psStack_38 = psStack_4c;
  if ((*(byte *)((int)param_2 + 0x19) & 7) != 0) {
    if (cRam200bf554 == '\0') {
      func_0x0c1d8498(iRam200bf534);
      puRam200bf54c = (uint *)0x200a1cc8;
      iRam200bf534 = 0x200a1cc8;
      func_0x0c066740(0x200a1cc8,0);
      cRam200bf554 = '\x01';
      uRam200bf550 = 0;
    }
    ppuVar13 = ppuVar22;
    if ((*(byte *)((int)param_2 + 0x19) & 7) != 2) {
      ppuVar13 = ppuVar25;
    }
    uVar12 = (uint)psVar18 ^ (int)ppuVar22 >> 1;
    uStack_8c = (uint)ppuVar13 ^ uVar12;
    puStack_88 = (uint *)0x0;
    iVar4 = FUN_0c1c775c(&UNK_0c247091,&uStack_8c,&puStack_88);
    if (iVar4 == 1) {
      puStack_88[1] = puStack_88[1] & 0xc0000000 | puStack_88[1] + 1 & 0x3fffffff;
      puVar21 = puStack_88;
    }
    else {
      ppuVar13 = ppuVar22;
      if ((*(byte *)((int)param_2 + 0x19) & 7) != 2) {
        ppuVar13 = ppuVar25;
      }
      if ((int)ppuVar25 < (int)ppuVar22) {
        ppuVar25 = ppuVar22;
      }
      uVar23 = (int)ppuVar25 * 4 + 0x10;
      iVar4 = (int)puRam200bf54c - iRam200bf534;
      uVar7 = uVar23 + iVar4;
      uVar32 = CONCAT44(uVar7,puRam200bf54c);
      if (uVar7 < uRam200bf550) {
        bVar14 = *(byte *)((int)puRam200bf54c + 7) & 0x7f;
      }
      else if (uRam200bf550 < uVar23) {
        uVar32 = func_0x0c1d78e8(uVar23);
        if ((int)uVar32 == 0) {
          func_0x0c1d97ec(2,0x2c681c78,0x113,0x2c682130,0x2c681ca1);
          puVar21 = (uint *)0x0;
          goto LAB_0c1cbedc;
        }
        bVar14 = *(byte *)((int)uVar32 + 7) | 0x80;
      }
      else {
        while (uVar32 = CONCAT44(uVar7,puRam200bf54c), uRam200bf550 < iVar4 + uVar23) {
          uStack_84 = 0xffffffff;
          FUN_0c1c775c(&UNK_0c247079,&uStack_84,0);
          FUN_0c1c775c(&UNK_0c24baf1,&uStack_84,0);
          uVar7 = extraout_r1;
          iVar4 = (int)puRam200bf54c - iRam200bf534;
        }
        bVar14 = *(byte *)((int)puRam200bf54c + 7) & 0x7f;
      }
      puVar8 = (uint *)((ulonglong)uVar32 >> 0x20);
      puVar21 = (uint *)uVar32;
      sVar24 = 0;
      *(byte *)((int)puVar21 + 7) = bVar14;
      *puVar21 = uVar12 ^ (uint)ppuVar13;
      uVar12 = puVar21[1];
      *(short *)(puVar21 + 3) = (short)ppuVar25;
      puVar21[1] = uVar12 & 0x80000000 | 1;
      bVar31 = (uVar12 & 0x80000000) != 0;
      *(short *)((int)puVar21 + 0xe) = (short)ppuVar13;
      if (bVar31) {
        puVar19 = puVar21 + 4;
      }
      else {
        ppuVar13 = &puRam200bf54c;
        puVar19 = puRam200bf54c;
      }
      if (bVar31) {
        puVar21[2] = (uint)puVar19;
      }
      else {
        puVar8 = puVar19 + 4;
        puVar19 = puVar19 + (int)(ppuVar25 + 1);
      }
      puStack_88 = puVar21;
      if (!bVar31) {
        puVar21[2] = (uint)puVar8;
        *ppuVar13 = puVar19;
      }
      while( true ) {
        sVar11 = *(short *)((int)puVar21 + 0xe);
        iVar4 = (int)sVar24;
        if (sVar11 <= iVar4) break;
        uVar12 = puVar21[2];
        iVar26 = uVar12 + iVar4 * 4;
        iVar28 = (int)(short)(ushort)*(byte *)(param_2 + 6) * (int)sVar11 >> 8;
        if (iVar28 < iVar4) {
          iVar27 = *(byte *)(param_2 + 0xc) - 1;
          if (iVar4 < (int)(short)(ushort)*(byte *)(param_2 + iVar27 * 4 + 6) * (int)sVar11 >> 8) {
            if (1 < *(byte *)(param_2 + 0xc)) goto LAB_0c1cbf76;
            do {
              do {
                func_0x0c1d97ec(3,0x2c681c78,0x148,0x2c68208c,0x2c681931,0x2c681cc9);
                sVar11 = 0;
                func_0x0c064b8a(0x2c681c78,0x148);
                iVar28 = extraout_r1_00;
LAB_0c1cbf76:
                iVar27 = (int)(short)(ushort)*(byte *)(param_2 + 10) * (int)sVar11 >> 8;
              } while (iVar27 < iVar4);
              iVar27 = iVar27 - iVar28;
              uVar7 = *(uint *)(param_2 + 4);
              uVar23 = *(uint *)(param_2 + 8);
            } while (iVar27 == 0);
            uVar20 = ((short)(sVar24 - (short)iVar28) * 0xff) / iVar27;
            uVar30 = ~uVar20 & 0xff;
            uVar20 = uVar20 & 0xff;
            uStack_b0 = (undefined1)
                        ((uVar20 * (uVar23 & 0xff) + uVar30 * (uVar7 & 0xff)) * 0x10102 >> 0x18);
            sVar11 = (short)uVar30;
            uVar29 = 0xff;
            uVar6 = (undefined1)
                    ((uVar20 * ((uVar23 << 0x10) >> 0x18) +
                     (int)(short)(ushort)(byte)(uVar7 >> 8) * (int)sVar11) * 0x10102 >> 0x18);
            uVar10 = (undefined1)
                     ((uVar20 * ((uVar23 << 8) >> 0x18) +
                      (int)(short)(ushort)(byte)(uVar7 >> 0x10) * (int)sVar11) * 0x10102 >> 0x18);
          }
          else {
            uStack_b0 = (undefined1)psVar18[iVar27 * 4];
            uVar6 = *(undefined1 *)((int)psVar18 + iVar27 * 8 + 1);
            uVar29 = *(undefined1 *)((int)psVar18 + iVar27 * 8 + 3);
            uVar10 = (undefined1)psVar18[iVar27 * 4 + 1];
          }
        }
        else {
          uStack_b0 = (undefined1)param_2[4];
          uVar6 = *(undefined1 *)((int)param_2 + 9);
          uVar10 = (undefined1)param_2[5];
          uVar29 = *(undefined1 *)((int)param_2 + 0xb);
        }
        sVar24 = sVar24 + 1;
        *(undefined1 *)(uVar12 + iVar4 * 4) = uStack_b0;
        *(undefined1 *)(iVar26 + 1) = uVar6;
        *(undefined1 *)(iVar26 + 2) = uVar10;
        *(undefined1 *)(iVar26 + 3) = uVar29;
      }
    }
    if (uVar15 == 2) {
      iStack_48 = puVar21[2] + (iVar16 - sStack_6c) * 4;
    }
  }
LAB_0c1cbedc:
  if (iVar2 == 0) {
    iVar2 = 0;
    while( true ) {
      iVar4 = (int)sStack_6a;
      iVar28 = (int)sStack_66;
      if (iVar1 <= iVar2) break;
      iVar27 = (int)sStack_72;
      sVar24 = sStack_6a + (short)iVar2;
      iVar4 = (int)sVar24;
      sVar11 = sStack_66 - (short)iVar2;
      iVar26 = (int)sStack_6e;
      iVar28 = (int)sVar11;
      if ((iVar27 <= iVar4) || (iVar28 <= iVar26)) {
        func_0x0c4349c0(uVar3,bVar9,iVar17);
        iVar5 = FUN_0c1c196c(uVar3,(int)sStack_7c,iVar4,iVar17);
        if (iVar5 == 1) {
          iVar5 = 2;
        }
        uStack_3c = (undefined1)iVar5;
        if (iVar27 <= iVar4) {
          if (uVar15 == 1) {
            iStack_44 = *(int *)(puVar21[2] + (iVar4 - sStack_6a) * 4);
          }
          sStack_7a = sVar24;
          sStack_76 = sVar24;
          FUN_0c1c1d38(param_1,&psStack_4c);
        }
        if (iVar28 <= iVar26) {
          if (uVar15 == 1) {
            iStack_44 = *(int *)(puVar21[2] + (iVar28 - sStack_6a) * 4);
          }
          sStack_7a = sVar11;
          sStack_76 = sVar11;
          FUN_0c1c1d38(param_1,&psStack_4c);
        }
      }
      iVar2 = iVar2 + 1;
    }
    sStack_80 = sStack_68;
    sVar24 = sStack_66 - (short)iVar1;
    sVar11 = sStack_6a + (short)iVar1;
    uStack_84 = CONCAT22(sVar11,sStack_6c);
    sStack_7e = sVar24;
    iVar2 = FUN_0c1c1a40(&uStack_84);
    bStack_34 = bVar9;
    if ((iVar2 == 0) && (uVar15 == 0)) {
      sStack_7a = sVar11;
      sStack_76 = sVar24;
      uStack_40 = uVar15;
      FUN_0c1c1d38(param_1,&psStack_4c);
    }
    else {
      uStack_3c = 1;
      for (iVar4 = iVar4 + iVar1; iVar4 <= iVar28 - iVar1; iVar4 = iVar4 + 1) {
        sVar24 = (short)iVar4;
        if (iVar2 != 0) {
          func_0x0c4349c0(uVar3,bVar9,iVar17);
          uStack_3c = FUN_0c1c196c(uVar3,iVar16,(int)sVar24,iVar17);
        }
        if (uVar15 == 1) {
          iStack_44 = *(int *)(puVar21[2] + (iVar4 - sStack_6a) * 4);
        }
        sStack_7a = sVar24;
        sStack_76 = sVar24;
        FUN_0c1c1d38(param_1,&psStack_4c);
      }
    }
  }
  else {
    for (iVar1 = (int)sStack_72; iVar1 <= sStack_6e; iVar1 = iVar1 + 1) {
      sStack_7a = (short)iVar1;
      iVar2 = (int)sStack_7a;
      sStack_76 = sStack_7a;
      func_0x0c4349c0(uVar3,bVar9,iVar17);
      iVar2 = FUN_0c1c196c(uVar3,iVar16,iVar2,iVar17);
      if (iVar2 == 1) {
        iVar2 = 2;
      }
      uStack_3c = (undefined1)iVar2;
      if (uVar15 == 1) {
        iStack_44 = *(int *)(puVar21[2] + (iVar1 - sStack_6a) * 4);
      }
      FUN_0c1c1d38(param_1,&psStack_4c);
    }
  }
  if (uVar3 != 0) {
    func_0x0c1d99dc(uVar3);
  }
  if (iStack_ac != -1) {
    render_devices_list(iStack_ac);
    render_sport_list_item(auStack_64);
  }
  if ((puVar21 != (uint *)0x0) && (*(char *)((int)puVar21 + 7) < '\0')) {
    func_0x0c1d8498(puVar21);
  }
  return;
}


