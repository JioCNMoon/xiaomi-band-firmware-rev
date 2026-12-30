// FUN_0c30a9a4 @ 0xc30a9a4  (thumb)

byte * FUN_0c30a9a4(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [8];
  byte *pbStack_44;
  undefined1 *puStack_40;
  
  iVar2 = func_0x0c4c85b0();
  pbVar3 = (byte *)report_screen_on_count_power_event(iVar2 * 3 + 1);
  if (pbVar3 == (byte *)0x0) {
    FUN_0c124180(0x2cb5ada8,0x136);
    pbVar3 = (byte *)((uint)pbVar3 >> 3);
    iVar2 = func_0x0c4c85b0();
    pbVar4 = (byte *)report_screen_on_count_power_event(iVar2 + 1);
    if (pbVar4 == (byte *)0x0) {
      uVar14 = FUN_0c124180(0x2cb5ada8,0x14c,0);
      uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
      pbVar8 = (byte *)uVar14;
      puStack_40 = &stack0x00000280;
      pbStack_44 = pbVar3;
      BLE_DISABLE_TIMEOUT();
      iVar2 = FUN_0c13098c(pbVar4,0x2cb32300,auStack_4c);
      while (iVar2 != 0) {
        puVar5 = (undefined1 *)FUN_0c130bb0(iVar2,0x3a);
        if (puVar5 != (undefined1 *)0x0) {
          puVar6 = (undefined1 *)func_0x0c4c85b0(iVar2);
          if (puVar5 + (1 - iVar2) < puVar6) {
            puVar6 = puVar5 + 2;
            puVar5[1] = 0;
          }
          else {
            puVar6 = puVar5 + 1;
          }
          *puVar5 = 0;
          iVar2 = func_0x0c4c85b0(puVar6);
          if (puVar6[iVar2 + -1] == '\r') {
            puVar6[iVar2 + -1] = 0;
          }
          Ala_finalize(auStack_58,uVar9,puVar6);
          BLE_DISABLE_PROFILE_TIMEOUT
                    (uVar9,extraout_r1,*(undefined4 *)pbVar8,*(undefined4 *)(pbVar8 + 4));
        }
        iVar2 = FUN_0c13098c(0,0x2cb32300,auStack_4c);
      }
      return pbVar8;
    }
    uVar11 = (uint)*pbVar3;
    pbVar8 = pbVar4;
    do {
      uVar12 = uVar11;
      if (uVar11 == 0) {
LAB_0c30aa60:
        *pbVar8 = 0;
        return pbVar4;
      }
      while (uVar11 = (uint)pbVar3[1], uVar12 == 0x25) {
        if (uVar11 == 0) goto LAB_0c30aa60;
        bVar10 = pbVar3[2];
        uVar12 = (uint)bVar10;
        if (uVar12 != 0) {
          if (uVar11 - 0x30 < 10) {
            uVar13 = uVar11 - 0x30 & 0xff;
            if (uVar12 - 0x30 < 10) goto LAB_0c30aa94;
LAB_0c30aaae:
            if (uVar12 - 0x61 < 0x1a) {
              bVar10 = bVar10 - 0x20;
            }
            bVar10 = bVar10 - 0x37;
          }
          else {
            if (uVar11 - 0x61 < 0x1a) {
              uVar11 = uVar11 - 0x20 & 0xff;
            }
            uVar13 = uVar11 - 0x37 & 0xff;
            if (9 < uVar12 - 0x30) goto LAB_0c30aaae;
LAB_0c30aa94:
            bVar10 = bVar10 - 0x30;
          }
          pbVar7 = pbVar3 + 2;
          uVar11 = (uint)pbVar3[3];
          *pbVar8 = bVar10 | (byte)(uVar13 << 4);
          goto LAB_0c30aa5a;
        }
        pbVar3 = pbVar3 + 1;
        uVar12 = uVar11;
      }
      *pbVar8 = (byte)uVar12;
      pbVar7 = pbVar3;
LAB_0c30aa5a:
      pbVar8 = pbVar8 + 1;
      pbVar3 = pbVar7 + 1;
    } while( true );
  }
  bVar10 = *param_1;
  pbVar4 = pbVar3;
  do {
    uVar11 = (uint)bVar10;
    if (uVar11 == 0) {
      *pbVar4 = 0;
      return pbVar3;
    }
    if (((uVar11 & 0xffffffdf) - 0x41 < 0x1a) || (uVar11 - 0x30 < 10)) {
LAB_0c30a9e8:
      pbVar8 = pbVar4 + 1;
    }
    else {
      pbVar8 = (byte *)0x2cd008e4;
      do {
        pbVar7 = pbVar8 + 1;
        if (*pbVar8 == uVar11) goto LAB_0c30a9e8;
        pbVar8 = pbVar7;
      } while (pbVar7 != (byte *)0x2cd008f8);
      bVar1 = *(byte *)((uVar11 & 0xf) + 0x2cd008d0);
      pbVar4[1] = *(byte *)((bVar10 >> 4) + 0x2cd008d0);
      bVar10 = 0x25;
      pbVar8 = pbVar4 + 3;
      pbVar4[2] = bVar1;
    }
    *pbVar4 = bVar10;
    param_1 = param_1 + 1;
    bVar10 = *param_1;
    pbVar4 = pbVar8;
  } while( true );
}


