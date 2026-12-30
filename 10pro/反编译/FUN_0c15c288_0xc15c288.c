// FUN_0c15c288 @ 0xc15c288  (thumb)

uint * FUN_0c15c288(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4,
                   uint *param_5,uint *param_6,byte param_7)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *extraout_r1;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  byte *pbVar14;
  uint *puVar15;
  uint *puVar16;
  char *pcVar17;
  int iVar18;
  byte *pbVar19;
  char *unaff_r9;
  undefined1 *unaff_r10;
  undefined1 *puVar20;
  int *piVar21;
  int *unaff_r11;
  uint uVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined4 *puStack_2e4;
  undefined1 uStack_2d2;
  undefined1 uStack_2d1;
  int iStack_2d0;
  undefined1 auStack_2cc [4];
  int iStack_2c8;
  int iStack_2c4;
  int iStack_2c0;
  uint uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  uint uStack_2b0;
  uint uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 *puStack_2a4;
  uint uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  int iStack_294;
  int iStack_290;
  undefined4 uStack_28c;
  undefined *puStack_288;
  undefined4 uStack_284;
  uint *puStack_224;
  uint *puStack_220;
  uint *puStack_21c;
  undefined1 *puStack_218;
  uint uStack_214;
  char *pcStack_210;
  undefined1 *puStack_20c;
  int *piStack_208;
  undefined4 uStack_204;
  undefined8 uStack_200;
  uint *puStack_1f8;
  uint *puStack_1f4;
  uint *puStack_1f0;
  char **ppcStack_1ec;
  uint uStack_1e8;
  uint *puStack_1e4;
  uint *puStack_1e0;
  uint *puStack_1dc;
  char *pcStack_1d8;
  undefined1 auStack_1d0 [4];
  int iStack_1cc;
  uint *puStack_1c8;
  uint *puStack_1c4;
  uint *puStack_1c0;
  char *pcStack_1bc;
  char *pcStack_1b8;
  uint *puStack_1b4;
  uint uStack_1b0;
  char *pcStack_1ac;
  byte bStack_1a6;
  byte bStack_1a5;
  char *pcStack_1a4;
  undefined4 uStack_1a0;
  undefined1 auStack_19c [4];
  char *pcStack_198;
  int iStack_194;
  int iStack_190;
  uint uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  uint uStack_17c;
  undefined4 uStack_178;
  uint uStack_174;
  uint uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  int iStack_160;
  char acStack_15c [100];
  char acStack_f8 [100];
  undefined1 auStack_94 [104];
  
  puVar16 = (uint *)(uint)param_7;
  pcStack_1a4 = acStack_15c;
  uStack_200 = CONCAT44(param_2,param_1);
  puStack_1c4 = puVar16;
  puStack_1b4 = param_4;
  pcStack_1ac = (char *)param_6;
  uVar3 = FUN_0c12a8bc(pcStack_1a4,100,0x2cb2cbf8);
  if (uVar3 < 100) {
    pcStack_1bc = (char *)0x0;
    unaff_r9 = acStack_f8;
    pcStack_1b8 = (char *)0x0;
    pcVar10 = pcStack_1bc;
LAB_0c15c2fe:
    pcStack_1bc = pcVar10;
    FUN_0c14bd84(&uStack_1a0,pcStack_1ac);
    unaff_r11 = (int *)rCF(uStack_1a0);
    pcVar10 = pcStack_1a4 + uVar3;
    if (*(code **)(*unaff_r11 + 0x20) == (code *)&UNK_0c20e981) {
      if (pcStack_1a4 != pcVar10) {
        if ((uVar3 - 1 < 6) || ((uint)((int)unaff_r9 - (int)(pcStack_1a4 + 1)) < 3)) {
          pcVar10 = pcStack_1a4 + -1;
          pcVar5 = unaff_r9;
          do {
            pcVar10 = pcVar10 + 1;
            pcVar11 = pcVar5 + 1;
            *pcVar5 = *pcVar10;
            pcVar5 = pcVar11;
          } while (unaff_r9 + uVar3 != pcVar11);
        }
        else {
          uVar9 = uVar3 & 0xfffffffc;
          pcVar17 = unaff_r9 + uVar9;
          pcVar5 = pcStack_1a4;
          pcVar11 = unaff_r9;
          do {
            pcVar13 = pcVar11 + 4;
            *(undefined4 *)pcVar11 = *(undefined4 *)pcVar5;
            pcVar5 = pcVar5 + 4;
            pcVar11 = pcVar13;
          } while (pcVar17 != pcVar13);
          if (((uVar9 != uVar3) &&
              (*pcVar17 = pcStack_1a4[uVar3 & 0xfffffffc], pcVar10 != pcStack_1a4 + uVar9 + 1)) &&
             (pcVar17[1] = pcStack_1a4[uVar9 + 1], pcVar10 != pcStack_1a4 + uVar9 + 2)) {
            pcVar17[2] = pcStack_1a4[uVar9 + 2];
          }
        }
        goto joined_r0x0c15c354;
      }
LAB_0c15c51c:
      uStack_1b0 = 0;
    }
    else {
      (**(code **)(*unaff_r11 + 0x20))();
joined_r0x0c15c354:
      if ((int)uVar3 < 1) goto LAB_0c15c51c;
      uStack_1b0 = (uint)(*pcStack_1a4 == '-');
    }
    puVar16 = &uStack_18c;
    puVar15 = &uStack_180;
    param_4 = &uStack_174;
    ppcStack_1ec = &pcStack_198;
    uStack_200 = CONCAT44(&bStack_1a5,&bStack_1a6);
    uStack_18c = 0;
    uStack_188 = 0;
    uStack_180 = 0;
    uStack_17c = 0;
    uStack_174 = 0;
    uStack_170 = 0;
    uStack_184 = 0;
    uStack_178 = 0;
    uStack_16c = 0;
    puStack_1f8 = puVar16;
    puStack_1f4 = puVar15;
    puStack_1f0 = param_4;
    FUN_0c15be78(param_5,uStack_1b0,&uStack_1a0,auStack_19c);
    if ((int)pcStack_198 < (int)uVar3) {
      uVar8 = uStack_170;
      if ((uStack_174 & 1) == 0) {
        uVar8 = (uint)((byte)uStack_174 >> 1);
      }
      bVar23 = (uStack_180 & 1) != 0;
      uVar9 = uStack_180 & 0xff;
      if (bVar23) {
        uVar9 = uStack_17c;
      }
      if (!bVar23) {
        uVar9 = uVar9 >> 1;
      }
      pcVar10 = (char *)((uVar3 * 2 - (int)pcStack_198) + 1 + uVar8 + uVar9);
    }
    else {
      uVar8 = uStack_174 << 0x1f;
      bVar23 = -1 < (int)uVar8;
      if (bVar23) {
        uVar8 = (uint)((byte)uStack_174 >> 1);
      }
      if (!bVar23) {
        uVar8 = uStack_170;
      }
      uVar9 = uStack_17c;
      if (-1 < (int)((uStack_180 & 0xff) << 0x1f)) {
        uVar9 = (uStack_180 & 0xff) >> 1;
      }
      pcVar10 = pcStack_198 + uVar9 + uVar8 + 2;
    }
    puStack_1e4 = puVar16;
    puStack_1e0 = puVar15;
    puStack_1dc = param_4;
    if (pcVar10 < (char *)0x65) {
      pcStack_1d8 = pcStack_198;
      puStack_1f0 = (uint *)auStack_19c;
      puStack_1f4 = (uint *)uStack_1b0;
      uStack_1e8 = (uint)bStack_1a5;
      ppcStack_1ec = (char **)(uint)bStack_1a6;
      uStack_200 = CONCAT44(unaff_r9 + uVar3,unaff_r9);
      puStack_1f8 = (uint *)unaff_r11;
      FUN_0c15bfb0(auStack_94,&iStack_194,&iStack_190,*(undefined4 *)(pcStack_1ac + 4));
      uStack_1b0 = iStack_190;
      puStack_1c0 = puStack_1b4;
      puVar16 = puStack_1b4;
      if (puStack_1b4 == (uint *)0x0) goto LAB_0c15c486;
      unaff_r10 = (undefined1 *)0x0;
      puVar20 = auStack_94;
      iVar6 = iStack_194;
LAB_0c15c448:
      iVar12 = *(int *)(pcStack_1ac + 0xc);
      iVar18 = uStack_1b0 - (int)puVar20;
      puVar16 = (uint *)(iVar6 - (int)puVar20);
      puStack_1c0 = puStack_1b4;
      if (iVar18 < iVar12) {
        if (((int)puVar16 < 1) ||
           (iStack_1cc = iVar12, puStack_1c8 = puVar16,
           puVar16 = (uint *)(**(code **)(*puStack_1b4 + 0x30))(puStack_1b4,puVar20),
           iVar12 = iStack_1cc, puVar16 == puStack_1c8)) {
          iVar12 = iVar12 - iVar18;
          if (iVar12 < 0xb) {
            uStack_168 = CONCAT31(uStack_168._1_3_,(char)iVar12 * '\x02');
            iVar18 = (int)&uStack_168 + 1;
          }
          else {
            uVar3 = iVar12 + 0x10U & 0xfffffff0;
            iVar18 = FUN_0c689664(uVar3);
            uStack_168 = uVar3 | 1;
            iStack_164 = iVar12;
            iStack_160 = iVar18;
          }
          uVar24 = func_0x0c4c8980(iVar18,puStack_1c4,iVar12);
          *(undefined1 *)((int)uVar24 + iVar12) = 0;
          bVar23 = (int)(uStack_168 << 0x1f) < 0;
          iVar18 = (int)((ulonglong)uVar24 >> 0x20);
          if (bVar23) {
            iVar18 = iStack_160;
          }
          if (!bVar23) {
            iVar18 = (int)&uStack_168 + 1;
          }
          iVar18 = (**(code **)(*puStack_1b4 + 0x30))(puStack_1b4,iVar18,iVar12);
          if (iVar18 == iVar12) {
            if ((int)((uStack_168 & 0xff) << 0x1f) < 0) {
              FUN_0c688864(iStack_160,uStack_168 & 0xfffffffe);
            }
            goto LAB_0c15c462;
          }
          if ((int)((uStack_168 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_160,uStack_168 & 0xfffffffe);
          }
        }
LAB_0c15c5fa:
        puStack_1c0 = (uint *)0x0;
      }
      else {
        if ((0 < (int)puVar16) &&
           (puStack_1c4 = puVar16,
           puVar16 = (uint *)(**(code **)(*puStack_1b4 + 0x30))(puStack_1b4,puVar20),
           puVar16 != puStack_1c4)) goto LAB_0c15c5fa;
LAB_0c15c462:
        iVar12 = uStack_1b0 - iVar6;
        if ((0 < iVar12) &&
           (iVar6 = (**(code **)(*puStack_1b4 + 0x30))(puStack_1b4,iVar6,iVar12), iVar12 != iVar6))
        goto LAB_0c15c5fa;
        pcStack_1ac[0xc] = '\0';
        pcStack_1ac[0xd] = '\0';
        pcStack_1ac[0xe] = '\0';
        pcStack_1ac[0xf] = '\0';
      }
      puVar16 = puStack_1c0;
      if (unaff_r10 == (undefined1 *)0x0) goto LAB_0c15c486;
    }
    else {
      puStack_1c0 = (uint *)pcStack_198;
      unaff_r10 = (undefined1 *)report_screen_on_count_power_event();
      param_6 = puStack_1c0;
      if (unaff_r10 == (undefined1 *)0x0) goto LAB_0c15c6d4;
      pcStack_1d8 = (char *)puStack_1c0;
      puStack_1f0 = (uint *)auStack_19c;
      puStack_1f4 = (uint *)uStack_1b0;
      uStack_1e8 = (uint)bStack_1a5;
      ppcStack_1ec = (char **)(uint)bStack_1a6;
      uStack_200 = CONCAT44(unaff_r9 + uVar3,unaff_r9);
      puStack_1f8 = (uint *)unaff_r11;
      FUN_0c15bfb0(unaff_r10,&iStack_194,&iStack_190,*(undefined4 *)(pcStack_1ac + 4));
      uStack_1b0 = iStack_190;
      puStack_1c0 = puStack_1b4;
      puVar20 = unaff_r10;
      iVar6 = iStack_194;
      if (puStack_1b4 != (uint *)0x0) goto LAB_0c15c448;
    }
    puVar16 = puStack_1c0;
    aod_alarm_cb(unaff_r10);
LAB_0c15c486:
    if ((int)(uStack_174 << 0x1f) < 0) {
      FUN_0c688864(uStack_16c,uStack_174 & 0xfffffffe);
    }
    if ((int)(uStack_180 << 0x1f) < 0) {
      FUN_0c688864(uStack_178,uStack_180 & 0xfffffffe);
    }
    if ((int)(uStack_18c << 0x1f) < 0) {
      FUN_0c688864(uStack_184,uStack_18c & 0xfffffffe);
    }
    FUN_0c150fa0(&uStack_1a0);
    if (pcStack_1bc != (char *)0x0) {
      aod_alarm_cb(pcStack_1bc);
    }
    if (pcStack_1b8 != (char *)0x0) {
      aod_alarm_cb(pcStack_1b8);
    }
    return puVar16;
  }
  uVar4 = FUN_0c150db8();
  uVar9 = 0x2cb2cbf8;
  uStack_200 = CONCAT44(param_2,param_1);
  uVar3 = FUN_0c150d38(&pcStack_1a4,uVar4,0x2cb2cbf8);
  puVar15 = param_5;
  if (uVar3 != 0xffffffff) {
    pcStack_1b8 = pcStack_1a4;
    param_6 = (uint *)pcStack_1a4;
    unaff_r9 = (char *)report_screen_on_count_power_event();
    pcVar10 = unaff_r9;
    if (unaff_r9 != (char *)0x0) goto LAB_0c15c2fe;
  }
LAB_0c15c6d4:
  uVar4 = 0xc15c6d9;
  FUN_0c15cc3c();
  uVar2 = (undefined1)uStack_200;
  pbVar19 = uStack_200._4_4_;
  puStack_224 = puVar15;
  puStack_220 = param_4;
  puStack_21c = puVar16;
  puStack_218 = auStack_1d0;
  uStack_214 = uVar3;
  pcStack_210 = unaff_r9;
  puStack_20c = unaff_r10;
  piStack_208 = unaff_r11;
  uStack_204 = uVar4;
  FUN_0c14bd84(&iStack_2d0,param_6);
  uStack_284 = 0;
  uStack_28c = 0x200f7174;
  puStack_288 = &UNK_0c20f601;
  if (iRam200f7174 != -1) {
    puStack_2a4 = &uStack_28c;
    uStack_298 = &puStack_2a4;
    FUN_0c15cbc0(0x200f7174,&uStack_298,&UNK_0c20f5dd);
  }
  if (((uint)(*(int *)(iStack_2d0 + 0xc) - *(int *)(iStack_2d0 + 8) >> 2) <= iRam200f7178 - 1U) ||
     (piVar21 = *(int **)(*(int *)(iStack_2d0 + 8) + (iRam200f7178 - 1U) * 4), piVar21 == (int *)0x0
     )) goto LAB_0c15ca34;
  bVar1 = *pbVar19;
  uVar3 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    if (bVar1 >> 1 != 0) {
      pbVar14 = pbVar19 + 1;
      goto LAB_0c15c822;
    }
  }
  else {
    uVar3 = *(uint *)(pbVar19 + 4);
    if (uVar3 != 0) {
      pbVar14 = *(byte **)(pbVar19 + 8);
LAB_0c15c822:
      bVar1 = *pbVar14;
      if (*(code **)(*piVar21 + 0x1c) == (code *)&UNK_0c20e971) {
        uVar3 = 0x2d;
      }
      else {
        uVar3 = (**(code **)(*piVar21 + 0x1c))(piVar21,0x2d);
      }
      uVar3 = (uint)(bVar1 == uVar3);
    }
  }
  uStack_2bc = 0;
  uStack_2b0 = 0;
  puStack_2a4 = (undefined4 *)0x0;
  uStack_2b8 = 0;
  uStack_2b4 = 0;
  uStack_2ac = 0;
  uStack_2a8 = 0;
  uStack_2a0 = 0;
  uStack_29c = 0;
  FUN_0c15be78(uVar9,uVar3,&iStack_2d0,auStack_2cc,&uStack_2d2,&uStack_2d1,&uStack_2bc,&uStack_2b0,
               &puStack_2a4,&iStack_2c8);
  bVar1 = *pbVar19;
  uVar9 = (uint)bVar1;
  bVar23 = (bVar1 & 1) != 0;
  if (bVar23) {
    uVar9 = *(uint *)(pbVar19 + 4);
  }
  if (!bVar23) {
    uVar9 = uVar9 >> 1;
  }
  if (iStack_2c8 < (int)uVar9) {
    uVar8 = uStack_2a0;
    if (((uint)puStack_2a4 & 1) == 0) {
      uVar8 = (uint)((byte)puStack_2a4 >> 1);
    }
    bVar23 = (uStack_2b0 & 1) != 0;
    uVar22 = uStack_2b0 & 0xff;
    if (bVar23) {
      uVar22 = uStack_2ac;
    }
    if (!bVar23) {
      uVar22 = uVar22 >> 1;
    }
    if (100 < uVar8 + (uVar9 * 2 - iStack_2c8) + 1 + uVar22) goto LAB_0c15c7f8;
LAB_0c15c862:
    puStack_2e4 = (undefined4 *)0x0;
    uVar4 = *(undefined4 *)((int)param_6 + 4);
    puVar7 = &uStack_28c;
    if ((bVar1 & 1) != 0) goto LAB_0c15c874;
LAB_0c15c814:
    pbVar19 = pbVar19 + 1;
  }
  else {
    uVar8 = uStack_2a0;
    if (((uint)puStack_2a4 & 1) == 0) {
      uVar8 = (uint)((byte)puStack_2a4 >> 1);
    }
    bVar23 = (int)((uStack_2b0 & 0xff) << 0x1f) < 0;
    uVar22 = uStack_2b0 & 0xff;
    if (bVar23) {
      uVar22 = uStack_2ac;
    }
    if (!bVar23) {
      uVar22 = uVar22 >> 1;
    }
    if (iStack_2c8 + 2 + uVar8 + uVar22 < 0x65) goto LAB_0c15c862;
LAB_0c15c7f8:
    puVar7 = (undefined4 *)report_screen_on_count_power_event();
    if (puVar7 == (undefined4 *)0x0) {
      FUN_0c15cc3c();
LAB_0c15ca34:
      heapcheck();
      return (uint *)0x0;
    }
    uVar4 = *(undefined4 *)((int)param_6 + 4);
    puStack_2e4 = puVar7;
    if ((bVar1 & 1) == 0) goto LAB_0c15c814;
LAB_0c15c874:
    pbVar19 = *(byte **)(pbVar19 + 8);
  }
  FUN_0c15bfb0(puVar7,&iStack_2c4,&iStack_2c0,uVar4,pbVar19,pbVar19 + uVar9,piVar21,uVar3,
               auStack_2cc,uStack_2d2,uStack_2d1,&uStack_2bc,&uStack_2b0,&puStack_2a4,iStack_2c8);
  if (extraout_r1 != (uint *)0x0) {
    iVar12 = *(int *)((int)param_6 + 0xc);
    iVar6 = iStack_2c4 - (int)puVar7;
    if (iStack_2c0 - (int)puVar7 < iVar12) {
      if ((iVar6 < 1) ||
         (iVar18 = (**(code **)(*extraout_r1 + 0x30))(extraout_r1,puVar7), iVar18 == iVar6)) {
        iVar12 = iVar12 - (iStack_2c0 - (int)puVar7);
        if (iVar12 < 0xb) {
          uStack_298 = (undefined4 **)CONCAT31(uStack_298._1_3_,(char)iVar12 * '\x02');
          iVar6 = (int)&uStack_298 + 1;
        }
        else {
          uVar3 = iVar12 + 0x10U & 0xfffffff0;
          iVar6 = FUN_0c689664(uVar3);
          uStack_298 = (undefined4 **)(uVar3 | 1);
          iStack_294 = iVar12;
          iStack_290 = iVar6;
        }
        uVar24 = func_0x0c4c8980(iVar6,uVar2,iVar12);
        *(undefined1 *)((int)uVar24 + iVar12) = 0;
        bVar23 = (int)uStack_298 << 0x1f < 0;
        iVar6 = (int)((ulonglong)uVar24 >> 0x20);
        if (bVar23) {
          iVar6 = iStack_290;
        }
        if (!bVar23) {
          iVar6 = (int)&uStack_298 + 1;
        }
        iVar6 = (**(code **)(*extraout_r1 + 0x30))(extraout_r1,iVar6,iVar12);
        if (iVar12 == iVar6) {
          if ((int)(((uint)uStack_298 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_290,(uint)uStack_298 & 0xfffffffe);
          }
          goto LAB_0c15c8ca;
        }
        if ((int)(((uint)uStack_298 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_290,(uint)uStack_298 & 0xfffffffe);
        }
      }
    }
    else if ((iVar6 < 1) ||
            (iVar12 = (**(code **)(*extraout_r1 + 0x30))(extraout_r1,puVar7), iVar12 == iVar6)) {
LAB_0c15c8ca:
      iVar6 = iStack_2c0 - iStack_2c4;
      if ((iVar6 < 1) ||
         (iVar12 = (**(code **)(*extraout_r1 + 0x30))(extraout_r1,iStack_2c4,iVar6), iVar6 == iVar12
         )) {
        *(char *)((int)param_6 + 0xc) = '\0';
        *(char *)((int)param_6 + 0xd) = '\0';
        *(char *)((int)param_6 + 0xe) = '\0';
        *(char *)((int)param_6 + 0xf) = '\0';
        puVar16 = extraout_r1;
        goto LAB_0c15c8d6;
      }
    }
  }
  puVar16 = (uint *)0x0;
LAB_0c15c8d6:
  if (puStack_2e4 != (undefined4 *)0x0) {
    aod_alarm_cb(puStack_2e4);
  }
  if ((int)puStack_2a4 << 0x1f < 0) {
    FUN_0c688864(uStack_29c,(uint)puStack_2a4 & 0xfffffffe);
  }
  if ((int)(uStack_2b0 << 0x1f) < 0) {
    FUN_0c688864(uStack_2a8,uStack_2b0 & 0xfffffffe);
  }
  if ((int)(uStack_2bc << 0x1f) < 0) {
    FUN_0c688864(uStack_2b4,uStack_2bc & 0xfffffffe);
  }
  FUN_0c150fa0(&iStack_2d0);
  return puVar16;
}


