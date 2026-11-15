//  @ 0xc37ef58  (thumb)

void FUN_0c37ef58(int param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 uVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  char *pcStack_44;
  byte bStack_40;
  byte bStack_3f;
  undefined1 auStack_3e [2];
  char *pcStack_3c;
  uint uStack_38;
  byte bStack_34;
  char acStack_33 [3];
  uint uStack_30;
  char *pcStack_2c;
  
  pbVar9 = (byte *)param_2[2];
  if (pbVar9 == (byte *)param_2[3]) {
    iVar12 = 0;
    bVar3 = *(byte *)(param_1 + 0x58);
    goto LAB_0c37f142;
  }
  bVar3 = *(byte *)(param_1 + 0x5b);
  if ((bVar3 != 0) && ((byte *)param_2[3] != pbVar9 + 1)) {
    bStack_40 = *pbVar9;
    iVar12 = param_1 + 8;
    bStack_3f = pbVar9[1];
    if (*(char *)(param_1 + 0x59) != '\0') {
      bStack_40 = miwear_system_reset(iVar12);
      bStack_3f = miwear_system_reset(iVar12,bStack_3f);
    }
    func_0x0c425cba(&bStack_34,iVar12,&bStack_40,auStack_3e);
    uVar14 = uStack_30;
    if ((bStack_34 & 1) == 0) {
      uVar14 = (uint)(bStack_34 >> 1);
    }
    func_0x0c0761d8(&bStack_34);
    if (uVar14 != 0) {
      iVar7 = *(int *)(param_1 + 0x38);
      for (iVar8 = 0; iVar8 != *(int *)(param_1 + 0x3c) - iVar7 >> 1; iVar8 = iVar8 + 1) {
        if ((*(byte *)(iVar7 + iVar8 * 2) == bStack_40) &&
           (*(byte *)(iVar7 + 1 + iVar8 * 2) == bStack_3f)) goto LAB_0c37f140;
      }
      bVar2 = *(byte *)(param_1 + 0x5a);
      if ((bVar2 != 0) && (*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x2c))) {
        push_page_to_app_stack(&bStack_34,iVar12,&bStack_40,auStack_3e);
        for (uVar14 = 0; iVar7 = *(int *)(param_1 + 0x2c),
            uVar14 < (uint)((*(int *)(param_1 + 0x30) - iVar7 >> 3) * -0x55555555);
            uVar14 = uVar14 + 1) {
          iVar8 = iVar7 + uVar14 * 0x18;
          bVar1 = *(byte *)(iVar7 + uVar14 * 0x18);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            uStack_38 = *(uint *)(iVar8 + 4);
            pcStack_3c = *(char **)(iVar8 + 8);
          }
          else {
            pcStack_3c = (char *)(iVar8 + 1);
            uStack_38 = (uint)(bVar1 >> 1);
          }
          iVar7 = func_0x0c354ea6(&bStack_34,&pcStack_3c);
          if (-1 < iVar7) {
            pcStack_3c = pcStack_2c;
            uStack_38 = uStack_30;
            if (-1 < (int)((uint)bStack_34 << 0x1f)) {
              pcStack_3c = acStack_33;
              uStack_38 = (uint)(bStack_34 >> 1);
            }
            iVar7 = func_0x0c354ea6(iVar8 + 0xc,&pcStack_3c);
            if (-1 < iVar7) {
              func_0x0c0761d8(&bStack_34);
              bVar3 = bVar2;
              goto LAB_0c37f140;
            }
          }
        }
        func_0x0c0761d8(&bStack_34);
      }
      if (*(int *)(param_1 + 0x44) != *(int *)(param_1 + 0x48)) {
        func_0x0c421d60(&bStack_34,iVar12,&bStack_40,auStack_3e);
        iVar7 = *(int *)(param_1 + 0x44);
        iVar8 = *(int *)(param_1 + 0x48);
        iVar13 = iVar7 + 1;
        if ((bStack_34 & 1) == 0) {
          uStack_30 = (uint)(bStack_34 >> 1);
          pcStack_2c = acStack_33;
        }
        for (iVar15 = 0; iVar15 != (iVar8 - iVar7 >> 2) * -0x55555555; iVar15 = iVar15 + 1) {
          if ((*(byte *)(iVar13 + -1) & 1) == 0) {
            iVar5 = iVar13;
            if (uStack_30 == *(byte *)(iVar13 + -1) >> 1) goto LAB_0c37f17a;
          }
          else if (*(uint *)(iVar13 + 3) == uStack_30) {
            iVar5 = *(int *)(iVar13 + 7);
LAB_0c37f17a:
            if ((bStack_34 & 1) == 0) {
              pcStack_44 = (char *)(iVar5 + -1);
              pcVar4 = acStack_33;
              while( true ) {
                if (pcVar4 == pcStack_2c + uStack_30) goto LAB_0c37f1c0;
                pcStack_44 = pcStack_44 + 1;
                if (*pcVar4 != *pcStack_44) break;
                pcVar4 = pcVar4 + 1;
              }
            }
            else {
              iVar5 = func_0x0c06ee02(pcStack_2c);
              if (iVar5 == 0) {
LAB_0c37f1c0:
                func_0x0c0761d8(&bStack_34);
                goto LAB_0c37f140;
              }
            }
          }
          iVar13 = iVar13 + 0xc;
        }
        func_0x0c0761d8(&bStack_34);
      }
      bVar2 = bStack_40;
      iVar7 = update_lv_root_pos(iVar12,bStack_40,*(undefined4 *)(param_1 + 0x50));
      if ((iVar7 == 0) || (iVar7 = update_lv_root_pos(iVar12,bStack_3f), iVar7 == 0)) {
        iVar7 = update_lv_root_pos(iVar12,bVar2,*(undefined4 *)(param_1 + 0x54));
        if (iVar7 == 0) {
          bVar3 = update_lv_root_pos(iVar12,bStack_3f);
          bVar3 = bVar3 ^ 1;
        }
        else {
          bVar3 = 0;
        }
      }
LAB_0c37f140:
      iVar12 = 2;
      goto LAB_0c37f142;
    }
  }
  bStack_40 = *(byte *)param_2[2];
  if (*(char *)(param_1 + 0x59) != '\0') {
    bStack_40 = miwear_system_reset(param_1 + 8);
  }
  uVar14 = (uint)bStack_40;
  pbVar9 = *(byte **)(param_1 + 0x14);
  do {
    if (*(byte **)(param_1 + 0x18) == pbVar9) {
      pbVar11 = *(byte **)(param_1 + 0x20);
      pbVar9 = pbVar11;
      if (*(int *)(param_1 + 0x54) != 0) goto LAB_0c37f1fa;
      bVar16 = pbVar11 == *(byte **)(param_1 + 0x24);
      goto LAB_0c37f1f8;
    }
    bVar3 = *pbVar9;
    pbVar9 = pbVar9 + 1;
  } while (bVar3 != uVar14);
  goto LAB_0c37f23e;
LAB_0c37f1f8:
  pbVar9 = pbVar11;
  if (bVar16) goto LAB_0c37f208;
LAB_0c37f1fa:
  if (pbVar9 == *(byte **)(param_1 + 0x24)) {
    uVar17 = update_lv_root_pos(param_1 + 8);
    uVar14 = (uint)((ulonglong)uVar17 >> 0x20);
    if ((int)uVar17 == 0) goto LAB_0c37f23e;
    goto LAB_0c37f208;
  }
  pbVar11 = pbVar9 + 1;
  bVar16 = uVar14 == *pbVar9;
  goto LAB_0c37f1f8;
LAB_0c37f346:
  func_0x0c0761d8(&bStack_34);
  goto LAB_0c37f23e;
LAB_0c37f208:
  if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x30)) {
    if (*(char *)(param_1 + 0x5a) == '\0') {
      bStack_34 = 2;
      func_0x0c4349c0(acStack_33,uVar14,1);
      acStack_33[1] = 0;
    }
    else {
      push_page_to_app_stack(&bStack_34,param_1 + 8,&bStack_40,&bStack_3f);
    }
    for (uVar14 = 0; pcVar4 = *(char **)(param_1 + 0x2c),
        uVar14 < (uint)((*(int *)(param_1 + 0x30) - (int)pcVar4 >> 3) * -0x55555555);
        uVar14 = uVar14 + 1) {
      iVar12 = uVar14 * 0x18;
      uStack_38 = (uint)(byte)pcVar4[iVar12];
      bVar16 = -1 < (int)(uStack_38 << 0x1f);
      pcStack_3c = pcVar4;
      if (bVar16) {
        pcStack_3c = pcVar4 + iVar12 + 1;
        uStack_38 = (uint)((byte)pcVar4[iVar12] >> 1);
      }
      if (!bVar16) {
        uStack_38 = *(uint *)(pcVar4 + iVar12 + 4);
        pcStack_3c = *(char **)(pcVar4 + iVar12 + 8);
      }
      iVar7 = func_0x0c354ea6(&bStack_34,&pcStack_3c);
      if (-1 < iVar7) {
        pcStack_3c = pcStack_2c;
        uStack_38 = uStack_30;
        if (-1 < (int)((uint)bStack_34 << 0x1f)) {
          pcStack_3c = acStack_33;
          uStack_38 = (uint)(bStack_34 >> 1);
        }
        iVar12 = func_0x0c354ea6(pcVar4 + iVar12 + 0xc,&pcStack_3c);
        if (-1 < iVar12) goto LAB_0c37f346;
      }
    }
    func_0x0c0761d8(&bStack_34);
  }
  if (*(int *)(param_1 + 0x44) != *(int *)(param_1 + 0x48)) {
    func_0x0c421d60(&bStack_34,param_1 + 8,&bStack_40,&bStack_3f);
    iVar7 = *(int *)(param_1 + 0x44);
    iVar12 = *(int *)(param_1 + 0x48);
    bVar3 = bStack_34 & 1;
    if ((bStack_34 & 1) == 0) {
      uStack_30 = (uint)(bStack_34 >> 1);
      pcStack_2c = acStack_33;
    }
    iVar8 = iVar7 + 1;
    for (iVar13 = 0; iVar13 != (iVar12 - iVar7 >> 2) * -0x55555555; iVar13 = iVar13 + 1) {
      if ((*(byte *)(iVar8 + -1) & 1) == 0) {
        iVar15 = iVar8;
        if (uStack_30 == *(byte *)(iVar8 + -1) >> 1) goto LAB_0c37f370;
      }
      else if (*(uint *)(iVar8 + 3) == uStack_30) {
        iVar15 = *(int *)(iVar8 + 7);
LAB_0c37f370:
        if (bVar3 == 0) {
          pcVar4 = (char *)(iVar15 + -1);
          pcVar6 = acStack_33;
          while( true ) {
            if (pcStack_2c + uStack_30 == pcVar6) goto LAB_0c37f346;
            pcVar4 = pcVar4 + 1;
            if (*pcVar6 != *pcVar4) break;
            pcVar6 = pcVar6 + 1;
          }
        }
        else {
          iVar15 = func_0x0c06ee02(pcStack_2c);
          if (iVar15 == 0) goto LAB_0c37f346;
        }
      }
      iVar8 = iVar8 + 0xc;
    }
    func_0x0c0761d8(&bStack_34);
  }
  iVar12 = update_lv_root_pos(param_1 + 8,bStack_40,*(undefined4 *)(param_1 + 0x50));
  if (iVar12 == 0) {
    iVar12 = 1;
    bVar3 = 0;
    goto LAB_0c37f142;
  }
LAB_0c37f23e:
  iVar12 = 1;
  bVar3 = 1;
LAB_0c37f142:
  if (*(byte *)(param_1 + 0x58) == bVar3) {
    *param_2 = 0xfffffc1f;
    uVar10 = 0;
  }
  else {
    *param_2 = 0xfffffc1d;
    param_2[2] = param_2[2] + iVar12;
    uVar10 = *(undefined4 *)(param_1 + 4);
  }
  param_2[10] = uVar10;
  return;
}


