// FUN_0c4cb5a0 @ 0xc4cb5a0  (thumb)

undefined1 * FUN_0c4cb5a0(undefined1 *param_1)

{
  char *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  byte bVar4;
  short sVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  char cVar11;
  char *pcVar12;
  uint unaff_r4;
  char unaff_r6;
  int unaff_r7;
  undefined1 unaff_r9;
  undefined1 unaff_r10;
  uint uVar13;
  undefined1 *unaff_r11;
  
code_r0x0c4cb5a0:
  if (param_1 == (undefined1 *)0x0) {
    FUN_0c130d20(3,0x2cbb09bc,0x2cb7aa24,0x2cd27f28);
LAB_0c4cb5f0:
    aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x10));
    return (undefined1 *)0x0;
  }
  param_1[8] = (char)unaff_r4;
  *param_1 = unaff_r9;
LAB_0c4cb52e:
  puVar6 = unaff_r11;
  if (unaff_r11 == (undefined1 *)0x0) goto LAB_0c4cb560;
  do {
    pcVar12 = puVar6 + 1;
    unaff_r11 = (undefined1 *)FUN_0c130bb0(pcVar12,0x2c);
    unaff_r6 = unaff_r6 + '\x01';
    if (puVar6[1] == '\0') goto LAB_0c4cb560;
    while( true ) {
      if (unaff_r11 != (undefined1 *)0x0) {
        *unaff_r11 = unaff_r10;
      }
      if (unaff_r6 == '\0') {
        unaff_r9 = sgateway(pcVar12,0,10);
        goto LAB_0c4cb52e;
      }
      if (unaff_r6 == '\x01') {
        bVar4 = sgateway(pcVar12,0,10);
        unaff_r4 = (uint)bVar4;
        param_1 = (undefined1 *)async_complete_screen_state_change((unaff_r4 + 1) * 0xc,1);
        goto code_r0x0c4cb5a0;
      }
      if (unaff_r6 != '\x02') goto LAB_0c4cb52e;
      uVar3 = sgateway(pcVar12,0,10);
      param_1[1] = uVar3;
      puVar6 = unaff_r11;
      if (unaff_r11 != (undefined1 *)0x0) break;
LAB_0c4cb560:
      uVar10 = *(uint *)(unaff_r7 + 0x14);
      uVar13 = *(uint *)(unaff_r7 + 8);
      if (param_1 == (undefined1 *)0x0) goto LAB_0c4cb5f0;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(unaff_r7 + 0x10);
LAB_0c4cb426:
      *(uint *)(unaff_r7 + 0x14) = uVar10 + 1 & 0xff;
      pcVar12 = (char *)FUN_0c4b96c0(*(undefined4 *)(unaff_r7 + 0x10),
                                     *(undefined4 *)(unaff_r7 + 0xc));
      uVar10 = *(uint *)(unaff_r7 + 0x14);
      if (pcVar12 == (char *)0x0) {
        if (param_1 != (undefined1 *)0x0) {
          *(undefined2 *)(param_1 + 2) = *(undefined2 *)(*(int *)(unaff_r7 + 4) + 2);
          return param_1;
        }
        goto LAB_0c4cb5f0;
      }
      if (uVar10 != 1) {
        if (2 < uVar10) {
          *(uint *)(unaff_r7 + 0x14) = uVar10;
          puVar6 = (undefined1 *)FUN_0c130bb0(pcVar12,0x2c);
          uVar10 = *(uint *)(unaff_r7 + 0x14);
          if ((uVar13 < (byte)param_1[8]) &&
             (puVar9 = param_1 + uVar13 * 0xc + 0xc, *pcVar12 != '\0')) {
            bVar2 = false;
            *(undefined1 **)(unaff_r7 + 8) = param_1;
            cVar11 = '\x01';
            do {
              if (puVar6 != (undefined1 *)0x0) {
                *puVar6 = 0;
              }
              if (cVar11 == '\x01') {
                uVar3 = sgateway(pcVar12,0,10);
                *puVar9 = uVar3;
              }
              else if (cVar11 == '\x02') {
                sVar5 = sgateway(pcVar12,0,10);
                *(short *)(puVar9 + 2) = sVar5 * 0x3c;
              }
              else if (bVar2) {
                *puVar6 = 0x2c;
                uVar10 = *(uint *)(unaff_r7 + 0x14);
                param_1 = *(undefined1 **)(unaff_r7 + 8);
                *(char **)(puVar9 + 8) = pcVar12;
                uVar13 = uVar13 + 1 & 0xff;
                goto LAB_0c4cb426;
              }
              iVar7 = func_0x0c4c9518(pcVar12,0x2cba56ec);
              cVar11 = cVar11 + '\x01';
              if (iVar7 == 0) {
                bVar2 = true;
              }
              pcVar12 = puVar6 + 1;
            } while ((puVar6 != (undefined1 *)0x0) &&
                    (puVar8 = (undefined1 *)FUN_0c130bb0(pcVar12,0x2c), pcVar1 = puVar6 + 1,
                    puVar6 = puVar8, *pcVar1 != '\0'));
            uVar10 = *(uint *)(unaff_r7 + 0x14);
            param_1 = *(undefined1 **)(unaff_r7 + 8);
          }
          uVar13 = uVar13 + 1 & 0xff;
        }
        goto LAB_0c4cb426;
      }
      *(undefined4 *)(unaff_r7 + 0x14) = 1;
      unaff_r11 = (undefined1 *)FUN_0c130bb0(pcVar12,0x2c);
      if (*pcVar12 == '\0') goto LAB_0c4cb5f0;
      param_1 = (undefined1 *)0x0;
      *(uint *)(unaff_r7 + 8) = uVar13;
      unaff_r6 = '\0';
      unaff_r9 = 0;
      unaff_r10 = 0;
    }
  } while( true );
}


