// FUN_0c50e21c @ 0xc50e21c  (thumb)

undefined1 * FUN_0c50e21c(void)

{
  char *pcVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  char *pcVar10;
  uint unaff_r4;
  undefined4 unaff_r5;
  char unaff_r6;
  char cVar11;
  int unaff_r7;
  undefined1 unaff_r9;
  undefined1 unaff_r10;
  undefined1 *puVar12;
  uint uVar13;
  undefined1 *unaff_r11;
  bool bVar14;
  
code_r0x0c50e21c:
  puVar8 = (undefined1 *)async_complete_screen_state_change(unaff_r4 * 0x1c + 0xc,unaff_r5);
  if (puVar8 == (undefined1 *)0x0) {
    FUN_0c130d20(3,0x2cbb09bc,0x2cb7aa24,0x2cd2c798);
LAB_0c50e25e:
    aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x10));
    return (undefined1 *)0x0;
  }
  puVar8[8] = (char)unaff_r4;
  *puVar8 = unaff_r9;
LAB_0c50e1ba:
  puVar5 = unaff_r11;
  if (unaff_r11 == (undefined1 *)0x0) goto LAB_0c50e1ec;
  do {
    pcVar10 = puVar5 + 1;
    unaff_r11 = (undefined1 *)FUN_0c130bb0(pcVar10,0x2c);
    unaff_r6 = unaff_r6 + '\x01';
    if (puVar5[1] == '\0') goto LAB_0c50e1ec;
    while( true ) {
      if (unaff_r11 != (undefined1 *)0x0) {
        *unaff_r11 = unaff_r10;
      }
      if (unaff_r6 == '\0') {
        unaff_r9 = sgateway(pcVar10,0,10);
        goto LAB_0c50e1ba;
      }
      if (unaff_r6 == '\x01') {
        bVar3 = sgateway(pcVar10,0,10);
        unaff_r4 = (uint)bVar3;
        unaff_r5 = 1;
        goto code_r0x0c50e21c;
      }
      if (unaff_r6 != '\x02') goto LAB_0c50e1ba;
      uVar2 = sgateway(pcVar10,0,10);
      puVar8[1] = uVar2;
      puVar5 = unaff_r11;
      if (unaff_r11 != (undefined1 *)0x0) break;
LAB_0c50e1ec:
      uVar9 = *(uint *)(unaff_r7 + 0x14);
      uVar13 = *(uint *)(unaff_r7 + 8);
      if (puVar8 == (undefined1 *)0x0) goto LAB_0c50e25e;
      *(undefined4 *)(puVar8 + 4) = *(undefined4 *)(unaff_r7 + 0x10);
LAB_0c50e082:
      while( true ) {
        *(uint *)(unaff_r7 + 0x14) = uVar9 + 1 & 0xff;
        pcVar10 = (char *)FUN_0c4b96c0(*(undefined4 *)(unaff_r7 + 0x10),
                                       *(undefined4 *)(unaff_r7 + 0xc));
        uVar9 = *(uint *)(unaff_r7 + 0x14);
        if (pcVar10 == (char *)0x0) {
          if (puVar8 != (undefined1 *)0x0) {
            *(undefined2 *)(puVar8 + 2) = *(undefined2 *)(*(int *)(unaff_r7 + 4) + 2);
            return puVar8;
          }
          goto LAB_0c50e25e;
        }
        if (uVar9 == 1) break;
        if (2 < uVar9) {
          *(uint *)(unaff_r7 + 0x14) = uVar9;
          puVar5 = (undefined1 *)FUN_0c130bb0(pcVar10,0x2c);
          uVar9 = *(uint *)(unaff_r7 + 0x14);
          if ((uVar13 < (byte)puVar8[8]) &&
             (puVar12 = puVar8 + uVar13 * 0x14 + 0xc, *pcVar10 != '\0')) {
            *(undefined1 **)(unaff_r7 + 0x14) = puVar8;
            bVar14 = false;
            cVar11 = '\x01';
            do {
              if (puVar5 != (undefined1 *)0x0) {
                *puVar5 = 0;
              }
              switch(cVar11) {
              case '\x01':
                uVar2 = sgateway(pcVar10,0,10);
                *puVar12 = uVar2;
                break;
              case '\x02':
                uVar4 = sgateway(pcVar10,0,10);
                *(undefined2 *)(puVar12 + 2) = uVar4;
                break;
              case '\x03':
                uVar2 = sgateway(pcVar10,0,10);
                puVar12[4] = uVar2;
                break;
              case '\x04':
                uVar2 = sgateway(pcVar10,0,10);
                puVar12[5] = uVar2;
                break;
              case '\x05':
                uVar6 = sgateway(pcVar10,0,10);
                *(undefined4 *)(puVar12 + 8) = uVar6;
                break;
              default:
                if (bVar14) {
                  *(uint *)(unaff_r7 + 8) = uVar9;
                  *puVar5 = 0x2c;
                  puVar5 = (undefined1 *)FUN_0c130bb0(pcVar10,0x2e);
                  puVar8 = *(undefined1 **)(unaff_r7 + 0x14);
                  uVar9 = *(uint *)(unaff_r7 + 8);
                  if (*pcVar10 == '\0') goto LAB_0c50e176;
                  if (puVar5 == (undefined1 *)0x0) goto LAB_0c50e2e2;
                  cVar11 = '\x01';
                  goto LAB_0c50e2a6;
                }
              }
              iVar7 = func_0x0c4c9518(pcVar10,0x2cbc25e4);
              cVar11 = cVar11 + '\x01';
              if (iVar7 == 0) {
                bVar14 = true;
              }
              if (puVar5 == (undefined1 *)0x0) break;
              pcVar10 = puVar5 + 1;
              puVar8 = (undefined1 *)FUN_0c130bb0(pcVar10,0x2c);
              pcVar1 = puVar5 + 1;
              puVar5 = puVar8;
            } while (*pcVar1 != '\0');
            puVar8 = *(undefined1 **)(unaff_r7 + 0x14);
          }
          goto LAB_0c50e176;
        }
      }
      *(undefined4 *)(unaff_r7 + 0x14) = 1;
      unaff_r11 = (undefined1 *)FUN_0c130bb0(pcVar10,0x2c);
      if (*pcVar10 == '\0') goto LAB_0c50e25e;
      puVar8 = (undefined1 *)0x0;
      *(uint *)(unaff_r7 + 8) = uVar13;
      unaff_r6 = '\0';
      unaff_r9 = 0;
      unaff_r10 = 0;
    }
  } while( true );
  while( true ) {
    pcVar10 = puVar5 + 1;
    *(undefined1 **)(unaff_r7 + 0x14) = puVar5;
    puVar5 = (undefined1 *)FUN_0c130bb0(pcVar10,0x2e);
    if (*(char *)(*(int *)(unaff_r7 + 0x14) + 1) == '\0') goto LAB_0c50e176;
    if (puVar5 == (undefined1 *)0x0) break;
LAB_0c50e2a6:
    *puVar5 = 0;
    if (cVar11 == '\x01') {
      cVar11 = '\x02';
      *(char **)(puVar12 + 0xc) = pcVar10;
    }
    else {
      bVar14 = cVar11 == '\x02';
      cVar11 = cVar11 + '\x01';
      if (bVar14) goto LAB_0c50e2b8;
    }
  }
  if (cVar11 == '\x01') {
LAB_0c50e2e2:
    *(char **)(puVar12 + 0xc) = pcVar10;
  }
  else if (cVar11 == '\x02') {
LAB_0c50e2b8:
    *(char **)(puVar12 + 0x10) = pcVar10;
  }
LAB_0c50e176:
  uVar13 = uVar13 + 1 & 0xff;
  goto LAB_0c50e082;
}


