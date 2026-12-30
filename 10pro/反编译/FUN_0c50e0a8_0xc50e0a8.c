// FUN_0c50e0a8 @ 0xc50e0a8  (thumb)

undefined1 * FUN_0c50e0a8(char *param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  char *unaff_r5;
  char cVar11;
  int unaff_r7;
  undefined1 *unaff_r8;
  undefined1 *puVar12;
  uint unaff_r11;
  bool bVar13;
  
code_r0x0c50e0a8:
  puVar6 = (undefined1 *)FUN_0c130bb0(param_1,param_2);
  uVar10 = *(uint *)(unaff_r7 + 0x14);
  if ((unaff_r11 < (byte)unaff_r8[8]) &&
     (puVar12 = unaff_r8 + unaff_r11 * 0x14 + 0xc, *unaff_r5 != '\0')) {
    *(undefined1 **)(unaff_r7 + 0x14) = unaff_r8;
    bVar13 = false;
    cVar11 = '\x01';
    do {
      if (puVar6 != (undefined1 *)0x0) {
        *puVar6 = 0;
      }
      switch(cVar11) {
      case '\x01':
        uVar3 = sgateway(unaff_r5,0,10);
        *puVar12 = uVar3;
        break;
      case '\x02':
        uVar5 = sgateway(unaff_r5,0,10);
        *(undefined2 *)(puVar12 + 2) = uVar5;
        break;
      case '\x03':
        uVar3 = sgateway(unaff_r5,0,10);
        puVar12[4] = uVar3;
        break;
      case '\x04':
        uVar3 = sgateway(unaff_r5,0,10);
        puVar12[5] = uVar3;
        break;
      case '\x05':
        uVar7 = sgateway(unaff_r5,0,10);
        *(undefined4 *)(puVar12 + 8) = uVar7;
        break;
      default:
        if (bVar13) {
          *(uint *)(unaff_r7 + 8) = uVar10;
          *puVar6 = 0x2c;
          puVar6 = (undefined1 *)FUN_0c130bb0(unaff_r5,0x2e);
          unaff_r8 = *(undefined1 **)(unaff_r7 + 0x14);
          uVar10 = *(uint *)(unaff_r7 + 8);
          if (*unaff_r5 == '\0') goto LAB_0c50e176;
          if (puVar6 == (undefined1 *)0x0) goto LAB_0c50e2e2;
          cVar11 = '\x01';
          goto LAB_0c50e2a6;
        }
      }
      iVar8 = func_0x0c4c9518(unaff_r5,0x2cbc25e4);
      cVar11 = cVar11 + '\x01';
      if (iVar8 == 0) {
        bVar13 = true;
      }
      if (puVar6 == (undefined1 *)0x0) break;
      unaff_r5 = puVar6 + 1;
      puVar9 = (undefined1 *)FUN_0c130bb0(unaff_r5,0x2c);
      pcVar1 = puVar6 + 1;
      puVar6 = puVar9;
    } while (*pcVar1 != '\0');
    unaff_r8 = *(undefined1 **)(unaff_r7 + 0x14);
  }
  goto LAB_0c50e176;
code_r0x0c50e0a2:
  param_2 = 0x2c;
  *(uint *)(unaff_r7 + 0x14) = uVar10;
  unaff_r5 = param_1;
  goto code_r0x0c50e0a8;
  while( true ) {
    unaff_r5 = puVar6 + 1;
    *(undefined1 **)(unaff_r7 + 0x14) = puVar6;
    puVar6 = (undefined1 *)FUN_0c130bb0(unaff_r5,0x2e);
    if (*(char *)(*(int *)(unaff_r7 + 0x14) + 1) == '\0') goto LAB_0c50e176;
    if (puVar6 == (undefined1 *)0x0) break;
LAB_0c50e2a6:
    *puVar6 = 0;
    if (cVar11 == '\x01') {
      cVar11 = '\x02';
      *(char **)(puVar12 + 0xc) = unaff_r5;
    }
    else {
      bVar13 = cVar11 == '\x02';
      cVar11 = cVar11 + '\x01';
      if (bVar13) goto LAB_0c50e2b8;
    }
  }
  if (cVar11 == '\x01') {
LAB_0c50e2e2:
    *(char **)(puVar12 + 0xc) = unaff_r5;
  }
  else if (cVar11 == '\x02') {
LAB_0c50e2b8:
    *(char **)(puVar12 + 0x10) = unaff_r5;
  }
LAB_0c50e176:
  unaff_r11 = unaff_r11 + 1 & 0xff;
LAB_0c50e082:
  *(uint *)(unaff_r7 + 0x14) = uVar10 + 1 & 0xff;
  param_1 = (char *)FUN_0c4b96c0(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0xc));
  uVar10 = *(uint *)(unaff_r7 + 0x14);
  if (param_1 == (char *)0x0) {
    if (unaff_r8 != (undefined1 *)0x0) {
      *(undefined2 *)(unaff_r8 + 2) = *(undefined2 *)(*(int *)(unaff_r7 + 4) + 2);
      return unaff_r8;
    }
  }
  else {
    if (uVar10 != 1) {
      if (2 < uVar10) goto code_r0x0c50e0a2;
      goto LAB_0c50e082;
    }
    *(undefined4 *)(unaff_r7 + 0x14) = 1;
    puVar6 = (undefined1 *)FUN_0c130bb0(param_1,0x2c);
    if (*param_1 == '\0') goto LAB_0c50e25e;
    unaff_r8 = (undefined1 *)0x0;
    *(uint *)(unaff_r7 + 8) = unaff_r11;
    cVar11 = '\0';
    uVar3 = 0;
    do {
      if (puVar6 != (undefined1 *)0x0) {
        *puVar6 = 0;
      }
      if (cVar11 == '\0') {
        uVar3 = sgateway(param_1,0,10);
      }
      else if (cVar11 == '\x01') {
        bVar4 = sgateway(param_1,0,10);
        unaff_r8 = (undefined1 *)async_complete_screen_state_change((uint)bVar4 * 0x1c + 0xc,1);
        if (unaff_r8 == (undefined1 *)0x0) {
          FUN_0c130d20(3,0x2cbb09bc,0x2cb7aa24,0x2cd2c798);
          goto LAB_0c50e25e;
        }
        unaff_r8[8] = bVar4;
        *unaff_r8 = uVar3;
      }
      else if (cVar11 == '\x02') {
        uVar2 = sgateway(param_1,0,10);
        unaff_r8[1] = uVar2;
      }
      if (puVar6 == (undefined1 *)0x0) break;
      param_1 = puVar6 + 1;
      puVar12 = (undefined1 *)FUN_0c130bb0(param_1,0x2c);
      pcVar1 = puVar6 + 1;
      cVar11 = cVar11 + '\x01';
      puVar6 = puVar12;
    } while (*pcVar1 != '\0');
    uVar10 = *(uint *)(unaff_r7 + 0x14);
    unaff_r11 = *(uint *)(unaff_r7 + 8);
    if (unaff_r8 != (undefined1 *)0x0) {
      *(undefined4 *)(unaff_r8 + 4) = *(undefined4 *)(unaff_r7 + 0x10);
      goto LAB_0c50e082;
    }
  }
LAB_0c50e25e:
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x10));
  return (undefined1 *)0x0;
}


