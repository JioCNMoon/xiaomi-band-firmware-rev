// endurance_test_timer_cb @ 0xc1cc208  (thumb)

void endurance_test_timer_cb(int param_1,int *param_2,short *param_3,int param_4,byte param_5)

{
  short sVar1;
  short sVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  short sVar23;
  int iVar24;
  int iVar25;
  short sVar26;
  int iVar27;
  undefined4 *puVar28;
  bool bVar29;
  short sStack_64;
  short sStack_62;
  short sStack_60;
  short sStack_5c;
  short sStack_5a;
  short sStack_58;
  short sStack_56;
  undefined1 auStack_54 [8];
  short sStack_4c;
  short sStack_4a;
  short sStack_48;
  short sStack_46;
  short *psStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  int iStack_38;
  undefined1 uStack_34;
  short *psStack_30;
  undefined1 uStack_2c;
  byte bStack_2b;
  
  uVar19 = (uint)param_5;
  FUN_0c1ba580(auStack_54,*(undefined4 *)(param_1 + 0xc));
  iVar6 = FUN_0c1c1a40(auStack_54);
  iVar16 = *param_2;
  func_0x0c066740(&psStack_44,0x1c);
  uStack_2c = *(undefined1 *)((int)param_2 + 0xd);
  bStack_2b = (byte)(((uint)*(byte *)((int)param_2 + 0xe) << 0x1c) >> 0x1c);
  psStack_44 = &sStack_5c;
  if (uVar19 == 3) {
    uVar19 = 6;
  }
  else if (((uVar19 != 6) && (uVar19 != 0xe)) && (uVar19 != 0x14)) {
    if (uVar19 < 0xf) {
      uVar19 = (0x7fa4U >> uVar19 & 1) + 4;
    }
    else {
      uVar19 = 4;
    }
  }
  if ((iVar6 == 0) && (iVar16 == 0x1000000)) {
    if (uVar19 == 4) {
      puStack_40 = (undefined4 *)param_4;
      if ((char)param_2[3] != '\0') goto LAB_0c1cc2e6;
    }
    else {
      if (uVar19 != 0xe) goto LAB_0c1cc2e6;
      iVar6 = func_0x0c1d7a44(&sStack_4c,param_3,*(undefined4 *)(param_1 + 0xc));
      if (iVar6 == 0) {
        return;
      }
      iStack_3c = param_2[2];
      uStack_34 = 2;
      puStack_40 = (undefined4 *)0x0;
      iStack_38 = param_4;
      psStack_30 = param_3;
    }
    psStack_44 = param_3;
    FUN_0c1c1d38(param_1,&psStack_44);
  }
  else {
LAB_0c1cc2e6:
    psVar13 = *(short **)(param_1 + 0xc);
    sVar1 = *param_3;
    sStack_58 = psVar13[2];
    sStack_5c = *psVar13;
    sVar4 = psVar13[3];
    sVar26 = psVar13[1];
    sVar2 = param_3[2];
    sVar5 = (sVar2 - sVar1) + 1;
    iVar14 = (int)sVar5;
    uVar17 = (uint)(short)((sStack_58 + 1) - sStack_5c);
    iVar15 = (int)(short)((param_3[3] + 1) - param_3[1]);
    sStack_5a = sVar26;
    sStack_56 = sVar4;
    uVar7 = func_0x0c1d78fc(uRam200bf4a4);
    uVar8 = func_0x0c1d79dc(&sStack_5c);
    if (uVar7 < uVar8) {
      uVar7 = uVar7 / uVar17;
    }
    else {
      uVar7 = (uint)(short)((sVar4 + 1) - sVar26);
    }
    iVar24 = uVar17 * uVar7;
    puVar9 = (undefined4 *)func_0x0c1d9b80(iVar24 * 4);
    iVar10 = func_0x0c1d9b80(iVar24);
    sVar4 = sStack_56;
    psStack_30 = &sStack_5c;
    if (uVar19 == 4) {
      iVar18 = *param_2;
      bVar29 = iVar18 != 0x1000000;
      if (bVar29) {
        iVar18 = 2;
      }
      uStack_34 = (undefined1)iVar18;
      if (!bVar29) {
        uStack_34 = 1;
      }
    }
    else {
      uStack_34 = 2;
    }
    iVar18 = (int)(short)(iVar14 << 2);
    sStack_56 = sStack_5a + -1 + (short)uVar7;
    puStack_40 = puVar9;
    iStack_38 = iVar10;
    while (sStack_5a <= sVar4) {
      FUN_0c1ba580(&sStack_4c,&sStack_5c);
      func_0x0c1d7a1e(&sStack_4c,(int)-*param_3,(int)-param_3[1]);
      if (iVar16 == 0x1000000) {
        if (uVar19 == 6) {
LAB_0c1cc59e:
          iVar25 = func_0x0c1d79dc(&sStack_4c);
          FUN_0c1c77d0(iVar10,iVar25);
          iVar12 = (int)sStack_4a;
          iVar27 = (int)(short)((sStack_48 + 1) - sStack_4c);
          iVar20 = param_4 + (iVar14 * iVar12 + (int)sStack_4c) * 4;
          puVar21 = puVar9;
          for (; iVar12 <= sStack_46; iVar12 = (int)(short)((short)iVar12 + 1)) {
            watch_breath(puVar21,iVar20,iVar27 * 4);
            iVar20 = iVar20 + iVar18;
            puVar21 = puVar21 + iVar27;
          }
          if (uVar19 == 6) {
            for (iVar12 = 0; iVar25 != iVar12; iVar12 = iVar12 + 1) {
              iVar27 = puVar9[iVar12];
              iVar20 = iVar27;
              if (iVar27 == -0xff0100) {
                iVar20 = iVar10;
              }
              if (iVar27 == -0xff0100) {
                *(undefined1 *)(iVar20 + iVar12) = 0;
              }
            }
          }
        }
        else if (uVar19 < 7) {
          if (uVar19 == 4) goto LAB_0c1cc59e;
          if (uVar19 == 5) {
            iVar12 = param_4 + (iVar14 * sStack_4a + (int)sStack_4c) * 4;
            uVar8 = (uint)(short)((sStack_48 + 1) - sStack_4c);
            iVar25 = iVar10;
            puVar21 = puVar9;
            for (sVar26 = 0; sVar26 < (short)((sStack_46 + 1) - sStack_4a); sVar26 = sVar26 + 1) {
              puVar28 = (undefined4 *)(iVar12 + -4);
              puVar22 = puVar21 + -1;
              for (iVar20 = 0; (int)(short)iVar20 < (int)uVar8; iVar20 = iVar20 + 1) {
                *(undefined1 *)(iVar25 + iVar20) = *(undefined1 *)((int)puVar28 + 7);
                puVar28 = puVar28 + 1;
                puVar22[1] = *puVar28;
                *(undefined1 *)((int)puVar22 + 7) = 0xff;
                puVar22 = puVar22 + 1;
              }
              puVar21 = puVar21 + uVar8;
              iVar25 = iVar25 + uVar8;
              iVar12 = iVar12 + (int)(short)(((sStack_4c - sStack_48) + (sVar2 - sVar1)) * 4) +
                                (uVar8 & ~((int)uVar8 >> 0x1f)) * 4;
            }
          }
        }
        else if (uVar19 == 0x14) {
          sVar26 = (sStack_46 + 1) - sStack_4a;
          iVar25 = (int)(short)((sStack_48 + 1) - sStack_4c);
          iVar12 = param_4 + (iVar14 * sStack_4a + (int)sStack_4c) * 4;
          puVar21 = puVar9;
          for (sVar23 = 0; sVar23 < sVar26; sVar23 = sVar23 + 1) {
            watch_breath(puVar21,iVar12);
            puVar21 = puVar21 + iVar25;
            iVar12 = iVar12 + iVar18;
          }
          iVar20 = (int)sVar5 * (int)sStack_4a + (int)sStack_4c + iVar14 * iVar15 * 4 + param_4;
          iVar12 = iVar10;
          for (sVar23 = 0; sVar23 < sVar26; sVar23 = sVar23 + 1) {
            watch_breath(iVar12,iVar20,iVar25);
            iVar12 = iVar12 + iVar25;
            iVar20 = iVar20 + iVar14;
          }
        }
      }
      else if (*(code **)(param_1 + 0x2c) == (code *)0x0) {
        func_0x0c1d97ec(2,0x2c681cd0,0x2b,0x2c68206e,0x2c681cf4);
      }
      else {
        (**(code **)(param_1 + 0x2c))
                  (param_1,&sStack_4c,param_4,iVar14,iVar15,iVar14,param_2,uVar19,puVar9,iVar10);
      }
      bVar3 = *(byte *)(param_2 + 3);
      if (2 < bVar3) {
        sStack_62 = (ushort)bVar3 * (ushort)*(byte *)((int)param_2 + 9);
        sStack_64 = (ushort)bVar3 * (ushort)*(byte *)((int)param_2 + 10);
        sStack_60 = (ushort)bVar3 * (ushort)*(byte *)(param_2 + 2);
        for (puVar21 = puVar9; puVar9 + iVar24 != puVar21; puVar21 = puVar21 + 1) {
          uVar11 = func_0x0c474616(&sStack_64,*(undefined1 *)puVar21,
                                   *(undefined1 *)((int)puVar21 + 1),
                                   *(undefined1 *)((int)puVar21 + 2),~bVar3);
          *puVar21 = uVar11;
        }
      }
      iVar25 = iVar10;
      sVar26 = sStack_5a;
      if (iVar6 != 0) {
        for (; (int)sVar26 <= (int)sStack_56; sVar26 = sVar26 + 1) {
          iVar12 = FUN_0c1c196c(iVar25,(int)sStack_5c,(int)sVar26,uVar17);
          if (iVar12 == 0) {
            func_0x0c066740(iVar25,uVar17);
            uStack_34 = 2;
          }
          else if (iVar12 == 2) {
            uStack_34 = 2;
          }
          iVar25 = iVar25 + uVar17;
        }
      }
      FUN_0c1c1d38(param_1,&psStack_44);
      sStack_5a = sStack_56 + 1;
      sStack_56 = sStack_56 + (short)uVar7;
      if (sVar4 <= sStack_56) {
        sStack_56 = sVar4;
      }
    }
    func_0x0c1d99dc(iVar10);
    func_0x0c1d99dc(puVar9);
  }
  return;
}


