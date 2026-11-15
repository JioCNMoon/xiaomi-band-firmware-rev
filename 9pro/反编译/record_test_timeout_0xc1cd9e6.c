// record_test_timeout @ 0xc1cd9e6  (thumb)

void record_test_timeout(int param_1,short *param_2,short *param_3)

{
  short sVar1;
  byte bVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  short sVar9;
  ushort uVar10;
  ushort uVar11;
  short sVar12;
  ushort *puVar13;
  byte *pbVar14;
  short sVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  ushort *puVar21;
  ushort *puVar22;
  undefined1 *puVar23;
  byte bVar24;
  ushort uVar25;
  short sVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  undefined1 *puVar32;
  short sVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  undefined1 *puVar38;
  short sVar39;
  int iVar40;
  int iVar41;
  ushort *puVar42;
  short sVar43;
  int iVar44;
  short sVar45;
  bool bVar46;
  undefined4 uStack_ec;
  short sStack_ac;
  int iStack_a0;
  short sStack_94;
  short sStack_92;
  short sStack_90;
  short sStack_8e;
  short sStack_8c;
  ushort uStack_8a;
  short sStack_88;
  ushort uStack_86;
  undefined1 auStack_84 [8];
  short sStack_7c;
  short sStack_7a;
  short sStack_78;
  short sStack_76;
  short sStack_74;
  ushort uStack_72;
  short sStack_70;
  ushort uStack_6e;
  short sStack_6c;
  short sStack_6a;
  short sStack_68;
  short sStack_66;
  short sStack_64;
  short sStack_62;
  short sStack_60;
  short sStack_5e;
  undefined4 uStack_4c;
  short sStack_48;
  short sStack_46;
  undefined4 uStack_44;
  int iStack_40;
  undefined1 uStack_3c;
  code *pcStack_38;
  byte bStack_34;
  undefined1 uStack_33;
  
  iVar27 = (int)param_2[0x22];
  if ((iVar27 == 0) || (bVar24 = *(byte *)(param_2 + 0x26), bVar24 < 3)) goto LAB_0c1ce222;
  sVar5 = param_2[0x25];
  sVar39 = param_2[0x23];
  sVar6 = param_2[0x24];
  if ((iVar27 == 1) && ((sVar5 < 1 && (sVar39 == 0 && sVar6 == 0)))) goto LAB_0c1ce222;
  sVar4 = *param_3;
  sVar33 = sVar5 + sVar39 + param_3[2];
  sStack_94 = (sVar4 + sVar39) - sVar5;
  sVar1 = param_3[1];
  sVar26 = (short)((uint)((iVar27 - (iVar27 >> 0x1f)) * 0x8000) >> 0x10);
  sVar9 = (sStack_94 - sVar26) + -1;
  sVar43 = sVar5 + sVar6 + param_3[3];
  iVar27 = (int)sVar9;
  sStack_92 = (sVar1 + sVar6) - sVar5;
  sVar15 = sVar33 + sVar26 + 1;
  uVar10 = (sStack_92 - sVar26) - 1;
  iVar18 = (int)sVar15;
  iVar28 = (int)(short)uVar10;
  uVar11 = sVar43 + sVar26 + 1;
  iVar29 = (int)(short)uVar11;
  if (0xfd < bVar24) {
    bVar24 = 0xff;
  }
  sStack_90 = sVar33;
  sStack_8e = sVar43;
  sStack_8c = sVar9;
  uStack_8a = uVar10;
  sStack_88 = sVar15;
  uStack_86 = uVar11;
  iStack_a0 = func_0x0c1d7a44(auStack_84,&sStack_8c,*(undefined4 *)(param_1 + 0xc));
  if (iStack_a0 == 0) goto LAB_0c1ce222;
  FUN_0c1ba580(&sStack_7c,param_3);
  func_0x0c1d79fc(&sStack_7c,0xffffffff);
  iVar16 = (int)(short)((sStack_76 + 1) - sStack_7a);
  iVar19 = (int)(short)((sStack_78 + 1) - sStack_7c);
  if (iVar16 <= iVar19) {
    iVar19 = iVar16;
  }
  iVar30 = (int)*param_2;
  iVar40 = (int)(short)((sVar33 - (sVar4 + sVar39)) + sVar5 + 1);
  iVar35 = (int)(short)((sVar43 - (sVar1 + sVar6)) + sVar5 + 1);
  iVar16 = iVar19 >> 1;
  if (iVar30 <= iVar19 >> 1) {
    iVar16 = iVar30;
  }
  if (iVar35 <= iVar40) {
    iVar40 = iVar35;
  }
  iVar19 = iVar40 >> 1;
  if (iVar30 <= iVar40 >> 1) {
    iVar19 = iVar30;
  }
  iVar30 = 0;
  iVar35 = param_2[0x22] + iVar19;
  puVar13 = (ushort *)func_0x0c1d9b80(iVar35 * iVar35 * 2);
  uVar25 = param_2[0x22];
  uVar34 = (uint)(short)uVar25;
  FUN_0c1ba580(&sStack_64,&sStack_94);
  uVar20 = uVar34 & 1;
  sStack_62 = (short)((uVar34 - ((int)uVar34 >> 0x1f)) * 0x8000 >> 0x10);
  sStack_60 = (uVar25 | 0xfffe) + sStack_62 + (short)iVar19;
  sStack_64 = sStack_60 + ((sStack_94 + -1) - sStack_90);
  sStack_62 = sStack_62 + 1;
  sStack_5e = sStack_62 + ((sStack_8e + 1) - sStack_92);
  iVar40 = iVar19 + uVar34;
  FUN_0c1c4b88(&uStack_4c,&sStack_64,iVar19,0);
  if (uVar34 != 1) {
    uVar34 = (int)uVar34 >> 1;
  }
  pbVar14 = (byte *)func_0x0c1d9b80(iVar40);
  sVar5 = (short)iVar40;
  puVar42 = puVar13;
  for (; iVar30 < iVar40; iVar30 = iVar30 + 1) {
    FUN_0c1c77d0(pbVar14,iVar40);
    iVar19 = (*uStack_4c)(pbVar14,0,(int)(short)iVar30,(int)sVar5,&uStack_4c);
    if (iVar19 == 0) {
      func_0x0c066740(puVar42,iVar40 * 2);
    }
    else {
      *puVar42 = (ushort)((int)((uint)*pbVar14 << 6) / (int)uVar34);
      pbVar17 = pbVar14;
      puVar22 = puVar42;
      while (puVar21 = puVar22 + 1, puVar42 + iVar40 != puVar21) {
        uVar31 = (uint)pbVar17[1];
        bVar46 = *pbVar17 != uVar31;
        if (bVar46) {
          uVar31 = (int)(uVar31 << 6) / (int)uVar34;
        }
        uVar25 = (ushort)uVar31;
        if (!bVar46) {
          uVar25 = *puVar22;
        }
        *puVar21 = uVar25;
        pbVar17 = pbVar17 + 1;
        puVar22 = puVar21;
      }
    }
    puVar42 = puVar42 + iVar40;
  }
  func_0x0c1d99dc(pbVar14);
  render_sport_list_item(&uStack_4c);
  iVar40 = iVar40 * iVar40;
  if (uVar34 == 1) {
    for (iVar19 = 0; iVar40 - iVar19 != 0; iVar19 = iVar19 + 1) {
      *(char *)((int)puVar13 + iVar19) = (char)(puVar13[iVar19] >> 6);
    }
  }
  else {
    FUN_0c1c840e((int)sVar5,uVar34,puVar13);
    uVar20 = uVar20 + uVar34;
    if (1 < (int)uVar20) {
      puVar42 = puVar13;
      while (puVar22 = puVar42, puVar13 + iVar40 != puVar22) {
        puVar42 = puVar22 + 1;
        uVar34 = (uint)*puVar22;
        if (uVar34 != 0) {
          if (uVar34 == 0xff) {
            *puVar22 = (ushort)(0x3fc0 / uVar20);
          }
          else {
            *puVar22 = (ushort)((uVar34 << 6) / uVar20);
          }
        }
      }
      FUN_0c1c840e((int)sVar5,uVar20,puVar13);
    }
    for (iVar19 = 0; iVar40 - iVar19 != 0; iVar19 = iVar19 + 1) {
      *(char *)((int)puVar13 + iVar19) = (char)puVar13[iVar19];
    }
  }
  iVar19 = FUN_0c1c1a40(&sStack_8c);
  if ((iVar19 == 0) && (param_2[1] == -0x100)) {
    uStack_ec = 0xffffffff;
  }
  else {
    FUN_0c1c4b88(&sStack_64,&sStack_7c,iVar16,1);
    uStack_ec = FUN_0c1c191c(&sStack_64,0);
    iStack_a0 = 0;
  }
  sVar5 = (sVar15 + 1) - sVar9;
  iVar19 = func_0x0c1d9b80((int)sVar5);
  func_0x0c066740(&uStack_4c,0x1c);
  uStack_44 = *(undefined4 *)(param_2 + 0x20);
  uStack_4c = (code *)&sStack_74;
  bStack_34 = *(byte *)(param_2 + 0x26);
  uStack_33 = (undefined1)param_2[1];
  sVar5 = sVar9 + sVar5 / 2;
  iVar40 = (uVar11 + 1) - (uint)uVar10;
  sVar39 = uVar10 + (short)((int)(short)iVar40 - (iVar40 * 0x10000 >> 0x1f) >> 1);
  iVar40 = (int)sVar39;
  sVar6 = (short)iVar35;
  sVar1 = sVar15 - sVar6;
  sVar4 = uVar10 + sVar6;
  sVar26 = sVar1 + 1;
  if ((int)(short)(sVar1 + 1) < (int)sVar5) {
    sVar26 = sVar5;
  }
  sVar33 = sVar4 + -1;
  if (iVar40 <= (short)(sVar4 + -1)) {
    sVar33 = sVar39;
  }
  sStack_74 = sVar26;
  uStack_72 = uVar10;
  sStack_70 = sVar15;
  uStack_6e = sVar33;
  iStack_40 = iVar19;
  pcStack_38 = uStack_4c;
  iVar30 = func_0x0c1d7a44(&sStack_6c,uStack_4c,*(undefined4 *)(param_1 + 0xc));
  sStack_ac = (short)iVar16;
  if (iVar30 != 0) {
    iVar30 = func_0x0c1d7bd4(&sStack_6c,&sStack_7c);
    sVar45 = sStack_68;
    sVar43 = sStack_6c;
    if (iVar30 == 0) {
      iVar44 = (int)sStack_6c;
      iVar30 = (int)(short)((sStack_68 + 1) - sStack_6c);
      if (iStack_a0 != 0) {
        func_0x0c1d7c66(&sStack_6c,&sStack_7c,(int)sStack_ac);
      }
      if (0 < iVar30) {
        sStack_70 = sVar45;
        iVar41 = (int)sStack_6a;
        sStack_74 = sVar43;
        iVar36 = iVar35 * (iVar41 - iVar28) + (iVar44 - ((iVar18 - iVar35) + 1)) + (int)puVar13;
        uStack_3c = 2;
        while (iVar41 <= sStack_66) {
          sVar43 = (short)iVar41;
          uStack_72 = sVar43;
          uStack_6e = sVar43;
          iVar37 = iVar36;
          if (iStack_a0 == 0) {
            watch_breath(iVar19,iVar36,iVar35);
            iVar41 = FUN_0c1c196c(iVar19,iVar44,iVar41,iVar30);
            iVar37 = iStack_40;
            if (iVar41 == 1) {
              uStack_3c = 2;
            }
            else {
              uStack_3c = (undefined1)iVar41;
            }
          }
          iStack_40 = iVar37;
          FUN_0c1c1d38(param_1,&uStack_4c);
          iVar36 = iVar36 + iVar35;
          iVar41 = (int)(short)(sVar43 + 1);
        }
      }
    }
  }
  sVar43 = uVar11 - sVar6;
  iVar30 = iVar40 + 1;
  if (iVar40 + 1 < (int)(short)(sVar43 + 1)) {
    iVar30 = (int)(short)(sVar43 + 1);
  }
  uVar7 = (undefined2)iVar30;
  sStack_74 = sVar26;
  uStack_72 = uVar7;
  sStack_70 = sVar15;
  uStack_6e = uVar11;
  iVar30 = func_0x0c1d7a44(&sStack_6c,&sStack_74,*(undefined4 *)(param_1 + 0xc));
  if (iVar30 != 0) {
    iVar30 = func_0x0c1d7bd4(&sStack_6c,&sStack_7c);
    sVar12 = sStack_68;
    sVar45 = sStack_6c;
    if (iVar30 == 0) {
      iVar44 = (int)sStack_6c;
      iVar30 = (int)(short)((sStack_68 + 1) - sStack_6c);
      if (iStack_a0 != 0) {
        func_0x0c1d7c66(&sStack_6c,&sStack_7c,(int)sStack_ac);
      }
      if (0 < iVar30) {
        sStack_70 = sVar12;
        iVar41 = (int)sStack_66;
        iVar36 = iVar35 * (iVar29 - iVar41) + (iVar44 - ((iVar18 - iVar35) + 1)) + (int)puVar13;
        sStack_74 = sVar45;
        uStack_3c = 2;
        iStack_40 = iVar19;
        while (sStack_6a <= iVar41) {
          sVar45 = (short)iVar41;
          uStack_72 = sVar45;
          uStack_6e = sVar45;
          iVar37 = iVar36;
          if (iStack_a0 == 0) {
            watch_breath(iVar19,iVar36,iVar35);
            iVar41 = FUN_0c1c196c(iVar19,iVar44,iVar41,iVar30);
            iVar37 = iStack_40;
            if (iVar41 == 1) {
              uStack_3c = 2;
            }
            else {
              uStack_3c = (undefined1)iVar41;
            }
          }
          iStack_40 = iVar37;
          FUN_0c1c1d38(param_1,&uStack_4c);
          iVar36 = iVar36 + iVar35;
          iVar41 = (int)(short)(sVar45 + -1);
        }
      }
    }
  }
  sVar6 = sVar9 + sVar6;
  sStack_74 = sVar6;
  uStack_72 = uVar10;
  sStack_70 = sVar1;
  uStack_6e = sVar33;
  iVar30 = func_0x0c1d7a44(&sStack_6c,&sStack_74,*(undefined4 *)(param_1 + 0xc));
  if (iVar30 != 0) {
    iVar30 = func_0x0c1d7bd4(&sStack_6c,&sStack_7c);
    sVar12 = sStack_68;
    sVar45 = sStack_6c;
    if (iVar30 == 0) {
      iVar36 = (int)sStack_6c;
      iVar30 = (int)sStack_6a;
      iVar44 = (int)(short)((sStack_68 + 1) - sStack_6c);
      if (iStack_a0 == 0) {
        iVar41 = iVar19;
        if (0 < iVar44) goto LAB_0c1cdee4;
      }
      else {
        func_0x0c1d7c66(&sStack_6c,&sStack_7c,(int)sStack_ac);
        if (0 < iVar44) {
          iVar41 = 0;
LAB_0c1cdee4:
          sStack_74 = sVar45;
          puVar42 = (ushort *)(iVar35 * (iVar30 - iVar28) + (int)puVar13);
          sStack_70 = sVar12;
          iStack_40 = iVar41;
          while (iVar30 <= sStack_66) {
            sVar45 = (short)iVar30;
            bVar2 = (byte)*puVar42;
            uStack_72 = sVar45;
            uStack_6e = sVar45;
            if (iStack_a0 == 0) {
              func_0x0c4349c0(iVar19,bVar2,iVar44);
              iVar30 = FUN_0c1c196c(iVar19,iVar36,iVar30,iVar44);
              if (iVar30 == 1) {
                iVar30 = 2;
              }
              uStack_3c = (undefined1)iVar30;
            }
            else {
              bStack_34 = bVar2;
              if (bVar24 != 0xff) {
                bStack_34 = (byte)((uint)((int)(short)(ushort)*(byte *)(param_2 + 0x26) *
                                         (int)(short)(ushort)bVar2) >> 8);
              }
            }
            FUN_0c1c1d38(param_1,&uStack_4c);
            puVar42 = (ushort *)((int)puVar42 + iVar35);
            iVar30 = (int)(short)(sVar45 + 1);
          }
        }
      }
    }
  }
  bStack_34 = *(byte *)(param_2 + 0x26);
  sStack_74 = sVar6;
  uStack_72 = uVar7;
  sStack_70 = sVar1;
  uStack_6e = uVar11;
  iVar30 = func_0x0c1d7a44(&sStack_6c,&sStack_74,*(undefined4 *)(param_1 + 0xc));
  if (iVar30 != 0) {
    iVar44 = (int)sStack_ac;
    iVar30 = func_0x0c1d7bd4(&sStack_6c,&sStack_7c,iVar44);
    sVar12 = sStack_68;
    sVar45 = sStack_6c;
    if (iVar30 == 0) {
      iVar36 = (int)sStack_6c;
      iVar30 = (int)(short)((sStack_68 + 1) - sStack_6c);
      if (0 < iVar30) {
        iVar41 = iVar19;
        if (iStack_a0 != 0) {
          func_0x0c1d7c66(&sStack_6c,&sStack_7c,iVar44);
          iVar41 = 0;
        }
        iVar37 = (int)sStack_66;
        puVar42 = (ushort *)(iVar35 * (iVar29 - iVar37) + (int)puVar13);
        sStack_74 = sVar45;
        sStack_70 = sVar12;
        iStack_40 = iVar41;
        while (sStack_6a <= iVar37) {
          sVar45 = (short)iVar37;
          uStack_72 = sVar45;
          uStack_6e = sVar45;
          if (iStack_a0 == 0) {
            func_0x0c4349c0(iVar19,(byte)*puVar42,iVar30);
            iVar41 = FUN_0c1c196c(iVar19,iVar36,iVar37,iVar30);
            if (iVar41 == 1) {
              iVar41 = 2;
            }
            uStack_3c = (undefined1)iVar41;
          }
          else {
            func_0x0c1d7c66(&sStack_6c,&sStack_7c,iVar44);
            bStack_34 = (byte)*puVar42;
            if (bVar24 != 0xff) {
              bStack_34 = (byte)((uint)((int)(short)(ushort)bStack_34 *
                                       (int)(short)(ushort)*(byte *)(param_2 + 0x26)) >> 8);
            }
          }
          FUN_0c1c1d38(param_1,&uStack_4c);
          puVar42 = (ushort *)((int)puVar42 + iVar35);
          iVar37 = (int)(short)(sVar45 + -1);
        }
      }
    }
  }
  bStack_34 = (byte)param_2[0x26];
  sVar45 = sVar4;
  if (iVar40 < sVar4) {
    sVar45 = sVar39 + 1;
  }
  if (iVar40 < sVar43) {
    sVar39 = sVar43;
  }
  sStack_74 = sVar26;
  uStack_72 = sVar45;
  sStack_70 = sVar15;
  uStack_6e = sVar39;
  iVar40 = func_0x0c1d7a44(&sStack_6c,&sStack_74,*(undefined4 *)(param_1 + 0xc));
  if (iVar40 != 0) {
    iVar40 = func_0x0c1d7bd4(&sStack_6c,&sStack_7c);
    sVar26 = sStack_68;
    sVar15 = sStack_6c;
    if (iVar40 == 0) {
      iVar44 = (int)sStack_6c;
      iVar40 = iVar35 * (iVar35 + -1) + (iVar44 - ((iVar18 - iVar35) + 1)) + (int)puVar13;
      iVar30 = (int)(short)((sStack_68 + 1) - sStack_6c);
      iVar18 = iVar19;
      if (iStack_a0 != 0) {
        func_0x0c1d7c66(&sStack_6c,&sStack_7c,(int)sStack_ac);
        iVar18 = iVar40;
      }
      iStack_40 = iVar18;
      if (0 < iVar30) {
        sStack_70 = sVar26;
        sStack_74 = sVar15;
        uStack_3c = 2;
        for (sVar15 = sStack_6a; (int)sVar15 <= (int)sStack_66; sVar15 = sVar15 + 1) {
          uStack_72 = sVar15;
          uStack_6e = sVar15;
          if (iStack_a0 == 0) {
            watch_breath(iVar19,iVar40,iVar30);
            iVar18 = FUN_0c1c196c(iVar19,iVar44,(int)sVar15);
            if (iVar18 == 1) {
              uStack_3c = 2;
            }
            else {
              uStack_3c = (undefined1)iVar18;
            }
          }
          FUN_0c1c1d38(param_1,&uStack_4c);
        }
      }
    }
  }
  puVar32 = (undefined1 *)((int)puVar13 + -1);
  for (sVar15 = 0; sVar15 < iVar35; sVar15 = sVar15 + 1) {
    puVar38 = puVar32 + iVar35;
    for (puVar23 = puVar38; (int)puVar38 - (int)puVar23 < iVar35 / 2; puVar23 = puVar23 + -1) {
      puVar32 = puVar32 + 1;
      uVar3 = *puVar32;
      *puVar32 = *puVar23;
      *puVar23 = uVar3;
    }
    puVar32 = puVar38;
  }
  iVar18 = sVar5 + -1;
  if ((short)(sVar6 + -1) <= iVar18) {
    iVar18 = (int)(short)(sVar6 + -1);
  }
  uVar8 = (undefined2)iVar18;
  sStack_74 = sVar9;
  uStack_72 = sVar45;
  sStack_70 = uVar8;
  uStack_6e = sVar39;
  iVar18 = func_0x0c1d7a44(&sStack_6c,&sStack_74,*(undefined4 *)(param_1 + 0xc));
  if (iVar18 != 0) {
    iVar18 = func_0x0c1d7bd4(&sStack_6c,&sStack_7c);
    sVar39 = sStack_68;
    sVar5 = sStack_6c;
    if (iVar18 == 0) {
      iVar44 = (int)sStack_6c;
      iVar30 = iVar35 * (iVar35 + -1) + (iVar44 - iVar27) + (int)puVar13;
      iVar40 = (int)(short)((sStack_68 + 1) - sStack_6c);
      iVar18 = iVar19;
      if (iStack_a0 != 0) {
        func_0x0c1d7c66(&sStack_6c,&sStack_7c,(int)sStack_ac);
        iVar18 = iVar30;
      }
      iStack_40 = iVar18;
      if (0 < iVar40) {
        sStack_70 = sVar39;
        sStack_74 = sVar5;
        uStack_3c = 2;
        for (sVar5 = sStack_6a; (int)sVar5 <= (int)sStack_66; sVar5 = sVar5 + 1) {
          uStack_72 = sVar5;
          uStack_6e = sVar5;
          if (iStack_a0 == 0) {
            watch_breath(iVar19,iVar30,iVar40);
            iVar18 = FUN_0c1c196c(iVar19,iVar44,(int)sVar5,iVar40);
            if (iVar18 == 1) {
              uStack_3c = 2;
            }
            else {
              uStack_3c = (undefined1)iVar18;
            }
          }
          FUN_0c1c1d38(param_1,&uStack_4c);
        }
      }
    }
  }
  sStack_74 = sVar9;
  uStack_72 = uVar10;
  sStack_70 = uVar8;
  uStack_6e = sVar33;
  iVar18 = func_0x0c1d7a44(&sStack_6c,&sStack_74,*(undefined4 *)(param_1 + 0xc));
  if (iVar18 != 0) {
    iVar18 = func_0x0c1d7bd4(&sStack_6c,&sStack_7c);
    sVar39 = sStack_68;
    sVar5 = sStack_6c;
    if (iVar18 == 0) {
      iVar30 = (int)sStack_6c;
      iVar18 = (int)sStack_6a;
      iVar40 = (int)(short)((sStack_68 + 1) - sStack_6c);
      if (iStack_a0 != 0) {
        func_0x0c1d7c66(&sStack_6c,&sStack_7c,(int)sStack_ac);
      }
      iStack_40 = iVar19;
      if (0 < iVar40) {
        sStack_70 = sVar39;
        sStack_74 = sVar5;
        iVar28 = iVar35 * (iVar18 - iVar28) + (iVar30 - iVar27) + (int)puVar13;
        uStack_3c = 2;
        while (iVar18 <= sStack_66) {
          sVar5 = (short)iVar18;
          uStack_72 = sVar5;
          uStack_6e = sVar5;
          iVar44 = iVar28;
          if (iStack_a0 == 0) {
            watch_breath(iVar19,iVar28,iVar35);
            iVar18 = FUN_0c1c196c(iVar19,iVar30,iVar18,iVar40);
            iVar44 = iStack_40;
            if (iVar18 == 1) {
              uStack_3c = 2;
            }
            else {
              uStack_3c = (undefined1)iVar18;
            }
          }
          iStack_40 = iVar44;
          FUN_0c1c1d38(param_1,&uStack_4c);
          iVar28 = iVar28 + iVar35;
          iVar18 = (int)(short)(sVar5 + 1);
        }
      }
    }
  }
  sStack_74 = sVar9;
  uStack_72 = uVar7;
  sStack_70 = uVar8;
  uStack_6e = uVar11;
  iVar18 = func_0x0c1d7a44(&sStack_6c,&sStack_74,*(undefined4 *)(param_1 + 0xc));
  if (iVar18 != 0) {
    iVar18 = func_0x0c1d7bd4(&sStack_6c,&sStack_7c);
    sVar39 = sStack_68;
    sVar5 = sStack_6c;
    if (iVar18 == 0) {
      iVar40 = (int)sStack_6c;
      iVar18 = (int)sStack_66;
      iVar28 = (int)(short)((sStack_68 + 1) - sStack_6c);
      if (iStack_a0 != 0) {
        func_0x0c1d7c66(&sStack_6c,&sStack_7c,(int)sStack_ac);
      }
      if (0 < iVar28) {
        sStack_70 = sVar39;
        sStack_74 = sVar5;
        iVar27 = iVar35 * (iVar29 - iVar18) + (iVar40 - iVar27) + (int)puVar13;
        uStack_3c = 2;
        iStack_40 = iVar19;
        while (sStack_6a <= iVar18) {
          sVar5 = (short)iVar18;
          uStack_72 = sVar5;
          uStack_6e = sVar5;
          iVar29 = iVar27;
          if (iStack_a0 == 0) {
            watch_breath(iVar19,iVar27,iVar35);
            iVar18 = FUN_0c1c196c(iVar19,iVar40,iVar18,iVar28);
            iVar29 = iStack_40;
            if (iVar18 == 1) {
              uStack_3c = 2;
            }
            else {
              uStack_3c = (undefined1)iVar18;
            }
          }
          iStack_40 = iVar29;
          FUN_0c1c1d38(param_1,&uStack_4c);
          iVar27 = iVar27 + iVar35;
          iVar18 = (int)(short)(sVar5 + -1);
        }
      }
    }
  }
  sStack_74 = sVar6;
  uStack_72 = sVar4;
  sStack_70 = sVar1;
  uStack_6e = sVar43;
  iStack_40 = iVar19;
  iVar27 = func_0x0c1d7a44(&sStack_6c,&sStack_74,*(undefined4 *)(param_1 + 0xc));
  if ((iVar27 != 0) && (iVar27 = func_0x0c1d7bd4(&sStack_6c,&sStack_7c,iVar16), iVar27 == 0)) {
    iVar27 = (int)(short)((sStack_68 + 1) - sStack_6c);
    if (0 < iVar27) {
      sStack_74 = sStack_6c;
      sStack_70 = sStack_68;
      for (sVar5 = sStack_6a; (int)sVar5 <= (int)sStack_66; sVar5 = sVar5 + 1) {
        uStack_72 = sVar5;
        uStack_6e = sVar5;
        FUN_0c1c77d0(iVar19,iVar27);
        uStack_3c = FUN_0c1c196c(iVar19,(int)sStack_6c,(int)sVar5,iVar27);
        FUN_0c1c1d38(param_1,&uStack_4c);
      }
    }
  }
  if (iStack_a0 == 0) {
    render_sport_list_item(&sStack_64);
    render_devices_list(uStack_ec);
  }
  func_0x0c1d99dc(puVar13);
  func_0x0c1d99dc(iVar19);
LAB_0c1ce222:
  record_test_stop_btn_event_cb(param_1,param_2,param_3);
  FUN_0c1c7a8c(param_1,param_2,param_3);
  bVar24 = *(byte *)(param_2 + 0x19);
  if ((((2 < bVar24) && (sVar5 = param_2[0x18], sVar5 != 0)) &&
      ((*(byte *)((int)param_2 + 0x33) & 0x3e) != 0)) &&
     (-1 < (int)((uint)*(byte *)((int)param_2 + 0x33) << 0x1f))) {
    iVar27 = (int)(short)((param_3[2] + 1) - *param_3);
    iVar18 = (int)(short)((param_3[3] + 1) - param_3[1]);
    if (iVar18 <= iVar27) {
      iVar27 = iVar18;
    }
    iVar18 = iVar27 >> 1;
    if ((int)*param_2 <= iVar27 >> 1) {
      iVar18 = (int)*param_2;
    }
    FUN_0c1ba580(&uStack_4c,param_3);
    sVar6 = (short)iVar18;
    uVar20 = ((uint)*(byte *)((int)param_2 + 0x33) << 0x1a) >> 0x1b;
    bVar46 = -1 < (int)((uint)*(byte *)((int)param_2 + 0x33) << 0x1c);
    sVar39 = sVar5;
    if (bVar46) {
      sVar39 = sVar5 + sVar6;
    }
    if (bVar46) {
      sVar39 = -sVar39;
    }
    sVar1 = sVar5;
    if (-1 < (int)(uVar20 << 0x1c)) {
      sVar1 = -(sVar5 + sVar6);
    }
    sStack_48 = sStack_48 - sVar1;
    sVar1 = sVar5;
    if (-1 < (int)(uVar20 << 0x1e)) {
      sVar1 = -(sVar5 + sVar6);
    }
    uStack_4c = (code *)CONCAT22(sVar1 + uStack_4c._2_2_,sVar39 + (short)uStack_4c);
    sVar39 = sVar5;
    if (-1 < (int)(uVar20 << 0x1f)) {
      sVar39 = -(sVar5 + sVar6);
    }
    sStack_46 = sStack_46 - sVar39;
    check_tp_test_result
              (param_1,param_3,&uStack_4c,iVar18,
               (int)(short)(sVar6 - sVar5) & ~((int)(short)(sVar6 - sVar5) >> 0x1f),
               *(undefined4 *)(param_2 + 0x16),bVar24,(char)param_2[1]);
  }
  bVar24 = *(byte *)(param_2 + 0x1e);
  if ((2 < bVar24) && (sVar5 = param_2[0x1c], sVar5 != 0)) {
    FUN_0c1ba580(&sStack_64,param_3);
    sVar39 = param_2[0x1d] + -1;
    sStack_60 = sStack_60 + sVar39;
    sStack_5e = sStack_5e + sVar39;
    iVar27 = (int)(short)(sStack_60 + (1 - sStack_64) + sVar39);
    iVar18 = (int)(short)(sStack_5e + sVar39 + (1 - sStack_62));
    sStack_64 = sStack_64 - sVar39;
    sStack_62 = sStack_62 - sVar39;
    FUN_0c1ba580(&uStack_4c,&sStack_64);
    if (iVar18 <= iVar27) {
      iVar27 = iVar18;
    }
    sStack_48 = sStack_48 + sVar5;
    uStack_4c = (code *)CONCAT22(uStack_4c._2_2_ - sVar5,(short)uStack_4c - sVar5);
    sStack_46 = sStack_46 + sVar5;
    iVar18 = iVar27 >> 1;
    if ((int)*param_2 <= iVar27 >> 1) {
      iVar18 = (int)*param_2;
    }
    check_tp_test_result
              (param_1,&uStack_4c,&sStack_64,(int)(short)(sVar5 + (short)iVar18),iVar18,
               *(undefined4 *)(param_2 + 0x1a),bVar24,(char)param_2[1]);
  }
  return;
}


