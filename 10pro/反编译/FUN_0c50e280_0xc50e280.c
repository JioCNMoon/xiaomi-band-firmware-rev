// FUN_0c50e280 @ 0xc50e280  (thumb)

undefined1 * FUN_0c50e280(void)

{
  char *pcVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 in_r3;
  char *unaff_r5;
  char cVar11;
  int unaff_r7;
  undefined1 *puVar12;
  undefined1 *unaff_r9;
  undefined1 *unaff_r10;
  uint unaff_r11;
  bool bVar13;
  
code_r0x0c50e280:
  *unaff_r9 = in_r3;
  puVar9 = (undefined1 *)FUN_0c130bb0(unaff_r5,0x2e);
  puVar12 = *(undefined1 **)(unaff_r7 + 0x14);
  uVar10 = *(uint *)(unaff_r7 + 8);
  if (*unaff_r5 != '\0') {
    if (puVar9 != (undefined1 *)0x0) {
      cVar11 = '\x01';
      do {
        *puVar9 = 0;
        if (cVar11 == '\x01') {
          cVar11 = '\x02';
          *(char **)(unaff_r10 + 0xc) = unaff_r5;
        }
        else {
          bVar13 = cVar11 == '\x02';
          cVar11 = cVar11 + '\x01';
          if (bVar13) goto LAB_0c50e2b8;
        }
        unaff_r5 = puVar9 + 1;
        *(undefined1 **)(unaff_r7 + 0x14) = puVar9;
        puVar9 = (undefined1 *)FUN_0c130bb0(unaff_r5,0x2e);
        if (*(char *)(*(int *)(unaff_r7 + 0x14) + 1) == '\0') goto LAB_0c50e176;
      } while (puVar9 != (undefined1 *)0x0);
      if (cVar11 != '\x01') {
        if (cVar11 == '\x02') {
LAB_0c50e2b8:
          *(char **)(unaff_r10 + 0x10) = unaff_r5;
        }
        goto LAB_0c50e176;
      }
    }
    *(char **)(unaff_r10 + 0xc) = unaff_r5;
  }
LAB_0c50e176:
  unaff_r11 = unaff_r11 + 1 & 0xff;
LAB_0c50e082:
  *(uint *)(unaff_r7 + 0x14) = uVar10 + 1 & 0xff;
  unaff_r5 = (char *)FUN_0c4b96c0(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0xc));
  uVar10 = *(uint *)(unaff_r7 + 0x14);
  if (unaff_r5 == (char *)0x0) {
    if (puVar12 != (undefined1 *)0x0) {
      *(undefined2 *)(puVar12 + 2) = *(undefined2 *)(*(int *)(unaff_r7 + 4) + 2);
      return puVar12;
    }
  }
  else {
    if (uVar10 != 1) {
      if (2 < uVar10) goto code_r0x0c50e0a2;
      goto LAB_0c50e082;
    }
    *(undefined4 *)(unaff_r7 + 0x14) = 1;
    puVar9 = (undefined1 *)FUN_0c130bb0(unaff_r5,0x2c);
    if (*unaff_r5 == '\0') goto LAB_0c50e25e;
    puVar12 = (undefined1 *)0x0;
    *(uint *)(unaff_r7 + 8) = unaff_r11;
    cVar11 = '\0';
    uVar3 = 0;
    do {
      if (puVar9 != (undefined1 *)0x0) {
        *puVar9 = 0;
      }
      if (cVar11 == '\0') {
        uVar3 = sgateway(unaff_r5,0,10);
      }
      else if (cVar11 == '\x01') {
        bVar4 = sgateway(unaff_r5,0,10);
        puVar12 = (undefined1 *)async_complete_screen_state_change((uint)bVar4 * 0x1c + 0xc,1);
        if (puVar12 == (undefined1 *)0x0) {
          FUN_0c130d20(3,0x2cbb09bc,0x2cb7aa24,0x2cd2c798);
          goto LAB_0c50e25e;
        }
        puVar12[8] = bVar4;
        *puVar12 = uVar3;
      }
      else if (cVar11 == '\x02') {
        uVar2 = sgateway(unaff_r5,0,10);
        puVar12[1] = uVar2;
      }
      if (puVar9 == (undefined1 *)0x0) break;
      unaff_r5 = puVar9 + 1;
      puVar8 = (undefined1 *)FUN_0c130bb0(unaff_r5,0x2c);
      pcVar1 = puVar9 + 1;
      cVar11 = cVar11 + '\x01';
      puVar9 = puVar8;
    } while (*pcVar1 != '\0');
    uVar10 = *(uint *)(unaff_r7 + 0x14);
    unaff_r11 = *(uint *)(unaff_r7 + 8);
    if (puVar12 != (undefined1 *)0x0) {
      *(undefined4 *)(puVar12 + 4) = *(undefined4 *)(unaff_r7 + 0x10);
      goto LAB_0c50e082;
    }
  }
LAB_0c50e25e:
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x10));
  return (undefined1 *)0x0;
code_r0x0c50e0a2:
  *(uint *)(unaff_r7 + 0x14) = uVar10;
  unaff_r9 = (undefined1 *)FUN_0c130bb0(unaff_r5,0x2c);
  uVar10 = *(uint *)(unaff_r7 + 0x14);
  if ((unaff_r11 < (byte)puVar12[8]) &&
     (unaff_r10 = puVar12 + unaff_r11 * 0x14 + 0xc, *unaff_r5 != '\0')) {
    *(undefined1 **)(unaff_r7 + 0x14) = puVar12;
    bVar13 = false;
    cVar11 = '\x01';
    do {
      if (unaff_r9 != (undefined1 *)0x0) {
        *unaff_r9 = 0;
      }
      switch(cVar11) {
      case '\x01':
        uVar3 = sgateway(unaff_r5,0,10);
        *unaff_r10 = uVar3;
        break;
      case '\x02':
        uVar5 = sgateway(unaff_r5,0,10);
        *(undefined2 *)(unaff_r10 + 2) = uVar5;
        break;
      case '\x03':
        uVar3 = sgateway(unaff_r5,0,10);
        unaff_r10[4] = uVar3;
        break;
      case '\x04':
        uVar3 = sgateway(unaff_r5,0,10);
        unaff_r10[5] = uVar3;
        break;
      case '\x05':
        uVar6 = sgateway(unaff_r5,0,10);
        *(undefined4 *)(unaff_r10 + 8) = uVar6;
        break;
      default:
        if (bVar13) {
          in_r3 = 0x2c;
          *(uint *)(unaff_r7 + 8) = uVar10;
          goto code_r0x0c50e280;
        }
      }
      iVar7 = func_0x0c4c9518(unaff_r5,0x2cbc25e4);
      cVar11 = cVar11 + '\x01';
      if (iVar7 == 0) {
        bVar13 = true;
      }
      if (unaff_r9 == (undefined1 *)0x0) break;
      unaff_r5 = unaff_r9 + 1;
      puVar12 = (undefined1 *)FUN_0c130bb0(unaff_r5,0x2c);
      pcVar1 = unaff_r9 + 1;
      unaff_r9 = puVar12;
    } while (*pcVar1 != '\0');
    puVar12 = *(undefined1 **)(unaff_r7 + 0x14);
  }
  goto LAB_0c50e176;
}


