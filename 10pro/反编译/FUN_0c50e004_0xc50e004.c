// FUN_0c50e004 @ 0xc50e004  (thumb)

undefined1 * FUN_0c50e004(undefined1 *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined2 uVar6;
  int iVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 *puVar12;
  byte bVar13;
  char cVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  uint uVar17;
  bool bVar18;
  undefined4 uStack_6c;
  char acStack_68 [68];
  
  if (param_1 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  func_0x0c4c8980(acStack_68,0,0x40);
  FUN_0c12a8bc(acStack_68,0x40,0x2cbb482c,0x2cbc25cc,*param_1,param_1[1],*(ushort *)(param_1 + 2) / 0x3c);
  if (acStack_68[0] == '\0') {
    return (undefined1 *)0x0;
  }
  uStack_6c = 0;
  iVar7 = FUN_0c4b9514(acStack_68,&uStack_6c);
  uVar2 = uStack_6c;
  if (iVar7 == 0) {
    return (undefined1 *)0x0;
  }
  pcVar8 = (char *)FUN_0c4b96c0(iVar7,uStack_6c,0);
  if (pcVar8 != (char *)0x0) {
    puVar15 = (undefined1 *)0x0;
    bVar13 = 0;
    uVar17 = 0;
LAB_0c50e09a:
    if (bVar13 != 1) {
      if (bVar13 < 3) goto LAB_0c50e082;
      puVar9 = (undefined1 *)FUN_0c130bb0(pcVar8,0x2c);
      if ((uVar17 < (byte)puVar15[8]) && (puVar16 = puVar15 + uVar17 * 0x14 + 0xc, *pcVar8 != '\0'))
      {
        bVar18 = false;
        cVar14 = '\x01';
        do {
          if (puVar9 != (undefined1 *)0x0) {
            *puVar9 = 0;
          }
          switch(cVar14) {
          case '\x01':
            uVar4 = sgateway(pcVar8,0,10);
            *puVar16 = uVar4;
            break;
          case '\x02':
            uVar6 = sgateway(pcVar8,0,10);
            *(undefined2 *)(puVar16 + 2) = uVar6;
            break;
          case '\x03':
            uVar4 = sgateway(pcVar8,0,10);
            puVar16[4] = uVar4;
            break;
          case '\x04':
            uVar4 = sgateway(pcVar8,0,10);
            puVar16[5] = uVar4;
            break;
          case '\x05':
            uVar10 = sgateway(pcVar8,0,10);
            *(undefined4 *)(puVar16 + 8) = uVar10;
            break;
          default:
            if (bVar18) {
              *puVar9 = 0x2c;
              puVar9 = (undefined1 *)FUN_0c130bb0(pcVar8,0x2e);
              if (*pcVar8 != '\0') {
                if (puVar9 == (undefined1 *)0x0) goto LAB_0c50e2e2;
                cVar14 = '\x01';
                goto LAB_0c50e2a6;
              }
              goto LAB_0c50e176;
            }
          }
          iVar11 = func_0x0c4c9518(pcVar8,0x2cbc25e4);
          cVar14 = cVar14 + '\x01';
          if (iVar11 == 0) {
            bVar18 = true;
          }
          if (puVar9 == (undefined1 *)0x0) break;
          pcVar8 = puVar9 + 1;
          puVar12 = (undefined1 *)FUN_0c130bb0(pcVar8,0x2c);
          pcVar1 = puVar9 + 1;
          puVar9 = puVar12;
        } while (*pcVar1 != '\0');
      }
      goto LAB_0c50e176;
    }
    puVar9 = (undefined1 *)FUN_0c130bb0(pcVar8,0x2c);
    if (*pcVar8 != '\0') {
      puVar15 = (undefined1 *)0x0;
      cVar14 = '\0';
      uVar4 = 0;
      do {
        if (puVar9 != (undefined1 *)0x0) {
          *puVar9 = 0;
        }
        if (cVar14 == '\0') {
          uVar4 = sgateway(pcVar8,0,10);
        }
        else if (cVar14 == '\x01') {
          bVar5 = sgateway(pcVar8,0,10);
          iVar11 = (uint)bVar5 * 0x1c + 0xc;
          puVar15 = (undefined1 *)async_complete_screen_state_change(iVar11,1);
          if (puVar15 == (undefined1 *)0x0) {
            FUN_0c130d20(3,0x2cbb09bc,0x2cb7aa24,0x2cd2c798,iVar11);
            goto LAB_0c50e25e;
          }
          puVar15[8] = bVar5;
          *puVar15 = uVar4;
        }
        else if (cVar14 == '\x02') {
          uVar3 = sgateway(pcVar8,0,10);
          puVar15[1] = uVar3;
        }
        if (puVar9 == (undefined1 *)0x0) break;
        pcVar8 = puVar9 + 1;
        puVar16 = (undefined1 *)FUN_0c130bb0(pcVar8,0x2c);
        pcVar1 = puVar9 + 1;
        cVar14 = cVar14 + '\x01';
        puVar9 = puVar16;
      } while (*pcVar1 != '\0');
      if (puVar15 != (undefined1 *)0x0) {
        *(int *)(puVar15 + 4) = iVar7;
        goto LAB_0c50e082;
      }
    }
  }
LAB_0c50e25e:
  aod_alarm_cb(iVar7);
  return (undefined1 *)0x0;
  while( true ) {
    pcVar8 = puVar9 + 1;
    puVar12 = (undefined1 *)FUN_0c130bb0(pcVar8,0x2e);
    if (puVar9[1] == '\0') goto LAB_0c50e176;
    puVar9 = puVar12;
    if (puVar12 == (undefined1 *)0x0) break;
LAB_0c50e2a6:
    *puVar9 = 0;
    if (cVar14 == '\x01') {
      cVar14 = '\x02';
      *(char **)(puVar16 + 0xc) = pcVar8;
    }
    else {
      bVar18 = cVar14 == '\x02';
      cVar14 = cVar14 + '\x01';
      if (bVar18) goto LAB_0c50e2b8;
    }
  }
  if (cVar14 == '\x01') {
LAB_0c50e2e2:
    *(char **)(puVar16 + 0xc) = pcVar8;
  }
  else if (cVar14 == '\x02') {
LAB_0c50e2b8:
    *(char **)(puVar16 + 0x10) = pcVar8;
  }
LAB_0c50e176:
  uVar17 = uVar17 + 1 & 0xff;
LAB_0c50e082:
  bVar13 = bVar13 + 1;
  pcVar8 = (char *)FUN_0c4b96c0(iVar7,uVar2);
  if (pcVar8 == (char *)0x0) goto LAB_0c50e238;
  goto LAB_0c50e09a;
LAB_0c50e238:
  if (puVar15 != (undefined1 *)0x0) {
    *(undefined2 *)(puVar15 + 2) = *(undefined2 *)(param_1 + 2);
    return puVar15;
  }
  goto LAB_0c50e25e;
}


