// FUN_0c47865c @ 0xc47865c  (thumb)

void FUN_0c47865c(uint *param_1)

{
  sbyte sVar1;
  char cVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  byte *pbVar11;
  byte bVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  char *pcVar17;
  short sVar18;
  ushort *puVar19;
  uint uVar20;
  bool bVar21;
  
  uVar14 = *param_1;
  gui_test_file_create();
  if ((uRam200b56cc == 0) && (cRam200b56bf != '\x02')) {
    uVar6 = bluelet_rfcomm_disconnect(0x72);
    if (((uVar6 & 0x11) != 0x11) || (cRam200b56bf != '\x01')) {
      cRam200b56bf = 0;
      return;
    }
    uRam200b571e = bluelet_rfcomm_disconnect(10);
    sVar18 = 0x112;
    uVar4 = bluelet_rfcomm_disconnect(0);
    gattc_discovery_start(0,uVar4 | 1);
    iVar16 = 0;
    do {
      iVar7 = bluelet_rfcomm_disconnect(sVar18);
      iVar8 = bluelet_rfcomm_disconnect(sVar18 + 4);
      iVar9 = bluelet_rfcomm_disconnect(sVar18 + 6);
      uVar6 = 0;
      pbVar11 = (byte *)(iVar16 + 0x200b5443);
      do {
        pbVar11 = pbVar11 + 1;
        *pbVar11 = (byte)(iVar7 >> ((uVar6 & 0x3f) << 2)) & 0xf;
        if (uVar6 < 2) {
          uVar15 = iVar8 >> (uVar6 * 8 & 0xff);
        }
        else {
          uVar15 = uVar6 * 8 - 0x10;
        }
        bVar12 = (byte)uVar15;
        if (1 < uVar6) {
          bVar12 = (byte)(iVar9 >> (uVar15 & 0xff));
        }
        uVar6 = uVar6 + 1;
        *(ushort *)((int)pbVar11 * 2 + -0x200b5404) = (ushort)bVar12;
      } while (uVar6 != 4);
      iVar16 = iVar16 + 4;
      sVar18 = sVar18 + 0x1c;
    } while (iVar16 != 0x20);
    sVar18 = 0x11e;
    puVar19 = (ushort *)0x200b5462;
    do {
      uVar4 = bluelet_rfcomm_disconnect(sVar18);
      iVar16 = bluelet_rfcomm_disconnect(sVar18 + 2);
      sVar18 = sVar18 + 0x1c;
      puVar19 = puVar19 + 1;
      *puVar19 = uVar4 & 0xff | (ushort)(iVar16 << 8);
      bVar13 = bRam200b5569;
      bVar12 = bRam200b5568;
    } while (sVar18 != 0x1fe);
    if (cRam200b48a5 == '\0') {
      uVar20 = (uint)bRam200b5564;
      puVar19 = (ushort *)(uint)bRam200b5568;
      uVar6 = 0;
      uVar15 = 0;
      do {
        if (((int)uVar20 >> (uVar6 & 0xff)) << 0x1f < 0) {
          if (7 < uVar15) {
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          iVar16 = uVar15 * 0xc;
          *(undefined1 *)(iVar16 + 0x200b49d4) = 1;
          *(char *)(iVar16 + 0x200b49d6) = (char)(uVar6 << 2);
          if (((int)(uint)(bVar13 | bVar12) >> (uVar6 & 0xff)) << 0x1f < 0) {
            *(undefined1 *)(iVar16 + 0x200b49d5) = 1;
          }
          uVar15 = uVar15 + 1 & 0xff;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 != 8);
      cRam200b48a5 = '\x01';
    }
    iVar16 = 0;
    pcVar17 = (char *)0x200b49d4;
    do {
      if (*pcVar17 != '\0') {
        bVar12 = (byte)pcVar17[2] >> 2;
        uVar6 = (uint)bVar12;
        if (pcVar17[6] == '\0') {
          cVar2 = FUN_0c0572fc(0,uVar6);
          pcVar17[7] = cVar2;
          cVar2 = FUN_0c0572fc(9,uVar6);
          pcVar17[8] = cVar2;
          pcVar17[2] = cVar2 + bVar12 * '\x04';
          cVar2 = FUN_0c0572fc(1,uVar6);
          pcVar17[10] = cVar2;
          cVar2 = FUN_0c0572fc(2,uVar6);
          pcVar17[9] = cVar2;
          cVar2 = FUN_0c0572fc(pcVar17[8] + '\x05',uVar6);
          pcVar17[0xb] = cVar2;
          pcVar17[3] = cVar2;
          if (pcVar17[7] == '\x02') {
            uVar10 = 4;
          }
          else {
            uVar10 = 3;
          }
          cVar2 = FUN_0c0572fc(uVar10,uVar6);
          pcVar17[4] = cVar2;
          cVar2 = FUN_0c0572fc(pcVar17[8] + '\n',uVar6);
          *(char *)((uint)(byte)pcVar17[8] + uVar6 * 4 + 0x200b5444) = pcVar17[0xb];
          bVar13 = bRam200b556a;
          if ((cVar2 == '\0') || ((cVar2 != '\x01' && (bVar13 = bRam200b556b, cVar2 == '\x02')))) {
            bVar13 = bVar13 & 0xf;
          }
          else {
            bVar13 = bVar13 >> 4;
          }
          pcVar17[5] = bVar13;
          uVar15 = FUN_0c0572fc(0xf,uVar6);
          bVar21 = (uVar15 & 1) != 0;
          if (bVar21) {
            puVar19 = (ushort *)0xfff7;
          }
          sVar1 = pcVar17[8];
          if (bVar21) {
            uVar15 = uVar15 >> 1 & (uint)puVar19;
          }
          else {
            uVar15 = uVar15 >> 1 & 0xffff;
          }
          iVar7 = system_event_poll_callback(4,0,7);
          iVar8 = FUN_0c0572fc(0xe,uVar6);
          *(short *)(iVar16 * 0x1e + 0x200b4a4c) =
               (short)((32000 / (ulonglong)(iVar7 + 1)) / (ulonglong)(iVar8 + 1));
          uVar20 = 0;
          do {
            if (((int)(uVar15 & ~(1 << sVar1) & 0xff) >> (uVar20 & 0xff)) << 0x1f < 0) {
              iVar8 = 0x200b4b45;
              iVar7 = 0;
              while (*(char *)(iVar8 + 0x14) != '\0') {
                iVar7 = iVar7 + 1;
                iVar8 = iVar8 + 0x17;
                if (iVar7 == 0x20) {
                  do {
                    /* WARNING: Do nothing block with infinite loop */
                  } while( true );
                }
              }
              iVar7 = iVar7 * 0x17;
              *(undefined1 *)(iVar7 + 0x200b4b59) = 1;
              *(byte *)(iVar7 + 0x200b4b5a) = bVar12 * '\x04' + (char)uVar20;
              uVar3 = FUN_0c0572fc(uVar20 + 5 & 0xff,uVar6);
              *(undefined1 *)(iVar7 + 0x200b4b5b) = uVar3;
              uVar5 = alipay_nfc_ble_disconnect(uVar3,uVar6);
              *(undefined2 *)(iVar7 + 0x200b4b57) = uVar5;
              *(undefined1 *)(uVar6 * 4 + 0x200b5444 + uVar20) = uVar3;
            }
            uVar20 = uVar20 + 1;
          } while (uVar20 != 4);
          pcVar17[6] = '\x01';
          unlock_timeout_callback(0,uVar6);
          puVar19 = (ushort *)0x4;
        }
        else {
          cVar2 = FUN_0c0572fc(pcVar17[8] + '\x05',uVar6);
          pcVar17[3] = cVar2;
          if (pcVar17[7] == '\x02') {
            uVar10 = 4;
          }
          else {
            uVar10 = 3;
          }
          cVar2 = FUN_0c0572fc(uVar10,uVar6);
          pcVar17[4] = cVar2;
        }
      }
      iVar16 = iVar16 + 1;
      pcVar17 = pcVar17 + 0xc;
    } while (iVar16 != 8);
    cRam200b56bf = '\x02';
    if (pcRam200b48d4 != (code *)0x0) {
      (*pcRam200b48d4)();
    }
  }
  uRam200b56cc = uRam200b56cc | uVar14;
  *(undefined4 *)param_1[0xc] = 0;
  *(undefined4 *)param_1[0xe] = 0;
  FUN_0c478626(param_1[0xd],0xff,*(undefined1 *)(param_1[1] + 8));
  return;
}


