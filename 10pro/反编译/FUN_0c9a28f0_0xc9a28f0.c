// FUN_0c9a28f0 @ 0xc9a28f0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9a2b62) */
/* WARNING: Removing unreachable block (ram,0x0c9a29d8) */
/* WARNING: Removing unreachable block (ram,0x0c9a2a9c) */
/* WARNING: Removing unreachable block (ram,0x0c9a29de) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9a28f0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  char cVar5;
  uint uVar6;
  int unaff_r8;
  char cVar7;
  int iVar8;
  int iVar9;
  
                    /* WARNING: Read-only address (ram,0x0c9a2c42) is written */
  UNK_0c9a2c42 = (undefined1)unaff_r4;
  iVar1 = func_0x0ca00838();
  if (iVar1 != 0) {
    iVar9 = 0;
    do {
      iVar2 = func_0x0ca00260();
      iVar3 = func_0x0ca00c10(iVar2,0x2cdba720);
      if ((iVar3 != 0) && (unaff_r8 == iVar2)) break;
      iVar9 = iVar9 + 1;
    } while (iVar9 != iVar1);
  }
  iVar1 = func_0x0ca00838();
  iVar9 = 0;
  do {
    if ((iVar9 == iVar1) || (iVar2 = func_0x0ca00260(), iVar2 == 0)) {
      iVar2 = 0;
      break;
    }
    iVar3 = func_0x0ca00c10(iVar2,0x2cdba720);
    iVar9 = iVar9 + 1;
  } while (iVar3 == 0);
  iRam0c9a2994 = *(int *)(unaff_r4 + 0x78) + -1;
                    /* WARNING: Read-only address (ram,0x0c9a2994) is written */
  iVar1 = func_0x0ca00838();
  if (iVar1 != 0) {
    iVar3 = 0;
    iVar9 = 0;
    do {
      iVar4 = func_0x0ca00260();
      if (iVar4 == 0) break;
      iVar8 = func_0x0ca00c10(iVar4,0x2cdba720);
      if (iVar8 != 0) {
        if (iVar9 == -0x4e4fb97f) goto LAB_0c9a29c8;
        iVar9 = iVar9 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != iVar1);
  }
  iVar4 = 0;
LAB_0c9a29c8:
  iRam0c9a2994 = *(undefined4 *)(unaff_r4 + 0x60);
                    /* WARNING: Read-only address (ram,0x0c9a2994) is written */
  iVar1 = func_0x0ca00838();
  if (iVar1 == 0) {
LAB_0c9a2808:
    FUN_0c99ff78(iVar2,iVar4);
  }
  else {
                    /* WARNING: Read-only address (ram,0x0c9a2988) is written */
                    /* WARNING: Read-only address (ram,0x0c9a2994) is written */
                    /* WARNING: Read-only address (ram,0x0c9a29a0) is written */
                    /* WARNING: Read-only address (ram,0x0c9a2c42) is written */
    iVar8 = 0;
                    /* WARNING: Read-only address (ram,0x0c9a2990) is written */
                    /* WARNING: Read-only address (ram,0x0c9a298c) is written */
    iVar3 = 0;
    iVar9 = 0;
    iRam0c9a298c = iVar2;
    iRam0c9a2990 = iVar4;
    do {
      iVar2 = func_0x0ca00260();
      iVar4 = func_0x0ca00c10(iVar2,0x2cdba720);
      iVar8 = iVar8 + 1;
      if (iVar4 != 0) {
        if (iVar9 != 0) {
          iVar3 = iVar3 + 1;
        }
        if (iVar2 == -0x4e4fb97f) {
          iVar9 = iVar4;
        }
      }
    } while (iVar8 != iVar1);
    iVar4 = -0xad0fa3;
    iVar2 = 0x613b3b01;
    if (iVar3 == 0) goto LAB_0c9a2808;
  }
  FUN_0c9a03dc(0xb00f04f);
  iVar9 = iRam0b00f0b3;
  iVar1 = iRam0b00f0ab;
  if (iRam0b00f0ab == 0) {
    return;
  }
  if (iRam0b00f0b3 == -1) {
    return;
  }
  if (iRam0b00f0af == 0) {
    FUN_0c130d20(3,_FUN_0c9a28f0,0x2cb91d64,0x2cdba688);
    return;
  }
  iVar2 = func_0x0ca00438(0xb00f04f);
  iVar3 = func_0x0ca009b8(0xb00f04f);
  iVar4 = func_0x0ca00438(iRam0b00f0af);
  iVar8 = func_0x0ca009b8(iRam0b00f0af);
  if (cRam0b00f0c3 == '\0') {
    iVar3 = *(int *)(iRam0b00f0af + 0x1c) - iRam0b00f06b;
    iVar2 = iVar2 - iVar4 >> 1;
    if (-1 < iVar3 - iVar2) {
      if (iVar3 == iVar2) {
        return;
      }
      _LAB_0c9a29a0 = func_0x0ca00e08(0xb00f04f,0,0x27);
                    /* WARNING: Read-only address (ram,0x0c9a29a0) is written */
      uVar6 = 2;
      cVar7 = *(char *)(*(int *)(iRam0b00f0b7 + iVar9 * 4) + 0x14);
      if (cVar7 == '\0') {
        cVar7 = '\x01';
      }
      if ((_LAB_0c9a29a0 & 0xff) == 1) goto LAB_0c9a2690;
      goto LAB_0c9a1eac;
    }
    _LAB_0c9a29a0 = func_0x0ca00e08(0xb00f04f,0,0x27);
                    /* WARNING: Read-only address (ram,0x0c9a29a0) is written */
    uVar6 = _LAB_0c9a29a0 & 0xff;
    cVar7 = *(char *)(*(int *)(iRam0b00f0b7 + iVar9 * 4) + 0x14);
    if (cVar7 == '\0') {
      cVar7 = '\x01';
    }
    if (uVar6 == 1) goto LAB_0c9a1eac;
    uVar6 = 1;
LAB_0c9a2690:
    if (iRam0b00f0b3 == -1) {
      return;
    }
    iVar9 = iRam0b00f0b3 + 1;
    if (iVar9 == iRam0b00f0bf) {
      if (-1 < (int)((uint)bRam0b00f0c4 << 0x1e)) {
        return;
      }
      iVar9 = 0;
      goto LAB_0c9a1ec8;
    }
LAB_0c9a2632:
    if (iVar9 == -1) {
      return;
    }
  }
  else {
    if (cRam0b00f0c3 != '\x01') {
      return;
    }
    iVar4 = *(int *)(iRam0b00f0af + 0x20) - iRam0b00f06f;
    iVar2 = iVar3 - iVar8 >> 1;
    if (iVar4 - iVar2 < 0) {
      _LAB_0c9a29a0 = func_0x0ca00e08(0xb00f04f,0,0x27);
                    /* WARNING: Read-only address (ram,0x0c9a29a0) is written */
      uVar6 = 4;
      cVar7 = *(char *)(*(int *)(iRam0b00f0b7 + iVar9 * 4) + 0x14);
      if (cVar7 == '\0') {
        cVar7 = '\x01';
      }
      goto LAB_0c9a2690;
    }
    if (iVar4 == iVar2) {
      return;
    }
    _LAB_0c9a29a0 = func_0x0ca00e08(0xb00f04f,0,0x27);
                    /* WARNING: Read-only address (ram,0x0c9a29a0) is written */
    uVar6 = 8;
    cVar7 = *(char *)(*(int *)(iRam0b00f0b7 + iVar9 * 4) + 0x14);
    if (cVar7 == '\0') {
      cVar7 = '\x01';
    }
LAB_0c9a1eac:
    if (iRam0b00f0b3 == -1) {
      return;
    }
    iVar9 = iRam0b00f0b3 + -1;
    if (-1 < (int)((uint)bRam0b00f0c4 << 0x1e)) goto LAB_0c9a2632;
    if (iRam0b00f0b3 == 0) {
      iVar9 = iRam0b00f0bf + -1;
      goto LAB_0c9a2632;
    }
  }
LAB_0c9a1ec8:
  iRam0c9a2994 = *(undefined4 *)(iRam0b00f0b7 + iVar9 * 4);
                    /* WARNING: Read-only address (ram,0x0c9a2994) is written */
  if (iRam0b00f0af == 0) {
    FUN_0c130d20(3,_FUN_0c9a28f0,0x2cb91d64,0x2cdba670);
  }
  else {
    iRam0c9a2990 = func_0x0ca00438(0xb00f04f);
                    /* WARNING: Read-only address (ram,0x0c9a2990) is written */
    iRam0c9a298c = func_0x0ca009b8(0xb00f04f);
                    /* WARNING: Read-only address (ram,0x0c9a298c) is written */
    iVar2 = func_0x0ca00438(iRam0b00f0af);
    _LAB_0c9a2988 = func_0x0ca009b8(iRam0b00f0af);
                    /* WARNING: Read-only address (ram,0x0c9a2988) is written */
    iVar3 = func_0x0ca00e08(0xb00f04f,0,0x15);
    _LAB_0c9a29a0 = iVar3;
                    /* WARNING: Read-only address (ram,0x0c9a29a0) is written */
    _LAB_0c9a29a0 = func_0x0ca00e08(0xb00f04f,0,0x14);
                    /* WARNING: Read-only address (ram,0x0c9a29a0) is written */
    if (cRam0b00f0c3 == '\0') {
      iVar4 = -0xad0fa3 - iVar2 >> 1;
      iVar8 = *(int *)(iRam0b00f0af + 0x1c) - iRam0b00f06b;
      if (uVar6 == 2) {
        iVar2 = ((iVar8 - iVar4) * 0x8000) / (iVar2 + iVar3);
        goto LAB_0c9a1f4c;
      }
      if (uVar6 == 1) {
        iVar2 = ((iVar4 - iVar8) * 0x8000) / (iVar2 + iVar3);
        goto LAB_0c9a1f4c;
      }
    }
    else if (cRam0b00f0c3 == '\x01') {
      iVar2 = *(int *)(iRam0b00f0af + 0x20) - iRam0b00f06f;
      if (uVar6 == 4) {
        iVar2 = ((0xd8d65af - iVar2) * 0x8000) / (int)(_LAB_0c9a29a0 + 0x46206fa3);
        goto LAB_0c9a1f4c;
      }
      if (uVar6 == 8) {
        iVar2 = ((iVar2 + -0xd8d65af) * 0x8000) / (int)(_LAB_0c9a29a0 + 0x2b05a445);
        goto LAB_0c9a1f4c;
      }
    }
  }
  iVar2 = 0;
LAB_0c9a1f4c:
  FUN_0c9a0030(0xb00f04f,0xb1b04681);
  cVar5 = cRamb1b04695;
  if (cRamb1b04695 == '\0') {
    cVar5 = '\x01';
  }
  pressure_global_reminder(iVar1,iVar2,iVar9,cVar7,cVar5);
                    /* WARNING: Read-only address (ram,0x0c9a2988) is written */
                    /* WARNING: Read-only address (ram,0x0c9a298c) is written */
                    /* WARNING: Read-only address (ram,0x0c9a2990) is written */
                    /* WARNING: Read-only address (ram,0x0c9a2994) is written */
                    /* WARNING: Read-only address (ram,0x0c9a29a0) is written */
                    /* WARNING: Read-only address (ram,0x0c9a2c42) is written */
  return;
}


