// __lt @ 0xc05a06c  (thumb)

void __lt(uint param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  ushort *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  short *psVar9;
  undefined4 *puVar10;
  uint uVar11;
  ushort uVar12;
  int iVar13;
  int *piVar14;
  char *pcVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  int *piStack_118;
  byte abStack_10c [8];
  byte abStack_104 [8];
  ushort auStack_fc [8];
  ushort auStack_ec [8];
  undefined4 uStack_dc;
  undefined1 auStack_d8 [180];
  
  uVar19 = uRam200b56c4;
  uVar11 = 0;
  if ((param_1 & ~uRam200b56c4) != 0) {
    uStack_dc = 0;
    func_0x0c4349c0(auStack_d8,0,0xb0);
    FUN_0c068350(&uStack_dc,0xb4,0x2c5ddd42,0x2c5de55b,uVar19,param_1);
    FUN_0c058904(&uStack_dc);
    param_1 = param_1 & uRam200b56c4;
  }
  if (param_1 == 0) {
    return;
  }
  uVar19 = 0;
  piStack_118 = (int *)0x2c5de738;
  piVar14 = (int *)0x2c5de738;
  do {
    iVar13 = *piVar14;
    if ((iVar13 != 0) && ((int)((param_1 >> (uVar19 & 0xff)) << 0x1f) < 0)) {
      uVar3 = 1 << (uVar19 & 0xff);
      if (param_2 == 0) {
        if ((uRam200b56c8 & uVar3) != uVar3) {
          if (uVar19 == 0) {
            FUN_0c478b64();
            gattc_slave_device_init(0x408,0,0,0);
            gattc_discovery_start(0x508,0xc00);
            gattc_slave_device_init(0x408,0,0,1);
            FUN_0c478af4();
          }
          FUN_0c47865c(iVar13);
        }
      }
      else if ((uRam200b56c8 & uVar3) == uVar3) {
        if (uVar19 == 0) {
          FUN_0c478a24(iVar13);
          uRam200b56c2 = 0;
          uVar3 = bluelet_rfcomm_disconnect(0x408);
          uVar5 = bluelet_rfcomm_disconnect(0x426);
          gattc_discovery_start(0x426,0);
          gattc_discovery_start(0x408,uVar3 & 0xffef);
          gattc_discovery_start(0x408,uVar3 & 0xffef | 0xa00);
          bluelet_gap_get_acl_handle(0x96);
          gattc_discovery_start(0x426,uVar5);
        }
        else {
          FUN_0c478a24(iVar13);
        }
      }
    }
    uVar19 = uVar19 + 1;
    piVar14 = piVar14 + 1;
  } while (uVar19 != 0x14);
  if (param_2 == 0) {
    uRam200b56c8 = uRam200b56c8 | param_1;
  }
  else {
    uRam200b56c8 = uRam200b56c8 & ~param_1;
    uRam200b56d0 = uRam200b56d0 | 1;
  }
  if (uRam200b56c8 == 1) {
    sRam200b571c = bluelet_rfcomm_disconnect(10);
    gattc_discovery_start(10,5);
    sRam200b571e = 5;
    uStack_dc = 0;
    func_0x0c4349c0(auStack_d8,0,0xb0);
    uVar7 = 5;
    uVar5 = 0x2c5ddd9e;
  }
  else {
    if (sRam200b571c == 0) goto LAB_0c05a190;
    uVar7 = 0;
    gattc_discovery_start(10);
    sRam200b571e = sRam200b571c;
    sRam200b571c = 0;
    uStack_dc = 0;
    func_0x0c4349c0(auStack_d8,0,0xb0);
    uVar5 = 0x2c5ddddb;
  }
  FUN_0c068350(&uStack_dc,0xb4,uVar5,uVar7);
  FUN_0c058904(&uStack_dc);
LAB_0c05a190:
  uVar19 = uRam200b56c8;
  uRam200b56d0 = uRam200b56d0 | 1;
  func_0x0c4349c0(auStack_fc,0,0x10);
  func_0x0c4349c0(auStack_ec,0,0x10);
  uVar3 = 0;
  puVar6 = auStack_fc;
  do {
    iVar13 = bluelet_rfcomm_disconnect(4);
    iVar2 = FUN_0c0572fc(0xe,uVar3 & 0xff);
    uVar3 = uVar3 + 1;
    *puVar6 = (ushort)((32000 / (ulonglong)(iVar13 + 1)) / (ulonglong)(iVar2 + 1));
    puVar6 = puVar6 + 1;
  } while (uVar3 != 8);
  uVar3 = 0;
  piVar14 = (int *)0x2c5de738;
  do {
    puVar8 = (undefined4 *)*piVar14;
    if ((puVar8 != (undefined4 *)0x0) && ((int)((uVar19 >> (uVar3 & 0xff)) << 0x1f) < 0)) {
      puVar6 = (ushort *)puVar8[1];
      uVar12 = puVar6[1];
      if (uVar12 == 0) {
        uVar12 = *puVar6;
      }
      bVar1 = *(byte *)((int)puVar6 + 9);
      uStack_dc = 0;
      func_0x0c4349c0(auStack_d8,0,0xb0);
      FUN_0c068350(&uStack_dc,0xb4,0x2c5dde04,*puVar8,(uint)bVar1,uVar12);
      FUN_0c058904(&uStack_dc);
      uVar16 = 0;
      puVar6 = auStack_ec;
      do {
        if ((((int)(uint)bVar1 >> (uVar16 & 0xff)) << 0x1f < 0) && (*puVar6 < uVar12)) {
          *puVar6 = uVar12;
        }
        uVar16 = uVar16 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar16 != 8);
    }
    uVar3 = uVar3 + 1;
    piVar14 = piVar14 + 1;
  } while (uVar3 != 0x14);
  uVar3 = 0;
  bVar20 = false;
  do {
    uVar16 = (uint)auStack_ec[uVar3];
    uVar18 = (uint)auStack_fc[uVar3];
    if ((uVar16 != uVar18) && (uVar16 != 0)) {
      if (!bVar20) {
        uVar11 = bluelet_rfcomm_disconnect(0);
        gattc_discovery_start(0,uVar11 & 0xfffe);
      }
      unlock_timeout_callback(0xe,uVar3 & 0xff,1000 / uVar16 - 1 & 0xffff);
      uStack_dc = 0;
      func_0x0c4349c0(auStack_d8,0,0xb0);
      FUN_0c068350(&uStack_dc,0xb4,0x2c5dde5f,uVar3,uVar18,uVar16);
      FUN_0c058904(&uStack_dc);
      bVar20 = true;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 8);
  if (bVar20) {
    gattc_discovery_start(0,uVar11);
  }
  uVar11 = 0;
  puVar8 = (undefined4 *)0x2c5de738;
  do {
    puVar10 = (undefined4 *)*puVar8;
    if ((puVar10 != (undefined4 *)0x0) && ((int)((uVar19 >> (uVar11 & 0xff)) << 0x1f) < 0)) {
      psVar9 = (short *)puVar10[1];
      if (psVar9[1] != 0) {
        *psVar9 = psVar9[1];
      }
      uVar16 = 0;
      uVar3 = 0xffff;
      do {
        if ((((int)(uint)*(byte *)((int)psVar9 + 9) >> (uVar16 & 0xff)) << 0x1f < 0) &&
           (uVar18 = (uint)auStack_ec[uVar16], uVar18 <= uVar3)) {
          uVar3 = uVar18;
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 != 8);
      uVar16 = (uint)*(ushort *)puVar10[1];
      bVar20 = uVar16 < uVar3;
      if (bVar20) {
        uVar16 = uVar3 / uVar16;
      }
      if (bVar20) {
        cVar4 = (char)uVar16 + -1;
      }
      else {
        cVar4 = '\0';
      }
      *(char *)puVar10[2] = cVar4;
      *(undefined1 *)(puVar10[2] + 1) = 0;
      uStack_dc = 0;
      func_0x0c4349c0(auStack_d8,0,0xb0);
      FUN_0c068350(&uStack_dc,0xb4,0x2c5ddeb8,*puVar10,uVar3,*(undefined1 *)puVar10[2]);
      FUN_0c058904(&uStack_dc);
    }
    uVar11 = uVar11 + 1;
    puVar8 = puVar8 + 1;
  } while (uVar11 != 0x14);
  uVar19 = 0;
  uVar11 = 0;
  auStack_fc[0] = 0;
  auStack_fc[1] = 0;
  auStack_fc[2] = 0;
  auStack_fc[3] = 0;
  do {
    if ((*piStack_118 != 0) && ((int)((uRam200b56c8 >> (uVar19 & 0xff)) << 0x1f) < 0)) {
      uVar11 = uVar11 | *(byte *)(*(int *)(*piStack_118 + 4) + 9);
    }
    uVar19 = uVar19 + 1;
    piStack_118 = piStack_118 + 1;
  } while (uVar19 != 0x14);
  uVar19 = 0;
  pbVar17 = abStack_104;
  do {
    bVar1 = FUN_0c0572fc(0xe,uVar19 & 0xff);
    uVar19 = uVar19 + 1;
    *pbVar17 = bVar1;
    pbVar17 = pbVar17 + 1;
  } while (uVar19 != 8);
  iVar13 = 0;
  do {
    uVar16 = 0;
    uVar3 = 0xff;
    uVar19 = 0xffff;
    puVar6 = auStack_fc;
    do {
      if (((char)*puVar6 == '\0') && (uVar18 = (uint)abStack_104[uVar16], uVar18 < uVar19)) {
        uVar19 = uVar18;
        uVar3 = uVar16 & 0xff;
      }
      uVar16 = uVar16 + 1;
      puVar6 = (ushort *)((int)puVar6 + 1);
    } while (uVar16 != 8);
    if (uVar3 != 0xff) {
      *(undefined1 *)((int)auStack_fc + uVar3) = 1;
      *(byte *)((int)auStack_ec + iVar13) = (byte)uVar3;
    }
    iVar13 = iVar13 + 1;
  } while (iVar13 != 8);
  uVar19 = 0;
  cVar4 = '\b';
  puVar6 = auStack_ec;
  do {
    uVar3 = 0;
    uVar12 = *puVar6;
    do {
      if ((((int)uVar11 >> (uVar3 & 0xff) & 1U) != 0) && ((uint)(byte)uVar12 == (uVar3 & 0xff))) {
        abStack_10c[uVar19] = (byte)uVar12;
        uVar19 = uVar19 + 1 & 0xff;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 8);
    cVar4 = cVar4 + -1;
    puVar6 = (ushort *)((int)puVar6 + 1);
  } while (cVar4 != '\0');
  uVar3 = 8;
  if (uVar19 < 8) {
    abStack_10c[uVar19] = 8;
    uVar3 = uVar19 + 1 & 0xff;
  }
  uVar19 = bluelet_rfcomm_disconnect(0);
  gattc_discovery_start(0,uVar19 & 0xfffe);
  uVar16 = 0;
  pbVar17 = abStack_10c;
  do {
    bVar1 = *pbVar17;
    if ((uVar16 & 1) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 8;
    }
    gattc_slave_device_init((uVar16 & 0xfe) + 0x100,uVar5);
    if (bVar1 < 8) {
      gattc_discovery_start
                (uVar16 * 2 + 0x1ec & 0xffff,*(undefined2 *)((uint)bVar1 * 2 + 0x200b5722));
    }
    uVar16 = uVar16 + 1;
    pbVar17 = pbVar17 + 1;
  } while ((uVar16 & 0xff) < uVar3);
  gattc_discovery_start(0,uVar19);
  gattc_discovery_start(0x108,uVar11);
  uVar19 = 0;
  uVar3 = (uint)bRam200b598c;
  do {
    if (((int)(uVar11 ^ uVar3) >> (uVar19 & 0xff)) << 0x1f < 0) {
      iVar13 = 0;
      pcVar15 = (char *)0x200b49d4;
      do {
        if ((*pcVar15 != '\0') && ((uVar19 & 0xff) == ((uint)(byte)pcVar15[2] << 0x1a) >> 0x1c)) {
          *(undefined1 *)(iVar13 * 0x1e + 0x200b4a4e) = 0;
          *(undefined1 *)(iVar13 * 0x1e + 0x200b4a4f) = 0;
          FUN_0c45b7f8();
        }
        iVar13 = iVar13 + 1;
        pcVar15 = pcVar15 + 0xc;
      } while (iVar13 != 8);
    }
    uVar19 = uVar19 + 1;
  } while (uVar19 != 8);
  bRam200b598c = (byte)uVar11;
  uStack_dc = 0;
  func_0x0c4349c0(auStack_d8,0,0xb0);
  FUN_0c068350(&uStack_dc,0xb4,0x2c5ddf1b,uVar11);
  FUN_0c058904(&uStack_dc);
  uStack_dc = 0;
  func_0x0c4349c0(auStack_d8,0,0xb0);
  FUN_0c068350(&uStack_dc,0xb4,0x2c5ddf3d,uRam200b56c8);
  FUN_0c058904(&uStack_dc);
  if ((uRam200b56d0 != 0) && (cRam200b56bd == '\0')) {
    __bnot();
  }
  FUN_0c478af4();
  return;
}


