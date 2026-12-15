// FUN_0c3b3fa8 @ 0xc3b3fa8  (thumb)

undefined4
FUN_0c3b3fa8(int *param_1,undefined4 param_2,undefined4 param_3,char *param_4,uint param_5,
            int param_6,ulonglong *param_7)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  int *piVar14;
  code *pcVar15;
  int iVar16;
  undefined4 *puVar17;
  char *pcVar18;
  uint uVar19;
  int **ppiVar20;
  undefined1 *puVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  int *piStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  int aiStack_90 [2];
  undefined4 *puStack_88;
  int iStack_84;
  int *piStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  byte *pbStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  char cStack_5d;
  undefined4 uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined1 *puStack_44;
  undefined1 auStack_40 [4];
  undefined1 uStack_3c;
  undefined4 uStack_3b;
  undefined1 uStack_37;
  undefined2 uStack_36;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  ppiVar20 = &piStack_a8;
  uStack_68 = param_2;
  piStack_64 = param_1;
  if (param_1 == (int *)0x0) {
    uStack_9c = 0x2cc0d160;
    uStack_a0 = 0x2cd054b0;
    uStack_a4 = 0x2cc0f6d4;
    piStack_a8 = (int *)0x2cc0f7ec;
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0f6c8,0x52);
    if (param_4 != (char *)0x0) goto LAB_0c3b3fc4;
LAB_0c3b4562:
    uStack_9c = 0x2cc0d2a0;
    uStack_a0 = 0x2cd054b0;
    uStack_a4 = 0x2cc0f6d4;
    piStack_a8 = (int *)0x2cc0f830;
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0f6c8,0x53);
    cVar1 = *param_4;
  }
  else {
    if (param_4 == (char *)0x0) goto LAB_0c3b4562;
LAB_0c3b3fc4:
    cVar1 = *param_4;
  }
  if (cVar1 != '\x01') {
    uStack_9c = 0x2cc0f874;
    uStack_a0 = 0x2cd054b0;
    uStack_a4 = 0x2cc0f6d4;
    piStack_a8 = (int *)0x2cc0f898;
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0f6c8,0x54);
  }
  puStack_88 = *(undefined4 **)(param_4 + 8);
  iVar16 = *(int *)(piStack_64[7] + 8);
  uStack_5c = 0xffffffff;
  iStack_84 = puStack_88[1];
  pbStack_70 = (byte *)puStack_88[2];
  uStack_58 = 0;
  iStack_54 = 0;
  cStack_5d = '\0';
  uVar22 = FUN_0c39faec(iStack_84,&cStack_5d,&uStack_58,&iStack_54);
  uVar6 = (undefined4)((ulonglong)uVar22 >> 0x20);
  uVar12 = (uint)uVar22;
  if ((cStack_5d != '\0') && (uStack_58 != 0)) {
    uStack_9c = 0x2cc0b904;
    uStack_a0 = 0x2cd054b0;
    uStack_a4 = 0x2cc0f6d4;
    piStack_a8 = (int *)0x2cc0f8dc;
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0f6c8,0x60);
    uVar6 = extraout_r1;
  }
  uStack_7c = (uint)pbStack_70 & 3;
  if (uStack_7c == 0) {
    if (*pbStack_70 == 0x17) {
      if ((int)param_5 < 1) {
        uVar6 = *(undefined4 *)(pbStack_70 + 8);
LAB_0c3b4110:
        piVar14 = piStack_64 + 0xd;
        uStack_5c = FUN_0c3a71d0(piVar14,uVar6);
        uVar23 = FUN_0c3a7fd8(piVar14);
        uVar6 = (undefined4)(uVar23 >> 0x20);
        piVar14 = (int *)uVar23;
        if (0xfffffff4ffffffff < uVar23) {
          FUN_0c271450(param_3,uVar6,piVar14,uVar6);
          *piVar14 = *piVar14 + 1;
        }
        *param_7 = uVar23;
        uVar19 = 1;
      }
      else {
        piVar14 = (int *)(param_6 + (param_5 + 0x1fffffff) * 8);
        iVar3 = FUN_0c3b6874(uStack_68,uVar6,*piVar14,piVar14[1]);
        if (iVar3 == -1) {
          uStack_a4 = *(uint *)(param_4 + 4);
          piStack_a8 = *(int **)(iVar16 + 4);
          FUN_0c3ae2a8(3,0x2cc0f920,0x2cc0f6c8,0x6a);
          return 2;
        }
        uVar6 = *(undefined4 *)(pbStack_70 + 8);
        if (iVar3 == 0) goto LAB_0c3b4110;
        piStack_a8 = (int *)*piVar14;
        uStack_a4 = piVar14[1];
        uStack_5c = FUN_0c3b6a00(uStack_68,piStack_64);
        uVar19 = uStack_7c;
      }
      if (0x1d < (uint)piStack_64[0x11]) {
        uStack_98 = *(undefined4 *)(param_4 + 4);
        uStack_9c = *(uint *)(iVar16 + 4);
        piStack_a8 = piStack_64;
        uStack_a0 = 0x1e;
        uStack_a4 = piStack_64[0x11];
        FUN_0c3ae368(2,0x2cc0f968,0x2cc0f6c8,0x7b);
      }
      uStack_74 = 1;
    }
    else {
      uStack_74 = 0;
      uVar19 = uStack_7c;
    }
  }
  else {
    uVar19 = 0;
    uStack_74 = 0;
  }
  uStack_37 = 0;
  auStack_40._1_3_ = (undefined3)uRam2cc0f9d0;
  auStack_40[0] = 0x10;
  uStack_3c = (undefined1)((uint)uRam2cc0f9d0 >> 0x18);
  uStack_3b = uRam2cc0f9d4;
  uStack_78 = uStack_74;
  FUN_0c9c303c(auStack_40,*(undefined4 *)(iVar16 + 4));
  FUN_0c9c303c(auStack_40,0x2cc0f9dc);
  FUN_0c9c303c(auStack_40,*(undefined4 *)(param_4 + 4));
  iStack_48 = 0;
  puStack_44 = (undefined1 *)0x0;
  if (cStack_5d != '\0') {
    if ((int)uVar12 <= (int)param_5) {
      iStack_48 = param_5 - uVar12;
      aiStack_90[1] = uVar12 + 1 + uStack_58 + uStack_78;
      if (0 < aiStack_90[1]) goto LAB_0c3b4172;
LAB_0c3b436e:
      piStack_80 = (int *)0x0;
      ppiVar20 = &piStack_a8;
      goto LAB_0c3b4192;
    }
    if ((int)auStack_40 << 0x1f < 0) {
      piStack_a8 = (int *)CONCAT22(uStack_36,CONCAT11(uStack_37,uStack_3b._3_1_));
    }
    else {
      piStack_a8 = (int *)(auStack_40 + 1);
    }
    uStack_a0 = param_5;
    uStack_a4 = uVar12;
    FUN_0c3ae2a8(3,0x2cc0f9e8,0x2cc0f6c8,0x8b);
    if (uStack_74 == 0) goto LAB_0c3b43fa;
LAB_0c3b40a6:
    uVar6 = 0x2cc0e338;
    goto LAB_0c3b40b0;
  }
  if ((int)uStack_58 < 1) {
    if (uVar12 == param_5) goto LAB_0c3b4162;
    if (uStack_74 == 0) {
      if ((int)auStack_40 << 0x1f < 0) {
        piStack_a8 = (int *)CONCAT22(uStack_36,CONCAT11(uStack_37,uStack_3b._3_1_));
        uStack_a0 = param_5;
        uStack_a4 = uVar12;
        FUN_0c3ae2a8(3,0x2cc0fc3c,0x2cc0f6c8,0x9a);
      }
      else {
        piStack_a8 = (int *)(auStack_40 + 1);
        uStack_a0 = param_5;
        uStack_a4 = uVar12;
        FUN_0c3ae2a8(3,0x2cc0fc3c,0x2cc0f6c8,0x9a);
      }
      goto LAB_0c3b43fa;
    }
    if (uVar19 != 0) {
      if ((int)auStack_40 << 0x1f < 0) {
        piStack_a8 = (int *)CONCAT22(uStack_36,CONCAT11(uStack_37,uStack_3b._3_1_));
        uStack_a0 = param_5;
        uStack_a4 = uVar12;
        FUN_0c3ae2a8(3,0x2cc0fc3c,0x2cc0f6c8,0x9a);
      }
      else {
        piStack_a8 = (int *)(auStack_40 + 1);
        uStack_a0 = param_5;
        uStack_a4 = uVar12;
        FUN_0c3ae2a8(3,0x2cc0fc3c,0x2cc0f6c8,0x9a);
      }
      goto LAB_0c3b40a6;
    }
    aiStack_90[1] = uStack_58 + uVar12 + 1;
    if (0 < aiStack_90[1]) {
      iVar16 = -(aiStack_90[1] * 4 + 7U & 0xfffffff8);
      puVar21 = (undefined1 *)((int)&piStack_a8 + iVar16);
      piStack_80 = (int *)((int)aiStack_90 + iVar16);
      func_0x0c596e18(piStack_80,0);
      uStack_78 = 1;
      goto LAB_0c3b4536;
    }
    uStack_78 = 1;
    piStack_80 = (int *)0x0;
  }
  else {
    if ((int)(uStack_58 + param_5) < (int)uVar12) {
      if ((int)auStack_40 << 0x1f < 0) {
        piStack_a8 = (int *)CONCAT22(uStack_36,CONCAT11(uStack_37,uStack_3b._3_1_));
      }
      else {
        piStack_a8 = (int *)(auStack_40 + 1);
      }
      uStack_a4 = uStack_58;
      uStack_9c = param_5;
      uStack_a0 = uVar12;
      FUN_0c3ae2a8(3,0x2cc0fa28,0x2cc0f6c8,0x93);
      if (uStack_74 != 0) goto LAB_0c3b40a6;
LAB_0c3b43fa:
      uVar6 = 1;
      goto LAB_0c3b4286;
    }
LAB_0c3b4162:
    aiStack_90[1] = uVar12 + uStack_58 + uStack_78;
    if (aiStack_90[1] < 1) goto LAB_0c3b436e;
LAB_0c3b4172:
    iVar16 = -(aiStack_90[1] * 4 + 7U & 0xfffffff8);
    puVar21 = (undefined1 *)((int)&piStack_a8 + iVar16);
    piStack_80 = (int *)((int)aiStack_90 + iVar16);
    func_0x0c596e18(piStack_80,0);
    ppiVar20 = (int **)((int)&piStack_a8 + iVar16);
    if (uStack_74 != 0) {
LAB_0c3b4536:
      *piStack_80 = (int)&uStack_5c;
      ppiVar20 = (int **)puVar21;
    }
  }
LAB_0c3b4192:
  iVar16 = -(iStack_54 * 4 + 7U & 0xfffffff8);
  puVar17 = (undefined4 *)((int)ppiVar20 + iVar16);
  puVar13 = (undefined1 *)((int)ppiVar20 + iVar16 + 0x18);
  func_0x0c596e18(puVar13,0);
  if ((int)uVar12 < 1) {
LAB_0c3b42a4:
    if (cStack_5d == '\0') {
LAB_0c3b42ae:
      puVar17 = (undefined4 *)((int)ppiVar20 + iVar16);
      if ((0 < (int)uStack_58) &&
         (puVar17 = (undefined4 *)((int)ppiVar20 + iVar16), (int)param_5 < (int)uVar12)) {
LAB_0c3b42c0:
        puVar5 = (undefined4 *)(iStack_84 + (param_5 + 0x3fffffff) * 4);
        piVar14 = piStack_80 + param_5 + uStack_78;
        do {
          puVar5 = puVar5 + 1;
          pcVar18 = (char *)*puVar5;
          if (((uint)pcVar18 & 3) != 0) {
            *(undefined4 *)((int)ppiVar20 + iVar16 + 0xc) = 0x2cc0fae4;
            *(undefined4 *)((int)ppiVar20 + iVar16 + 8) = 0x2cd054b0;
            *(undefined4 *)((int)ppiVar20 + iVar16 + 4) = 0x2cc0f6d4;
            *(undefined4 *)((int)ppiVar20 + iVar16) = 0x2cc0fb24;
            FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0f6c8,0xd2);
          }
          if (*pcVar18 != '\t') {
            *(undefined4 *)((int)ppiVar20 + iVar16 + 0xc) = 0x2cc0fb68;
            *(undefined4 *)((int)ppiVar20 + iVar16 + 8) = 0x2cd054b0;
            *(undefined4 *)((int)ppiVar20 + iVar16 + 4) = 0x2cc0f6d4;
            *(undefined4 *)((int)ppiVar20 + iVar16) = 0x2cc0fb98;
            FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0f6c8,0xd4);
          }
          *piVar14 = (int)puVar13;
          iVar4 = FUN_0c39fc78(pcVar18,puVar13);
          iVar3 = iStack_84;
          if (iVar4 == 0) {
            if ((int)uVar12 < 1) goto LAB_0c3b427c;
            piVar14 = piStack_80 + uStack_78 + 0x3fffffff;
            uVar19 = 0;
            goto LAB_0c3b4844;
          }
          iVar3 = FUN_0c39fab0(pcVar18);
          param_5 = param_5 + 1;
          puVar13 = puVar13 + iVar3 * 4;
          piVar14 = piVar14 + 1;
          puVar17 = (undefined4 *)((int)ppiVar20 + iVar16);
        } while (uVar12 != param_5);
      }
    }
    else {
LAB_0c3b43fe:
      puVar17 = (undefined4 *)((int)ppiVar20 + iStack_48 * -8 + iVar16);
      piStack_80[uVar12 + uStack_78] = (int)&iStack_48;
      puStack_44 = (undefined1 *)((int)puVar17 + 0x18);
      if ((int)uVar12 < (int)param_5) {
        puVar5 = (undefined4 *)(param_6 + uVar12 * 8);
        uVar6 = puVar5[1];
        *(undefined4 *)((int)puVar17 + 0x18) = *puVar5;
        *(undefined4 *)((int)puVar17 + 0x1c) = uVar6;
        if ((int)(uVar12 + 1) < (int)param_5) {
          puVar10 = (undefined4 *)(uVar12 * 8 + 8 + param_6);
          do {
            puVar11 = puVar10 + 2;
            uVar6 = puVar10[1];
            *(undefined4 *)(puStack_44 + ((int)puVar10 - (int)puVar5)) = *puVar10;
            *(undefined4 *)((int)(puStack_44 + ((int)puVar10 - (int)puVar5)) + 4) = uVar6;
            puVar10 = puVar11;
          } while ((undefined4 *)(param_6 + param_5 * 8) != puVar11);
        }
      }
    }
  }
  else {
    if (0 < (int)param_5) {
      uVar19 = 0;
      puVar17 = (undefined4 *)(iStack_84 + -4);
      aiStack_90[0] = uStack_78 << 2;
      piVar14 = piStack_80 + uStack_78;
      puVar5 = (undefined4 *)(param_6 + -8);
      uStack_6c = uVar12;
      do {
        uVar6 = puVar5[2];
        uVar8 = puVar5[3];
        puVar17 = puVar17 + 1;
        pcVar18 = (char *)*puVar17;
        *piVar14 = (int)puVar13;
        uStack_50 = uVar6;
        uStack_4c = uVar8;
        iVar3 = FUN_0c39fab0(pcVar18);
        uVar12 = uStack_6c;
        puVar13 = puVar13 + iVar3 * 4;
        if ((((uint)pcVar18 & 3) == 0) && (*pcVar18 == '\x17')) {
          FUN_0c3ae2a8(3,0x2cc0fa78,0x2cc0f6c8,0xba);
          iVar16 = iStack_84;
          puVar17 = (undefined4 *)((int)piStack_80 + aiStack_90[0] + -4);
          uVar19 = 0;
          goto LAB_0c3b4724;
        }
        *(int **)((int)ppiVar20 + iVar16) = piVar14;
        iVar3 = FUN_0c3b2a90(piStack_64,pcVar18,uStack_68,&uStack_50);
        uVar12 = uStack_6c;
        if (iVar3 == 0) {
          *(uint *)((int)ppiVar20 + iVar16) = uVar19;
          FUN_0c3ae2a8(3,0x2cc0fab4,0x2cc0f6c8,0xbf);
          iVar16 = iStack_84;
          puVar17 = (undefined4 *)((int)piStack_80 + aiStack_90[0] + -4);
          uVar19 = 0;
          goto LAB_0c3b424e;
        }
        uVar19 = uVar19 + 1;
        if (uStack_6c == uVar19) goto LAB_0c3b42a4;
        piVar14 = piVar14 + 1;
        puVar5 = puVar5 + 2;
      } while (param_5 != uVar19);
      if (cStack_5d == '\0') goto LAB_0c3b42ae;
      goto LAB_0c3b43fe;
    }
    if (cStack_5d == '\0') {
      if (0 < (int)uStack_58) goto LAB_0c3b42c0;
    }
    else {
      puVar17 = (undefined4 *)((int)ppiVar20 + iStack_48 * -8 + iVar16);
      piStack_80[uVar12 + uStack_78] = (int)&iStack_48;
      puStack_44 = (undefined1 *)((int)puVar17 + 0x18);
    }
  }
  if (uStack_74 == 0) {
    if (pbStack_70 == (byte *)0x1) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      iVar16 = FUN_0c39fab0();
      iVar16 = -(iVar16 * 4 + 7U & 0xfffffff8);
      puVar5 = (undefined4 *)((int)puVar17 + iVar16 + 0x18);
      func_0x0c596e18(puVar5,0);
      puVar17 = (undefined4 *)((int)puVar17 + iVar16);
    }
  }
  else {
    puVar5 = (undefined4 *)0x0;
  }
  pcVar15 = (code *)*puStack_88;
  if (pcVar15 == (code *)0x0) {
    puVar17[3] = 0x2cc0fbdc;
    puVar17[2] = 0x2cd054b0;
    puVar17[1] = 0x2cc0f6d4;
    *puVar17 = 0x2cc0fbf8;
    FUN_0c3ae2a8(3,0x2cc0a8e4,0x2cc0f6c8,0xe5);
  }
  if (*(code **)(*piStack_64 + 0x50) == (code *)0xc3a16ed) {
    FUN_0c9c2d70(piStack_64 + 10);
  }
  else {
    (**(code **)(*piStack_64 + 0x50))(piStack_64,0x2ccef414);
  }
  uVar6 = puStack_88[4];
  uVar8 = puStack_88[5];
  puVar17[1] = aiStack_90[1];
  puVar17[2] = puVar5;
  piVar14 = piStack_80;
  *puVar17 = piStack_80;
  piVar2 = piStack_64;
  (*pcVar15)(piStack_64,piVar14,uVar6,uVar8);
  if ((uStack_74 == 0) && (pbStack_70 != (byte *)0x1)) {
    uVar6 = *(undefined4 *)(*(int *)(piVar2[7] + 0xc) + 0x14);
    uStack_34 = puVar5;
    uVar22 = FUN_0c3ae8f4(uStack_68,pbStack_70,&uStack_34,param_7);
    if ((int)uVar22 != 0) {
      if (uStack_7c == 0) {
        if (0 < (int)uVar12) goto LAB_0c3b4648;
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c3b46a4;
        goto LAB_0c3b468c;
      }
      if (pbStack_70 == (byte *)0x3a) {
        piVar14 = *(int **)param_7;
        uVar19 = *(uint *)((int)param_7 + 4);
        if (0xfffffff4 < uVar19) {
          FUN_0c271450(uStack_68,(int)((ulonglong)uVar22 >> 0x20),piVar14,uVar19);
          iVar16 = *piVar14;
          *piVar14 = iVar16 + -1;
          if (iVar16 + -1 < 1) {
            FUN_0c217620(uStack_68,extraout_r1_01,piVar14,uVar19);
          }
        }
      }
      if (0 < (int)uVar12) {
LAB_0c3b4648:
        iVar16 = iStack_84;
        iVar3 = 0;
        piVar14 = piStack_80 + uStack_78 + 0x3fffffff;
        do {
          piVar14 = piVar14 + 1;
          if (((int *)*piVar14 != (int *)0x0) && (*(int *)*piVar14 != 0)) {
            pbVar7 = *(byte **)(iVar16 + iVar3 * 4);
            uVar19 = (uint)pbVar7 & 3;
            if (uVar19 == 0) {
              uVar19 = (uint)*pbVar7;
              if (uVar19 == 9) {
                uVar19 = (uint)*(byte **)(pbVar7 + 8) & 3;
                if (uVar19 != 0) goto LAB_0c3b467c;
                uVar19 = (uint)**(byte **)(pbVar7 + 8);
              }
              uVar19 = uVar19 & 3;
            }
LAB_0c3b467c:
            if (uVar19 == 2) {
              FUN_0c3a067c();
            }
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)uVar12);
        goto LAB_0c3b4686;
      }
      if (puVar5 != (undefined4 *)0x0) goto LAB_0c3b469c;
      goto LAB_0c3b46a4;
    }
    FUN_0c3ae2a8(3,0x2cc0d420,0x2cc0f6c8,0xee);
    iVar16 = iStack_84;
    if (0 < (int)uVar12) {
      piVar14 = piStack_80 + uStack_78 + 0x3fffffff;
      uVar19 = uStack_74;
      do {
        piVar14 = piVar14 + 1;
        if (((int *)*piVar14 != (int *)0x0) && (*(int *)*piVar14 != 0)) {
          pbVar7 = *(byte **)(iVar16 + uVar19 * 4);
          uVar9 = (uint)pbVar7 & 3;
          if (uVar9 == 0) {
            uVar9 = (uint)*pbVar7;
            if (uVar9 == 9) {
              uVar9 = (uint)*(byte **)(pbVar7 + 8) & 3;
              if (uVar9 != 0) goto LAB_0c3b4988;
              uVar9 = (uint)**(byte **)(pbVar7 + 8);
            }
            uVar9 = uVar9 & 3;
          }
LAB_0c3b4988:
          if (uVar9 == 2) {
            FUN_0c3a067c();
          }
        }
        uVar19 = uVar19 + 1;
      } while (uVar12 != uVar19);
    }
    FUN_0c39fe48(uVar6,pbStack_70,puVar5);
    if (puVar5 != (undefined4 *)0x0) {
      if (uStack_7c == 0) {
        uVar12 = (uint)*pbStack_70;
        if (uVar12 == 9) {
          uStack_7c = (uint)*(byte **)(pbStack_70 + 8) & 3;
          if (uStack_7c != 0) goto LAB_0c3b49b6;
          uVar12 = (uint)**(byte **)(pbStack_70 + 8);
        }
        uStack_7c = uVar12 & 3;
      }
LAB_0c3b49b6:
      if (uStack_7c == 2) {
        FUN_0c3a067c(*puVar5);
      }
    }
LAB_0c3b46d4:
    uVar6 = 3;
    goto LAB_0c3b4286;
  }
  if (0 < (int)uVar12) goto LAB_0c3b4648;
LAB_0c3b4686:
  if (puVar5 != (undefined4 *)0x0) {
    if (uStack_7c == 0) {
LAB_0c3b468c:
      uVar12 = (uint)*pbStack_70;
      if (uVar12 == 9) {
        uStack_7c = (uint)*(byte **)(pbStack_70 + 8) & 3;
        if (uStack_7c != 0) goto LAB_0c3b469c;
        uVar12 = (uint)**(byte **)(pbStack_70 + 8);
      }
      uStack_7c = uVar12 & 3;
    }
LAB_0c3b469c:
    if (uStack_7c == 2) {
      FUN_0c3a067c(*puVar5);
    }
  }
LAB_0c3b46a4:
  if (*(code **)(*piStack_64 + 0x4c) == (code *)0xc3a168d) {
    if ((int)((uint)*(byte *)(piStack_64 + 10) << 0x1f) < 0) {
      uVar12 = piStack_64[0xb];
    }
    else {
      uVar12 = (uint)(*(byte *)(piStack_64 + 10) >> 1);
    }
    uVar22 = CONCAT44(piStack_64,uVar12);
  }
  else {
    uVar22 = (**(code **)(*piStack_64 + 0x4c))(piStack_64);
  }
  if ((int)uVar22 != 0) {
    piVar14 = *(int **)param_7;
    uVar12 = *(uint *)((int)param_7 + 4);
    if (0xfffffff4 < uVar12) {
      FUN_0c271450(uStack_68,(int)((ulonglong)uVar22 >> 0x20),piVar14,uVar12);
      iVar16 = *piVar14;
      *piVar14 = iVar16 + -1;
      if (iVar16 + -1 < 1) {
        FUN_0c217620(uStack_68,extraout_r1_00,piVar14,uVar12);
      }
    }
    goto LAB_0c3b46d4;
  }
  goto LAB_0c3b40fe;
LAB_0c3b4724:
  do {
    puVar17 = puVar17 + 1;
    if (((int *)*puVar17 != (int *)0x0) && (*(int *)*puVar17 != 0)) {
      pbVar7 = *(byte **)(iVar16 + uVar19 * 4);
      uVar9 = (uint)pbVar7 & 3;
      if (uVar9 == 0) {
        uVar9 = (uint)*pbVar7;
        if (uVar9 == 9) {
          uVar9 = (uint)*(byte **)(pbVar7 + 8) & 3;
          if (uVar9 != 0) goto LAB_0c3b4742;
          uVar9 = (uint)**(byte **)(pbVar7 + 8);
        }
        uVar9 = uVar9 & 3;
      }
LAB_0c3b4742:
      if (uVar9 == 2) {
        FUN_0c3a067c();
      }
    }
    uVar19 = uVar19 + 1;
  } while (uVar12 != uVar19);
  goto LAB_0c3b427c;
LAB_0c3b424e:
  do {
    puVar17 = puVar17 + 1;
    if (((int *)*puVar17 != (int *)0x0) && (*(int *)*puVar17 != 0)) {
      pbVar7 = *(byte **)(iVar16 + uVar19 * 4);
      uVar9 = (uint)pbVar7 & 3;
      if (uVar9 == 0) {
        uVar9 = (uint)*pbVar7;
        if (uVar9 == 9) {
          uVar9 = (uint)*(byte **)(pbVar7 + 8) & 3;
          if (uVar9 != 0) goto LAB_0c3b426e;
          uVar9 = (uint)**(byte **)(pbVar7 + 8);
        }
        uVar9 = uVar9 & 3;
      }
LAB_0c3b426e:
      if (uVar9 == 2) {
        FUN_0c3a067c();
      }
    }
    uVar19 = uVar19 + 1;
  } while (uVar12 != uVar19);
  goto LAB_0c3b427c;
LAB_0c3b4844:
  do {
    piVar14 = piVar14 + 1;
    if (((int *)*piVar14 != (int *)0x0) && (*(int *)*piVar14 != 0)) {
      pbVar7 = *(byte **)(iVar3 + uVar19 * 4);
      uVar9 = (uint)pbVar7 & 3;
      if (uVar9 == 0) {
        uVar9 = (uint)*pbVar7;
        if (uVar9 == 9) {
          uVar9 = (uint)*(byte **)(pbVar7 + 8) & 3;
          if (uVar9 != 0) goto LAB_0c3b4862;
          uVar9 = (uint)**(byte **)(pbVar7 + 8);
        }
        uVar9 = uVar9 & 3;
      }
LAB_0c3b4862:
      if (uVar9 == 2) {
        FUN_0c3a067c();
      }
    }
    uVar19 = uVar19 + 1;
  } while (uVar12 != uVar19);
LAB_0c3b427c:
  if (uStack_74 == 0) {
    uVar6 = 2;
  }
  else {
    uVar6 = 0x2cc0e34c;
LAB_0c3b40b0:
    uStack_34 = (undefined4 *)0x0;
    uStack_30 = 0;
    iStack_2c = 0;
    FUN_0c9c2d70(&uStack_34,uVar6);
    FUN_0c9c303c(&uStack_34,0x2cbdab6c);
    if ((int)auStack_40 << 0x1f < 0) {
      puVar13 = (undefined1 *)CONCAT22(uStack_36,CONCAT11(uStack_37,uStack_3b._3_1_));
    }
    else {
      puVar13 = auStack_40 + 1;
    }
    FUN_0c9c25bc(&uStack_34,puVar13);
    iVar16 = iStack_2c;
    if (-1 < (int)uStack_34 << 0x1f) {
      iVar16 = (int)&uStack_34 + 1;
    }
    (**(code **)(*piStack_64 + 0x20))(piStack_64,uStack_5c,0xca,iVar16);
    if ((int)uStack_34 << 0x1f < 0) {
      FUN_0c9c1eac(iStack_2c,(uint)uStack_34 & 0xfffffffe);
    }
LAB_0c3b40fe:
    uVar6 = 0;
  }
LAB_0c3b4286:
  if (-1 < (int)auStack_40 << 0x1f) {
    return uVar6;
  }
  FUN_0c9c1eac(CONCAT22(uStack_36,CONCAT11(uStack_37,uStack_3b._3_1_)),(uint)auStack_40 & 0xfffffffe
              );
  return uVar6;
}


