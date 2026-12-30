// FUN_0c4cb3a8 @ 0xc4cb3a8  (thumb)

undefined1 * FUN_0c4cb3a8(undefined1 *param_1)

{
  char *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  short sVar7;
  int iVar8;
  char *pcVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  byte bVar14;
  char cVar15;
  undefined1 *puVar16;
  uint uVar17;
  undefined4 uStack_6c;
  char acStack_68 [68];
  
  if (param_1 != (undefined1 *)0x0) {
    func_0x0c4c8980(acStack_68,0,0x40);
    FUN_0c12a8bc(acStack_68,0x40,0x2cbb482c,0x2cbb4810,*param_1,param_1[1],*(ushort *)(param_1 + 2) / 0x3c);
    if (acStack_68[0] != '\0') {
      uStack_6c = 0;
      iVar8 = FUN_0c4b9514(acStack_68,&uStack_6c);
      uVar3 = uStack_6c;
      if (iVar8 != 0) {
        pcVar9 = (char *)FUN_0c4b96c0(iVar8,uStack_6c,0);
        if (pcVar9 != (char *)0x0) {
          puVar16 = (undefined1 *)0x0;
          uVar17 = 0;
          bVar14 = 0;
          do {
            if (bVar14 == 1) {
              puVar10 = (undefined1 *)FUN_0c130bb0(pcVar9,0x2c);
              if (*pcVar9 == '\0') goto LAB_0c4cb5f0;
              puVar16 = (undefined1 *)0x0;
              cVar15 = '\0';
              uVar4 = 0;
              do {
                if (puVar10 != (undefined1 *)0x0) {
                  *puVar10 = 0;
                }
                if (cVar15 == '\0') {
                  uVar4 = sgateway(pcVar9,0,10);
                }
                else if (cVar15 == '\x01') {
                  bVar6 = sgateway(pcVar9,0,10);
                  iVar11 = (bVar6 + 1) * 0xc;
                  puVar16 = (undefined1 *)async_complete_screen_state_change(iVar11,1);
                  if (puVar16 == (undefined1 *)0x0) {
                    FUN_0c130d20(3,0x2cbb09bc,0x2cb7aa24,0x2cd27f28,iVar11);
                    goto LAB_0c4cb5f0;
                  }
                  puVar16[8] = bVar6;
                  *puVar16 = uVar4;
                }
                else if (cVar15 == '\x02') {
                  uVar5 = sgateway(pcVar9,0,10);
                  puVar16[1] = uVar5;
                }
                if (puVar10 == (undefined1 *)0x0) break;
                pcVar9 = puVar10 + 1;
                puVar13 = (undefined1 *)FUN_0c130bb0(pcVar9,0x2c);
                pcVar1 = puVar10 + 1;
                cVar15 = cVar15 + '\x01';
                puVar10 = puVar13;
              } while (*pcVar1 != '\0');
              if (puVar16 == (undefined1 *)0x0) goto LAB_0c4cb5f0;
              *(int *)(puVar16 + 4) = iVar8;
            }
            else if (2 < bVar14) {
              puVar10 = (undefined1 *)FUN_0c130bb0(pcVar9,0x2c);
              if ((uVar17 < (byte)puVar16[8]) &&
                 (puVar13 = puVar16 + uVar17 * 0xc + 0xc, *pcVar9 != '\0')) {
                bVar2 = false;
                cVar15 = '\x01';
                do {
                  if (puVar10 != (undefined1 *)0x0) {
                    *puVar10 = 0;
                  }
                  if (cVar15 == '\x01') {
                    uVar4 = sgateway(pcVar9,0,10);
                    *puVar13 = uVar4;
                  }
                  else if (cVar15 == '\x02') {
                    sVar7 = sgateway(pcVar9,0,10);
                    *(short *)(puVar13 + 2) = sVar7 * 0x3c;
                  }
                  else if (bVar2) {
                    *puVar10 = 0x2c;
                    *(char **)(puVar13 + 8) = pcVar9;
                    uVar17 = uVar17 + 1 & 0xff;
                    goto LAB_0c4cb426;
                  }
                  iVar11 = func_0x0c4c9518(pcVar9,0x2cba56ec);
                  cVar15 = cVar15 + '\x01';
                  if (iVar11 == 0) {
                    bVar2 = true;
                  }
                  pcVar9 = puVar10 + 1;
                } while ((puVar10 != (undefined1 *)0x0) &&
                        (puVar12 = (undefined1 *)FUN_0c130bb0(pcVar9,0x2c), pcVar1 = puVar10 + 1,
                        puVar10 = puVar12, *pcVar1 != '\0'));
              }
              uVar17 = uVar17 + 1 & 0xff;
            }
LAB_0c4cb426:
            bVar14 = bVar14 + 1;
            pcVar9 = (char *)FUN_0c4b96c0(iVar8,uVar3);
          } while (pcVar9 != (char *)0x0);
          if (puVar16 != (undefined1 *)0x0) {
            *(undefined2 *)(puVar16 + 2) = *(undefined2 *)(param_1 + 2);
            return puVar16;
          }
        }
LAB_0c4cb5f0:
        aod_alarm_cb(iVar8);
      }
    }
  }
  return (undefined1 *)0x0;
}


