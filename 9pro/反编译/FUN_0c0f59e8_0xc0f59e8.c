//  @ 0xc0f59e8  (thumb)

void FUN_0c0f59e8(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  bool bVar2;
  ulonglong uVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  ushort *puVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  short *psVar22;
  uint uVar23;
  uint uVar24;
  byte bVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  longlong lVar31;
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
    func_0x0c06b0e8(4,0x2c648ded,0x2c7439c5,0x2c649a81);
    return;
  }
  uVar1 = *param_2;
  psVar22 = *(short **)(param_2 + 6);
  if (((((char)*psVar22 == '\a') && (*(char *)((int)psVar22 + 1) == '\0')) &&
      (cRam200ba49d == '\x01')) && (psVar22[4] == 1)) {
    iVar6 = func_0x0c03b094(4,&uStack_78);
    if (iVar6 == 0) {
      if (((int)((iStack_74 - iRam200babe4) - (uint)(uStack_78 < uRam200babe0)) <
           (int)(uint)(uStack_78 - uRam200babe0 < 0x15)) && (*(int *)(psVar22 + 0x10) != 0)) {
        aiStack_68[0] = 0x76c;
        aiStack_68[1] = 0xffffffff;
        iVar6 = func_0x0c068a14(*(int *)(psVar22 + 0x10),0x2c648b55,&uStack_54,aiStack_68);
        if (iVar6 != 0) {
          iVar10 = func_0x0c06e73c(&uStack_54);
          iVar27 = (int)cRam200bb64c;
          iVar6 = func_0x0c03b094(0,aiStack_68);
          if (iVar6 != 0) goto LAB_0c0f5a3a;
          iVar10 = iVar10 + iVar27 * -900;
          iVar6 = iVar10 - aiStack_68[0];
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          if (10 < iVar6) {
            func_0x0c06b0e8(6,0x2c648b63,0x2c7439c5,0x2c64999f,aiStack_68[0],iVar10,
                            (int)cRam200bb64c);
            return;
          }
        }
      }
    }
    else {
LAB_0c0f5a3a:
      func_0x0c06b0e8(3,0x2c648b34,0x2c7439c5,0x2c64999f,iVar6);
    }
  }
  if (*psVar22 == 2) {
    func_0x0c06b0e8(6,0x2c648b8d,0x2c7439c5,0x2c6499ee);
  }
  if (*psVar22 == 0xd02) {
    func_0x0c06b0e8(6,0x2c648bad,0x2c7439c5,0x2c6499ee);
  }
  if ((char)*psVar22 == '\b') {
    if (*(char *)((int)psVar22 + 1) == '\x01') {
      func_0x0c06b0e8(6,0x2c648bcf,0x2c7439c5,0x2c6499ee,uVar1);
    }
    if (*(char *)((int)psVar22 + 1) == '\x02') {
      func_0x0c06b0e8(6,0x2c648c02,0x2c7439c5,0x2c6499ee,uVar1);
    }
  }
  iVar6 = 0;
  pcVar15 = (char *)0x2c64a528;
  uStack_a0 = 0;
  do {
    if (*pcVar15 == (char)*psVar22) {
      puVar7 = *(undefined4 **)(pcVar15 + 4);
      do {
        if (puVar7 == (undefined4 *)0x0) goto LAB_0c0f5aca;
        puVar11 = (ushort *)*puVar7;
        if (puVar11 == (ushort *)0x0) goto LAB_0c0f5aca;
        puVar7 = puVar7 + 1;
      } while (*puVar11 != (ushort)*(byte *)((int)psVar22 + 1));
      uStack_a0 = (uint)(byte)puVar11[1];
    }
LAB_0c0f5aca:
    iVar6 = iVar6 + 1;
    pcVar15 = pcVar15 + 8;
  } while (iVar6 != 0x13);
  if (uStack_a0 == 0) {
    aiStack_68[0] = CONCAT31(aiStack_68[0]._1_3_,1);
    uVar5 = func_0x0c513d18((char)*psVar22,*(char *)((int)psVar22 + 1),aiStack_68,&uStack_54,0x20);
    func_0x0c4cdc20(uVar1,&uStack_54,uVar5,0,0);
    return;
  }
  uStack_88 = CONCAT44(uStack_88._4_4_,(int)uStack_88);
  if ((-1 < (int)(uStack_a0 << 0x1c)) ||
     (uStack_88 = CONCAT44(uStack_88._4_4_,(int)uStack_88), (char)*psVar22 != '\x02'))
  goto LAB_0c0f5bb6;
  bVar25 = *(byte *)((int)psVar22 + 1);
  if (bVar25 == 8) {
LAB_0c0f5c58:
    func_0x0c45c9f4(*(undefined4 *)(param_2 + 2),param_2[4],uVar1);
    uStack_88 = CONCAT44(uStack_88._4_4_,(int)uStack_88);
    goto LAB_0c0f5bb6;
  }
  if (8 < bVar25) {
    uStack_88 = CONCAT44(uStack_88._4_4_,(int)uStack_88);
    if (bVar25 == 0x43) {
      uVar16 = (uint)*(byte *)(psVar22 + 8);
      func_0x0c06b0e8(6,0x2c648da2,0x2c7439c5,0x2c6499fc,uVar16);
      if (iRam200bb54c == 0) {
        common_utils_get_widget_canvas_cont(0x200bb54c,&UNK_0c16ab6d);
        if (iRam200bb54c == 0) goto LAB_0c0f5bb6;
      }
      if (uVar16 == 0) {
        FUN_0c0eab08(0);
        FUN_0c0e9410(iRam200bb54c);
      }
      else {
        FUN_0c0eab08(1);
        complete_page_create(iRam200bb54c,uVar16 * 1000 + 1000,0);
      }
    }
    goto LAB_0c0f5bb6;
  }
  if (bVar25 != 3) {
    uStack_88 = CONCAT44(uStack_88._4_4_,(int)uStack_88);
    if (bVar25 != 7) goto LAB_0c0f5bb6;
    goto LAB_0c0f5c58;
  }
  uStack_88 = CONCAT44(uStack_88._4_4_,(int)uStack_88);
  if (psVar22[1] == 100) goto LAB_0c0f5bb6;
  func_0x0c4349c0(&uStack_98,0,0x10);
  func_0x0c4349c0(&uStack_88,0,0x10);
  func_0x0c4349c0(&uStack_54,0,0x2c);
  func_0x0c4349c0(&uStack_78,0,0x10);
  iVar6 = func_0x0c03b094(0,&uStack_78);
  if (iVar6 < 0) {
    uVar12 = 0x2c648c37;
LAB_0c0f5d0a:
    func_0x0c06b0e8(3,uVar12,0x2c7439c5,0x2c64992b,iVar6);
    goto LAB_0c0f5bb6;
  }
  uVar30 = (uint)*(byte *)(psVar22 + 0xb);
  uVar16 = (uint)*(byte *)(psVar22 + 9);
  uVar17 = (uint)*(byte *)((int)psVar22 + 0x13);
  uVar18 = (uint)*(byte *)(psVar22 + 10);
  uVar19 = (uint)*(byte *)((int)psVar22 + 0x15);
  if (uVar30 == 0) {
    uVar28 = 0;
  }
  else {
    uVar28 = (uint)*(byte *)((int)psVar22 + 0x17);
  }
  uVar13 = (uint)*(byte *)(psVar22 + 0xc);
  if (uVar13 == 0) {
    uVar23 = 0;
  }
  else {
    uVar23 = (uint)(ushort)psVar22[0xd];
  }
  uVar14 = (uint)*(byte *)(psVar22 + 0xe);
  if (uVar14 == 0) {
    uVar12 = 0x2c62996e;
    uVar20 = 0;
    iVar6 = 0;
  }
  else {
    uVar20 = (uint)*(byte *)((int)psVar22 + 0x21);
    uVar12 = *(undefined4 *)(psVar22 + 0x12);
    iVar6 = (int)(char)psVar22[0x10];
    if (uVar20 != 0) {
      uVar20 = (uint)(char)psVar22[0x11];
    }
  }
  uVar8 = (uint)*(byte *)(psVar22 + 0x16);
  if (uVar8 == 0) {
    uVar26 = 0;
  }
  else {
    uVar26 = (uint)*(byte *)((int)psVar22 + 0x2d);
  }
  func_0x0c06b0e8(6,0x2c648c5a,0x2c7439c5,0x2c64992b,psVar22[8],uVar16,uVar17,uVar18,uVar19,uVar30,
                  uVar28,uVar13,uVar23,uVar14,uVar12,iVar6,uVar20,uVar8,uVar26);
  iStack_40 = (ushort)psVar22[8] - 0x76c;
  iStack_44 = *(byte *)(psVar22 + 9) - 1;
  uStack_48 = (uint)*(byte *)((int)psVar22 + 0x13);
  uStack_4c = (uint)*(byte *)(psVar22 + 10);
  uStack_50 = (uint)*(byte *)((int)psVar22 + 0x15);
  if ((char)psVar22[0xb] != '\0') {
    uStack_54 = (uint)*(byte *)((int)psVar22 + 0x17);
  }
  uStack_88 = func_0x0c06e73c(&uStack_54);
  uVar3 = uStack_88 >> 0x20;
  uVar29 = (uint)uStack_88;
  if ((char)psVar22[0xc] != '\0') {
    uStack_80 = (uint)(ushort)psVar22[0xd] * 1000000;
  }
  uVar24 = (uint)*(byte *)(psVar22 + 0xe);
  uVar21 = uVar24;
  if (uVar24 == 0) {
LAB_0c0f5fb6:
    uVar29 = 0;
  }
  else {
    cRam200bb64c = '\0';
    if (*(char *)((int)psVar22 + 0x21) != '\0') {
      cRam200bb64c = (char)psVar22[0x11];
    }
    cRam200bb64c = (char)psVar22[0x10] + cRam200bb64c;
    uVar21 = cRam200bb64c * 900;
    uStack_88._0_4_ = uVar29 + cRam200bb64c * -900;
    uStack_88._4_4_ = ((int)uVar3 - ((int)uVar21 >> 0x1f)) - (uint)(uVar29 < uVar21);
    uVar29 = uVar24;
    if (cRam200a1451 == '\0') {
      uVar21 = 0;
      if (*(int *)(psVar22 + 0x12) != 0) {
        iVar10 = func_0x0c434c78(*(int *)(psVar22 + 0x12),0x200bb60c);
        if (iVar10 != 0) goto LAB_0c0f5e1a;
        goto LAB_0c0f5e36;
      }
LAB_0c0f5e40:
      if (cRam200bb64c == cRam200bb64d) goto LAB_0c0f5fb6;
    }
    else {
LAB_0c0f5e1a:
      func_0x0c06b0e8(6,0x2c648cae,0x2c7439c5,0x2c64992b,*(undefined4 *)(psVar22 + 0x12),uVar16,
                      uVar17,uVar18,uVar19,uVar30,uVar28,uVar13,uVar23,uVar14,uVar12,iVar6,uVar20,
                      uVar8,uVar26);
      func_0x0c0669c8(0x200bb60c,*(undefined4 *)(psVar22 + 0x12),0x40);
      uVar21 = uVar24;
LAB_0c0f5e36:
      if (cRam200a1451 == '\0') goto LAB_0c0f5e40;
      iVar6 = func_0x0c41d7c0(0x2c648cbf,aiStack_68,0);
      if (0 < iVar6) {
        iVar6 = func_0x0c065b16(aiStack_68);
        uVar29 = cRam200bb64c - iVar6;
        if (uVar29 != 0) {
          uVar29 = 1;
        }
      }
    }
    cRam200bb64d = cRam200bb64c;
    func_0x0c06b0e8(6,0x2c648cd8,0x2c7439c5,0x2c64992b,(int)cRam200bb64c);
    uVar21 = uVar24;
  }
  if (cRam200a1451 == '\0') {
    if (uStack_88 != CONCAT44(iStack_74,uStack_78)) {
LAB_0c0f5e96:
      iVar6 = func_0x0c03b094(0,&uStack_98);
      uVar3 = uStack_88;
      if (iVar6 == 0) {
        uVar18 = (uint)((ulonglong)uStack_98 * 1000000000);
        uVar19 = uVar18 + uStack_90;
        uVar16 = (uint)((ulonglong)uStack_78 * 1000000000);
        uVar17 = uVar16 + uStack_70;
        uVar30 = uVar19 - uVar17;
        iVar6 = ((iStack_94 * 1000000000 + (int)((ulonglong)uStack_98 * 1000000000 >> 0x20) +
                 ((int)uStack_90 >> 0x1f) + (uint)CARRY4(uVar18,uStack_90)) -
                (iStack_74 * 1000000000 + (int)((ulonglong)uStack_78 * 1000000000 >> 0x20) +
                ((int)uStack_70 >> 0x1f) + (uint)CARRY4(uVar16,uStack_70))) -
                (uint)(uVar19 < uVar17);
        lVar31 = (uStack_88 & 0xffffffff) * 1000000000;
        uVar16 = (uint)lVar31;
        uVar17 = uStack_80 + uVar16;
        uVar18 = 1000000000;
        func_0x0c486984(uVar17 + uVar30,
                        iVar6 + uStack_88._4_4_ * 1000000000 + (int)((ulonglong)lVar31 >> 0x20) +
                                ((int)uStack_80 >> 0x1f) + (uint)CARRY4(uStack_80,uVar16) +
                                (uint)CARRY4(uVar17,uVar30),1000000000,0);
        uStack_80 = uVar18;
        lVar31 = func_0x0c486984(uVar30,iVar6,1000000000,0);
        uStack_88 = lVar31 + uVar3;
        func_0x0c06b0e8(6,0x2c648cf0,0x2c7439c5,0x2c64992b,uVar30 / 1000);
      }
      goto LAB_0c0f5f2a;
    }
    uVar18 = uStack_70 - uStack_80;
    if ((int)uVar18 < 0) {
      uVar18 = -uVar18;
    }
    if ((1000000 < uVar18) || (uVar21 != 0)) goto LAB_0c0f5e96;
  }
  else {
LAB_0c0f5f2a:
    iVar6 = func_0x0c45f188(&uStack_88);
    uVar17 = (uint)cRam200bb64c;
    uVar16 = uStack_80;
    func_0x0c06b0e8(6,0x2c648d03,0x2c7439c5,0x2c64992b,(int)uStack_88,uStack_80,uVar17);
    if (iVar6 < 0) {
      uVar12 = 0x2c648d35;
      goto LAB_0c0f5d0a;
    }
    uVar21 = 1;
  }
  bVar25 = *(byte *)(psVar22 + 0x16);
  if (bVar25 != 0) {
    bVar25 = *(byte *)((int)psVar22 + 0x2d);
  }
  if ((cRam200a1451 != '\0') || (bVar2 = false, bRam200bb517 != bVar25)) {
    uVar12 = 0x2c68ec59;
    if (bVar25 == 0) {
      uVar12 = 0x2c6af372;
    }
    bRam200bb517 = bVar25;
    func_0x0c06b0e8(6,0x2c648d5b,0x2c7439c5,0x2c64992b,uVar12,uVar16,uVar17);
    bVar2 = true;
  }
  cVar4 = cRam200bb64c;
  if (((uVar21 != 0) || (uVar29 != 0)) || (bVar2)) {
    uVar16 = (uint)*(byte *)(psVar22 + 0xe);
    iVar6 = (int)cRam200bb64c;
    if (uVar16 != 0) {
      uVar16 = *(uint *)(psVar22 + 0x12);
    }
    puVar9 = (undefined1 *)func_0x0c071170(0x48);
    if (puVar9 != (undefined1 *)0x0) {
      *puVar9 = 1;
      puVar9[4] = puVar9[4] & 0xf8 | (byte)((uVar21 & 1) << 1) | bVar25 & 1 |
                  (byte)((uVar29 & 1) << 2);
      puVar9[5] = cVar4;
      if (uVar16 == 0) {
        uVar16 = 0x2c62996e;
      }
      func_0x0c0669b4(puVar9 + 6,uVar16);
      uVar12 = 0x2c6af372;
      if (bVar25 != 0) {
        uVar12 = 0x2c68ec59;
      }
      iVar10 = func_0x0c090670(uRam200ba4d8,0x2c648d75,uVar12,&UNK_0c1700e9,0);
      if (iVar10 == 0) {
        uVar12 = 0x2c648d90;
        iVar10 = func_0x0c090670(uRam200ba4d8,0x2c648d90,puVar9 + 6,&UNK_0c1700e9,0);
        if (iVar10 == 0) {
          uVar12 = 0x2c648cbf;
          func_0x0c068350(aiStack_68,0x10,0x2c7af0ac,iVar6);
          iVar6 = func_0x0c090670(uRam200ba4d8,0x2c648cbf,aiStack_68,&UNK_0c1700e9,puVar9);
          if (iVar6 == 0) goto LAB_0c0f6118;
        }
      }
      else {
        uVar12 = 0x2c648d75;
      }
      func_0x0c06b0e8(3,0x2c64854a,0x2c7439c5,0x2c649b7a,uVar12);
      func_0x0c070790(puVar9);
    }
  }
LAB_0c0f6118:
  if (cRam200a1451 != '\0') {
    cRam200a1451 = '\0';
  }
LAB_0c0f5bb6:
  if ((int)(uStack_a0 << 0x1f) < 0) {
    if (*psVar22 == 0x202) {
      func_0x0c06b0e8(6,0x2c648db8,0x2c7439c5,0x2c6499ee,uVar1);
    }
    func_0x0c45c9f4(*(undefined4 *)(param_2 + 2),param_2[4],uVar1);
  }
  if ((int)(uStack_a0 << 0x1e) < 0) {
    func_0x0c454e1c(uRam200bb0bc,1,10,*(undefined4 *)(param_2 + 2),param_2[4],uVar1);
  }
  if ((int)(uStack_a0 << 0x1d) < 0) {
    func_0x0c454e1c(uRam200bb0bc,2,10,*(undefined4 *)(param_2 + 2),param_2[4],uVar1);
  }
  return;
}


