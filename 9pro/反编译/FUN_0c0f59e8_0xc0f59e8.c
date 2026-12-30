// FUN_0c0f59e8 @ 0xc0f59e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f59e8(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  bool bVar2;
  ulonglong uVar3;
  int *piVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  ushort *puVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  char *pcVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  short *psVar23;
  uint uVar24;
  uint uVar25;
  byte bVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  longlong lVar32;
  uint uStack_a0;
  uint uStack_98;
  int iStack_94;
  uint uStack_90;
  undefined8 uStack_88;
  uint uStack_80;
  uint uStack_78;
  int iStack_74;
  uint uStack_70;
  int aiStack_68 [5];
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  
  if (param_1 != 0) {
    if (param_1 - 1U < 2) {
      return;
    }
    FUN_0c06b0e8(4,0x2c648ded,0x2c7439c5,0x2c649a81);
    return;
  }
  uVar1 = *param_2;
  psVar23 = *(short **)(param_2 + 6);
  if (((((char)*psVar23 == '\a') && (*(char *)((int)psVar23 + 1) == '\0')) &&
      (cRam200ba49d == '\x01')) && (psVar23[4] == 1)) {
    iVar7 = FUN_0c03b094(4,&uStack_78);
    if (iVar7 == 0) {
      if (((int)((iStack_74 - iRam200babe4) - (uint)(uStack_78 < uRam200babe0)) <
           (int)(uint)(uStack_78 - uRam200babe0 < 0x15)) && (*(int *)(psVar23 + 0x10) != 0)) {
        aiStack_68[0] = 0x76c;
        aiStack_68[1] = 0xffffffff;
        iVar7 = FUN_0c068a14(*(int *)(psVar23 + 0x10),0x2c648b55,&uStack_54,aiStack_68);
        if (iVar7 != 0) {
          iVar11 = FUN_0c06e73c(&uStack_54);
          iVar28 = (int)cRam200bb64c;
          iVar7 = FUN_0c03b094(0,aiStack_68);
          if (iVar7 != 0) goto LAB_0c0f5a3a;
          iVar11 = iVar11 + iVar28 * -900;
          iVar7 = iVar11 - aiStack_68[0];
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          if (10 < iVar7) {
            FUN_0c06b0e8(6,0x2c648b63,0x2c7439c5,0x2c64999f,aiStack_68[0],iVar11,(int)cRam200bb64c);
            return;
          }
        }
      }
    }
    else {
LAB_0c0f5a3a:
      FUN_0c06b0e8(3,0x2c648b34,0x2c7439c5,0x2c64999f,iVar7);
    }
  }
  if (*psVar23 == 2) {
    FUN_0c06b0e8(6,0x2c648b8d,0x2c7439c5,0x2c6499ee);
  }
  if (*psVar23 == 0xd02) {
    FUN_0c06b0e8(6,0x2c648bad,0x2c7439c5,0x2c6499ee);
  }
  if ((char)*psVar23 == '\b') {
    if (*(char *)((int)psVar23 + 1) == '\x01') {
      FUN_0c06b0e8(6,0x2c648bcf,0x2c7439c5,0x2c6499ee,uVar1);
    }
    if (*(char *)((int)psVar23 + 1) == '\x02') {
      FUN_0c06b0e8(6,0x2c648c02,0x2c7439c5,0x2c6499ee,uVar1);
    }
  }
  piVar4 = _FUN_0c0f5cac;
  iVar7 = 0;
  pcVar16 = (char *)0x2c64a528;
  uStack_a0 = 0;
  do {
    if (*pcVar16 == (char)*psVar23) {
      puVar8 = *(undefined4 **)(pcVar16 + 4);
      do {
        if (puVar8 == (undefined4 *)0x0) goto LAB_0c0f5aca;
        puVar12 = (ushort *)*puVar8;
        if (puVar12 == (ushort *)0x0) goto LAB_0c0f5aca;
        puVar8 = puVar8 + 1;
      } while (*puVar12 != (ushort)*(byte *)((int)psVar23 + 1));
      uStack_a0 = (uint)(byte)puVar12[1];
    }
LAB_0c0f5aca:
    iVar7 = iVar7 + 1;
    pcVar16 = pcVar16 + 8;
  } while (iVar7 != 0x13);
  if (uStack_a0 == 0) {
    aiStack_68[0] = CONCAT31(aiStack_68[0]._1_3_,1);
    uVar6 = func_0x0c513d18((char)*psVar23,*(char *)((int)psVar23 + 1),aiStack_68,&uStack_54,0x20);
    FUN_0c4cdc20(uVar1,&uStack_54,uVar6,0,0);
    return;
  }
  uStack_88 = CONCAT44(uStack_88._4_4_,(int)uStack_88);
  if ((-1 < (int)(uStack_a0 << 0x1c)) ||
     (uStack_88 = CONCAT44(uStack_88._4_4_,(int)uStack_88), (char)*psVar23 != '\x02'))
  goto LAB_0c0f5bb6;
  bVar26 = *(byte *)((int)psVar23 + 1);
  if (bVar26 == 8) {
LAB_0c0f5c58:
    FUN_0c45c9f4(*(undefined4 *)(param_2 + 2),param_2[4],uVar1);
    uStack_88 = CONCAT44(uStack_88._4_4_,(int)uStack_88);
    goto LAB_0c0f5bb6;
  }
  if (8 < bVar26) {
    uStack_88 = CONCAT44(uStack_88._4_4_,(int)uStack_88);
    if (bVar26 == 0x43) {
      uVar17 = (uint)*(byte *)(psVar23 + 8);
      FUN_0c06b0e8(6,0x2c648da2,0x2c7439c5,0x2c6499fc,uVar17);
      if (*piVar4 == 0) {
        common_utils_get_widget_canvas_cont(piVar4,&UNK_0c16ab6d);
        if (*piVar4 == 0) goto LAB_0c0f5bb6;
      }
      if (uVar17 == 0) {
        FUN_0c0eab08(0);
        FUN_0c0e9410(*piVar4);
      }
      else {
        FUN_0c0eab08(1);
        complete_page_create(*piVar4,uVar17 * 1000 + 1000,0);
      }
    }
    goto LAB_0c0f5bb6;
  }
  if (bVar26 != 3) {
    uStack_88 = CONCAT44(uStack_88._4_4_,(int)uStack_88);
    if (bVar26 != 7) goto LAB_0c0f5bb6;
    goto LAB_0c0f5c58;
  }
  uStack_88 = CONCAT44(uStack_88._4_4_,(int)uStack_88);
  if (psVar23[1] == 100) goto LAB_0c0f5bb6;
  func_0x0c4349c0(&uStack_98,0,0x10);
  func_0x0c4349c0(&uStack_88,0,0x10);
  func_0x0c4349c0(&uStack_54,0,0x2c);
  func_0x0c4349c0(&uStack_78,0,0x10);
  iVar7 = FUN_0c03b094(0,&uStack_78);
  if (iVar7 < 0) {
    uVar13 = 0x2c648c37;
LAB_0c0f5d0a:
    FUN_0c06b0e8(3,uVar13,0x2c7439c5,0x2c64992b,iVar7);
    goto LAB_0c0f5bb6;
  }
  uVar31 = (uint)*(byte *)(psVar23 + 0xb);
  uVar17 = (uint)*(byte *)(psVar23 + 9);
  uVar18 = (uint)*(byte *)((int)psVar23 + 0x13);
  uVar19 = (uint)*(byte *)(psVar23 + 10);
  uVar20 = (uint)*(byte *)((int)psVar23 + 0x15);
  if (uVar31 == 0) {
    uVar29 = 0;
  }
  else {
    uVar29 = (uint)*(byte *)((int)psVar23 + 0x17);
  }
  uVar14 = (uint)*(byte *)(psVar23 + 0xc);
  if (uVar14 == 0) {
    uVar24 = 0;
  }
  else {
    uVar24 = (uint)(ushort)psVar23[0xd];
  }
  uVar15 = (uint)*(byte *)(psVar23 + 0xe);
  if (uVar15 == 0) {
    uVar13 = 0x2c62996e;
    uVar21 = 0;
    iVar7 = 0;
  }
  else {
    uVar21 = (uint)*(byte *)((int)psVar23 + 0x21);
    uVar13 = *(undefined4 *)(psVar23 + 0x12);
    iVar7 = (int)(char)psVar23[0x10];
    if (uVar21 != 0) {
      uVar21 = (uint)(char)psVar23[0x11];
    }
  }
  uVar9 = (uint)*(byte *)(psVar23 + 0x16);
  if (uVar9 == 0) {
    uVar27 = 0;
  }
  else {
    uVar27 = (uint)*(byte *)((int)psVar23 + 0x2d);
  }
  FUN_0c06b0e8(6,0x2c648c5a,0x2c7439c5,0x2c64992b,psVar23[8],uVar17,uVar18,uVar19,uVar20,uVar31,
               uVar29,uVar14,uVar24,uVar15,uVar13,iVar7,uVar21,uVar9,uVar27);
  iStack_40 = (ushort)psVar23[8] - 0x76c;
  iStack_44 = *(byte *)(psVar23 + 9) - 1;
  uStack_48 = (uint)*(byte *)((int)psVar23 + 0x13);
  uStack_4c = (uint)*(byte *)(psVar23 + 10);
  uStack_50 = (uint)*(byte *)((int)psVar23 + 0x15);
  if ((char)psVar23[0xb] != '\0') {
    uStack_54 = (uint)*(byte *)((int)psVar23 + 0x17);
  }
  uStack_88 = FUN_0c06e73c(&uStack_54);
  uVar3 = uStack_88 >> 0x20;
  uVar30 = (uint)uStack_88;
  if ((char)psVar23[0xc] != '\0') {
    uStack_80 = (uint)(ushort)psVar23[0xd] * 1000000;
  }
  uVar25 = (uint)*(byte *)(psVar23 + 0xe);
  uVar22 = uVar25;
  if (uVar25 == 0) {
LAB_0c0f5fb6:
    uVar30 = 0;
  }
  else {
    cRam200bb64c = '\0';
    if (*(char *)((int)psVar23 + 0x21) != '\0') {
      cRam200bb64c = (char)psVar23[0x11];
    }
    cRam200bb64c = (char)psVar23[0x10] + cRam200bb64c;
    uVar22 = cRam200bb64c * 900;
    uStack_88._0_4_ = uVar30 + cRam200bb64c * -900;
    uStack_88._4_4_ = ((int)uVar3 - ((int)uVar22 >> 0x1f)) - (uint)(uVar30 < uVar22);
    uVar30 = uVar25;
    if (cRam200a1451 == '\0') {
      uVar22 = 0;
      if (*(int *)(psVar23 + 0x12) != 0) {
        iVar11 = func_0x0c434c78(*(int *)(psVar23 + 0x12),0x200bb60c);
        if (iVar11 != 0) goto LAB_0c0f5e1a;
        goto LAB_0c0f5e36;
      }
LAB_0c0f5e40:
      if (cRam200bb64c == cRam200bb64d) goto LAB_0c0f5fb6;
    }
    else {
LAB_0c0f5e1a:
      FUN_0c06b0e8(6,0x2c648cae,0x2c7439c5,0x2c64992b,*(undefined4 *)(psVar23 + 0x12),uVar17,uVar18,
                   uVar19,uVar20,uVar31,uVar29,uVar14,uVar24,uVar15,uVar13,iVar7,uVar21,uVar9,uVar27
                  );
      FUN_0c0669c8(0x200bb60c,*(undefined4 *)(psVar23 + 0x12),0x40);
      uVar22 = uVar25;
LAB_0c0f5e36:
      if (cRam200a1451 == '\0') goto LAB_0c0f5e40;
      iVar7 = FUN_0c41d7c0(0x2c648cbf,aiStack_68,0);
      if (0 < iVar7) {
        iVar7 = FUN_0c065b16(aiStack_68);
        uVar30 = cRam200bb64c - iVar7;
        if (uVar30 != 0) {
          uVar30 = 1;
        }
      }
    }
    cRam200bb64d = cRam200bb64c;
    FUN_0c06b0e8(6,0x2c648cd8,0x2c7439c5,0x2c64992b,(int)cRam200bb64c);
    uVar22 = uVar25;
  }
  if (cRam200a1451 == '\0') {
    if (uStack_88 != CONCAT44(iStack_74,uStack_78)) {
LAB_0c0f5e96:
      iVar7 = FUN_0c03b094(0,&uStack_98);
      uVar3 = uStack_88;
      if (iVar7 == 0) {
        uVar19 = (uint)((ulonglong)uStack_98 * 1000000000);
        uVar20 = uVar19 + uStack_90;
        uVar17 = (uint)((ulonglong)uStack_78 * 1000000000);
        uVar18 = uVar17 + uStack_70;
        uVar31 = uVar20 - uVar18;
        iVar7 = ((iStack_94 * 1000000000 + (int)((ulonglong)uStack_98 * 1000000000 >> 0x20) +
                 ((int)uStack_90 >> 0x1f) + (uint)CARRY4(uVar19,uStack_90)) -
                (iStack_74 * 1000000000 + (int)((ulonglong)uStack_78 * 1000000000 >> 0x20) +
                ((int)uStack_70 >> 0x1f) + (uint)CARRY4(uVar17,uStack_70))) -
                (uint)(uVar20 < uVar18);
        lVar32 = (uStack_88 & 0xffffffff) * 1000000000;
        uVar17 = (uint)lVar32;
        uVar18 = uStack_80 + uVar17;
        uVar19 = 1000000000;
        FUN_0c486984(uVar18 + uVar31,
                     iVar7 + uStack_88._4_4_ * 1000000000 + (int)((ulonglong)lVar32 >> 0x20) +
                             ((int)uStack_80 >> 0x1f) + (uint)CARRY4(uStack_80,uVar17) +
                             (uint)CARRY4(uVar18,uVar31),1000000000,0);
        uStack_80 = uVar19;
        lVar32 = FUN_0c486984(uVar31,iVar7,1000000000,0);
        uStack_88 = lVar32 + uVar3;
        FUN_0c06b0e8(6,0x2c648cf0,0x2c7439c5,0x2c64992b,uVar31 / 1000);
      }
      goto LAB_0c0f5f2a;
    }
    uVar19 = uStack_70 - uStack_80;
    if ((int)uVar19 < 0) {
      uVar19 = -uVar19;
    }
    if ((1000000 < uVar19) || (uVar22 != 0)) goto LAB_0c0f5e96;
  }
  else {
LAB_0c0f5f2a:
    iVar7 = FUN_0c45f188(&uStack_88);
    uVar18 = (uint)cRam200bb64c;
    uVar17 = uStack_80;
    FUN_0c06b0e8(6,0x2c648d03,0x2c7439c5,0x2c64992b,(int)uStack_88,uStack_80,uVar18);
    if (iVar7 < 0) {
      uVar13 = 0x2c648d35;
      goto LAB_0c0f5d0a;
    }
    uVar22 = 1;
  }
  bVar26 = *(byte *)(psVar23 + 0x16);
  if (bVar26 != 0) {
    bVar26 = *(byte *)((int)psVar23 + 0x2d);
  }
  if ((cRam200a1451 != '\0') || (bVar2 = false, *_FUN_0c0f6154 != bVar26)) {
    *_FUN_0c0f6154 = bVar26;
    uVar13 = 0x2c68ec59;
    if (bVar26 == 0) {
      uVar13 = 0x2c6af372;
    }
    FUN_0c06b0e8(6,0x2c648d5b,0x2c7439c5,0x2c64992b,uVar13,uVar17,uVar18);
    bVar2 = true;
  }
  cVar5 = cRam200bb64c;
  if (((uVar22 != 0) || (uVar30 != 0)) || (bVar2)) {
    uVar17 = (uint)*(byte *)(psVar23 + 0xe);
    iVar7 = (int)cRam200bb64c;
    if (uVar17 != 0) {
      uVar17 = *(uint *)(psVar23 + 0x12);
    }
    puVar10 = (undefined1 *)FUN_0c071170(0x48);
    if (puVar10 != (undefined1 *)0x0) {
      *puVar10 = 1;
      puVar10[4] = puVar10[4] & 0xf8 | (byte)((uVar22 & 1) << 1) | bVar26 & 1 |
                   (byte)((uVar30 & 1) << 2);
      puVar10[5] = cVar5;
      if (uVar17 == 0) {
        uVar17 = 0x2c62996e;
      }
      FUN_0c0669b4(puVar10 + 6,uVar17);
      uVar13 = 0x2c6af372;
      if (bVar26 != 0) {
        uVar13 = 0x2c68ec59;
      }
      iVar11 = algo_run_gesture(uRam200ba4d8,0x2c648d75,uVar13,&UNK_0c1700e9,0);
      if (iVar11 == 0) {
        uVar13 = 0x2c648d90;
        iVar11 = algo_run_gesture(uRam200ba4d8,0x2c648d90,puVar10 + 6,&UNK_0c1700e9,0);
        if (iVar11 == 0) {
          uVar13 = 0x2c648cbf;
          FUN_0c068350(aiStack_68,0x10,0x2c7af0ac,iVar7);
          iVar7 = algo_run_gesture(uRam200ba4d8,0x2c648cbf,aiStack_68,&UNK_0c1700e9,puVar10);
          if (iVar7 == 0) goto LAB_0c0f6118;
        }
      }
      else {
        uVar13 = 0x2c648d75;
      }
      FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,0x2c649b7a,uVar13);
      FUN_0c070790(puVar10);
    }
  }
LAB_0c0f6118:
  if (cRam200a1451 != '\0') {
    cRam200a1451 = '\0';
  }
LAB_0c0f5bb6:
  if ((int)(uStack_a0 << 0x1f) < 0) {
    if (*psVar23 == 0x202) {
      FUN_0c06b0e8(6,0x2c648db8,0x2c7439c5,0x2c6499ee,uVar1);
    }
    FUN_0c45c9f4(*(undefined4 *)(param_2 + 2),param_2[4],uVar1);
  }
  if ((int)(uStack_a0 << 0x1e) < 0) {
    FUN_0c454e1c(uRam200bb0bc,1,10,*(undefined4 *)(param_2 + 2),param_2[4],uVar1);
  }
  if ((int)(uStack_a0 << 0x1d) < 0) {
    FUN_0c454e1c(uRam200bb0bc,2,10,*(undefined4 *)(param_2 + 2),param_2[4],uVar1);
  }
  return;
}


