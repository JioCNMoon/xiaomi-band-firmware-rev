// FUN_0c05a6c8 @ 0xc05a6c8  (thumb)

void FUN_0c05a6c8(uint param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
  uint *puVar15;
  short sVar16;
  int *piVar17;
  byte *pbVar18;
  short sVar19;
  uint *puVar20;
  byte *pbStack_f4;
  undefined1 uStack_ea;
  undefined1 uStack_e9;
  undefined2 uStack_e8;
  byte abStack_e4 [8];
  int iStack_dc;
  undefined1 auStack_d8 [180];
  
  iStack_dc = 0;
  func_0x0c4349c0(auStack_d8,0,0xb0);
  FUN_0c068350(&iStack_dc,0xb4,0x2c5ddf66);
  FUN_0c058904(&iStack_dc);
  if (param_1 == 1) {
    uVar13 = 1;
  }
  else {
    uVar13 = param_1 & 0xfffffffe;
  }
  if ((uVar13 & ~uRam200b5560) != 0) {
    if (param_2 != 0) {
      iStack_dc = 0;
      func_0x0c4349c0(auStack_d8,0,0xb0);
      FUN_0c068350(&iStack_dc,0xb4,0x2c5ddf9c,param_1);
      FUN_0c058904(&iStack_dc);
      iStack_dc = 0;
      func_0x0c4349c0(auStack_d8,0,0xb0);
      FUN_0c068350(&iStack_dc,0xb4,0x2c5ddfd7);
      FUN_0c058904(&iStack_dc);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iStack_dc = param_2;
    func_0x0c4349c0(auStack_d8,0,0xb0);
    FUN_0c068350(&iStack_dc,0xb4,0x2c5de01a,param_1);
    FUN_0c058904(&iStack_dc);
    piVar17 = (int *)0x2c5de810;
    iVar8 = 0;
    do {
      if (5 < *(ushort *)(piVar17 + 1)) {
        iVar7 = *piVar17;
        if (iVar7 == 0) {
          uVar13 = 0;
        }
        else {
          uVar12 = 0;
          uVar13 = 0;
          do {
            uVar10 = (uint)*(ushort *)(iVar7 + uVar12 * 4);
            uVar11 = uVar10 - 0x2000;
            if (((uVar11 & 0xffff) < 0x880) &&
               ((uVar11 * -0xf0f0f0f >> 1 | uVar10 * -0x80000000) < 0x7878788)) {
              uVar10 = (uint)*(ushort *)(iVar7 + 2 + uVar12 * 4);
              if (uVar10 != 0) {
                uVar10 = 1 << (uVar11 / 0x22 & 0xff);
              }
            }
            else {
              uVar10 = 0;
            }
            uVar12 = uVar12 + 1;
            uVar13 = uVar13 | uVar10;
          } while ((uVar12 & 0xffff) < (uint)*(ushort *)(piVar17 + 1));
        }
        iStack_dc = 0;
        func_0x0c4349c0(auStack_d8,0,0xb0);
        FUN_0c068350(&iStack_dc,0xb4,0x2c5de039,uVar13);
        uVar12 = param_1 | 1;
        FUN_0c058904(&iStack_dc);
        if (uVar12 == (param_1 & uVar13 | 1)) {
          iStack_dc = 0;
          func_0x0c4349c0(auStack_d8,0,0xb0);
          FUN_0c068350(&iStack_dc,0xb4,0x2c5de05c,iVar8);
          FUN_0c058904(&iStack_dc);
          uVar13 = uRam200b56c8;
          cVar14 = cRam200b56c2;
          iStack_dc = 0;
          func_0x0c4349c0(auStack_d8,0,0xb0);
          FUN_0c068350(&iStack_dc,0xb4,0x2c5de080,uVar13);
          FUN_0c058904(&iStack_dc);
          __lt(0xffffffff,1);
          FUN_0c478a84();
          wzpgUPdkovAeDCtl(15000);
          uRam200b56be = (undefined1)iVar8;
          iVar8 = btstack_sdk_init(piVar17);
          if (iVar8 != 0) {
            uRam200b56be = 0;
          }
          uVar13 = uVar13 & 1;
          uRam200b56c8 = 0;
          iStack_dc = 0;
          func_0x0c4349c0(auStack_d8,0,0xb0);
          FUN_0c068350(&iStack_dc,0xb4,0x2c5de0a9,uVar13);
          FUN_0c058904(&iStack_dc);
          if (uVar13 != 0) {
            iStack_dc = 0;
            func_0x0c4349c0(auStack_d8,0,0xb0);
            FUN_0c068350(&iStack_dc,0xb4,0x2c5de0d7,cRam200b56c2);
            FUN_0c058904(&iStack_dc);
            cRam200b56c2 = cVar14;
            FUN_0c47865c(0x2c5de788);
            param_1 = uVar12;
            if (cRam200b56c2 == '\x01') {
              uVar6 = bluelet_rfcomm_disconnect(0x408);
              uVar9 = bluelet_rfcomm_disconnect(0x428);
              gattc_discovery_start(0x428,0);
              gattc_discovery_start(0x408,uVar6 | 0x10);
              gattc_discovery_start(0x408,uVar6 | 0x510);
              bluelet_gap_get_acl_handle(0x96);
              gattc_discovery_start(0x428,uVar9);
            }
          }
          FUN_0c478af4();
          goto LAB_0c05a962;
        }
      }
      iVar8 = iVar8 + 1;
      piVar17 = piVar17 + 2;
    } while (iVar8 != 8);
    iStack_dc = 0;
    func_0x0c4349c0(auStack_d8,0,0xb0);
    FUN_0c068350(&iStack_dc,0xb4,0x2c5de0fc,param_1);
    FUN_0c058904(&iStack_dc);
  }
LAB_0c05a962:
  cVar14 = '\x14';
  piVar17 = (int *)0x2c5de738;
  do {
    if (*piVar17 != 0) {
      gui_test_file_create();
    }
    bVar3 = bRam200b56b7;
    puVar15 = puRam200b4e28;
    cVar14 = cVar14 + -1;
    piVar17 = piVar17 + 1;
  } while (cVar14 != '\0');
  if (cRam200b56b8 == '\x01') {
    if (puRam200b4e28 != (uint *)0x0) {
      sVar19 = 0x110;
      bluelet_hidd_init(&uStack_ea,&uStack_e9);
      pbVar18 = abStack_e4;
      do {
        bVar4 = system_event_poll_callback(sVar19,4,5);
        sVar19 = sVar19 + 0x1c;
        *pbVar18 = bVar4;
        pbVar18 = pbVar18 + 1;
      } while (sVar19 != 0x1f0);
      sVar19 = 0x110;
      piVar17 = &iStack_dc;
      do {
        uVar5 = system_event_poll_callback(sVar19,10);
        sVar19 = sVar19 + 0x1c;
        *(undefined1 *)piVar17 = uVar5;
        piVar17 = (int *)((int)piVar17 + 1);
      } while (sVar19 != 0x1f0);
      sVar19 = 0x110;
      do {
        sVar16 = sVar19 + 0x1c;
        gattc_slave_device_init(sVar19,8,9,0);
        sVar19 = sVar16;
      } while (sVar16 != 0x1f0);
      for (bVar4 = 0; bVar4 < bVar3; bVar4 = bVar4 + 1) {
        uVar13 = *puVar15;
        if ((uVar13 != 0) && ((uVar13 & ~param_1) == 0)) {
          uVar12 = 0;
          piVar17 = (int *)0x2c5de738;
          do {
            iVar8 = *piVar17;
            if ((iVar8 != 0) && (uVar13 == 1 << (uVar12 & 0xff))) {
              if ((*(int *)(iVar8 + 0x10) != 0) &&
                 (uVar13 = (uint)*(byte *)(*(int *)(iVar8 + 4) + 8), uVar13 != 0)) {
                pbStack_f4 = (byte *)(*(int *)(iVar8 + 0x10) + -1);
                puVar20 = puVar15;
                do {
                  pbStack_f4 = pbStack_f4 + 1;
                  bVar2 = *pbStack_f4;
                  uVar12 = (uint)(bVar2 >> 5);
                  if ((char)puVar15[2] != '\0') {
                    uVar10 = (uint)abStack_e4[uVar12];
                    if (1 < uVar10) {
                      uVar10 = 2;
                    }
                    sVar19 = *(short *)((uVar10 * 7 + (uint)*(byte *)((int)puVar15 + 9)) * 2 +
                                       0x2c5def04);
                    if (auStack_d8[uVar12 - 4] != '\0') {
                      sVar19 = sVar19 + 0x68;
                    }
                    gattc_slave_device_init(uVar12 * 0x1c + 0x110,0,3);
                    gattc_discovery_start((uVar12 + 0xf6) * 2,sVar19 + 0x50);
                  }
                  if ((char)puVar15[1] != '\0') {
                    uVar10 = (uint)*(ushort *)((int)puVar15 + 6);
                    if (uVar10 < 5) {
                      uVar10 = 5;
                    }
                    if (999 < uVar10) {
                      uVar10 = 1000;
                    }
                    gattc_slave_device_init(uVar12 * 0x1c + 0x10a,8,0xf,1000 / uVar10 - 1 & 0xffff);
                  }
                  if ((*(char *)((int)puVar15 + 10) != '\0') &&
                     (bVar1 = *(byte *)((int)puVar20 + 0xb), bVar1 < 0xd)) {
                    iVar7 = uVar12 * 0x1c + 0x112;
                    uVar10 = bluelet_rfcomm_disconnect(iVar7);
                    iVar8 = (((uint)bVar2 << 0x1b) >> 0x1e) << 2;
                    gattc_discovery_start
                              (iVar7,(uVar10 & ~(0xf << iVar8) | (uint)bVar1 << iVar8) & 0xffff);
                  }
                  if (*(char *)((int)puVar15 + 0x2b) != '\0') {
                    uVar10 = puVar20[0xb];
                    uStack_e8 = 0;
                    bluelet_hidd_init(&uStack_e8,(int)&uStack_e8 + 1);
                    uVar11 = ((uint)(byte)uVar10 * 0xff) / (uint)(byte)uStack_e8;
                    uVar10 = puVar20[0x13];
                    uStack_e8 = 0;
                    bluelet_hidd_init(&uStack_e8,(int)&uStack_e8 + 1);
                    if (0xfe < uVar11) {
                      uVar11 = 0xff;
                    }
                    uVar10 = ((uint)(byte)uVar10 * 0xff) / (uint)uStack_e8._1_1_;
                    alipay_gatts_notify(uVar12,0,uVar11 & 0xff);
                    if (0xfe < uVar10) {
                      uVar10 = 0xff;
                    }
                    alipay_gatts_notify(uVar12,1,uVar10 & 0xff);
                  }
                  puVar20 = (uint *)((int)puVar20 + 1);
                } while (((int)puVar20 - (int)puVar15 & 0xffU) < uVar13);
              }
              break;
            }
            uVar12 = uVar12 + 1;
            piVar17 = piVar17 + 1;
          } while (uVar12 != 0x14);
        }
        puVar15 = puVar15 + 0x1b;
      }
    }
    FUN_0c478af4();
  }
  __lt(param_1,0);
  return;
}


