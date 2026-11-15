//  @ 0xc07e336  (thumb)

uint FUN_0c07e336(void)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined1 auStack_1ec [32];
  undefined1 auStack_1cc [32];
  int iStack_1ac;
  undefined4 *puStack_1a8;
  undefined1 auStack_1a0 [20];
  undefined1 auStack_18c [24];
  undefined1 auStack_174 [16];
  uint uStack_164;
  undefined4 uStack_160;
  undefined1 uStack_15c;
  int iStack_158;
  int iStack_154;
  code *pcStack_150;
  uint uStack_14c;
  int *piStack_148;
  undefined1 *puStack_144;
  uint uStack_140;
  undefined4 uStack_13c;
  undefined1 auStack_138 [256];
  uint uStack_38;
  undefined1 *puStack_34;
  
  FUN_0c07bba0();
  uVar10 = FUN_0c06a344();
  puVar7 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  uStack_1fc = uRam2c5e9820;
  uStack_1f8 = uRam2c5e9824;
  uStack_1f4 = uRam2c5e9828;
  uStack_1f0 = uRam2c5e982c;
  func_0x0c4349c0(&iStack_1ac,0,0x54);
  func_0x0c4349c0(&iStack_158,0,0x128);
  iVar9 = 0;
  do {
    while( true ) {
      while( true ) {
        iVar4 = func_0x0c45eba4((int)uVar10,puVar7,0x2c5e8424,&uStack_1fc,0,1);
        if (iVar4 == -1) {
          if ((uStack_164 == 0) || (uStack_14c <= uStack_164)) {
            pcStack_150 = (code *)&UNK_0c0fd015;
            if (iVar9 == 0) goto LAB_0c07e422;
            iStack_154 = func_0x0c2fe30c(iVar9,3);
            iStack_158 = iStack_154;
            if (iStack_154 < 0) {
              iVar4 = FUN_0c06f4ac();
              FUN_0c06a0ec(iVar4 + 0x1ac,0x2c5e842c,iVar9);
              piVar5 = (int *)nfc_app_bridge_sem_timedwait();
              return -*piVar5;
            }
            goto LAB_0c07e428;
          }
          goto LAB_0c07e41c;
        }
        if (iVar4 != 100) break;
        piVar5 = (int *)FUN_0c06f508();
        iVar9 = *piVar5;
      }
      if (iVar4 == 0x6b) break;
      if (iVar4 != 0x62) goto LAB_0c07e41c;
      puVar6 = (undefined4 *)FUN_0c06f508();
      iVar4 = FUN_0c065b16(*puVar6);
      uStack_164 = iVar4 << 10;
    }
    puVar6 = (undefined4 *)FUN_0c06f508();
    iVar4 = FUN_0c065b16(*puVar6);
    uStack_14c = iVar4 * 0x400;
  } while (uStack_14c != 0);
LAB_0c07e41c:
  FUN_0c07e1e0(*puVar7);
LAB_0c07e422:
  iStack_154 = 1;
  iStack_158 = iVar9;
LAB_0c07e428:
  piStack_148 = &iStack_1ac;
  iVar9 = FUN_0c06f508();
  puStack_1a8 = puVar7 + *(int *)(iVar9 + 8);
  if (uStack_164 != 0) {
    uVar8 = func_0x0c45ea68(auStack_1a0);
    if ((int)uVar8 < 0) {
      iVar9 = FUN_0c06f4ac();
      FUN_0c06a0ec(iVar9 + 0x1ac,0x2c5e8442);
      goto LAB_0c07e468;
    }
    iVar9 = func_0x0c03ab40(auStack_18c,0);
    if (iVar9 < 1) {
      iVar9 = FUN_0c0649d2(auStack_174,0);
      if (iVar9 < 1) {
        iVar9 = FUN_0c066a00(&uStack_160,0,&UNK_0c0fcf6d,&iStack_1ac);
        if (-1 < iVar9) goto LAB_0c07e440;
        FUN_0c069db8(auStack_174);
      }
      else {
        iVar4 = FUN_0c06f4ac();
        FUN_0c06a0ec(iVar4 + 0x1ac,0x2c5e847e);
      }
      func_0x0c03cd1c(auStack_18c);
    }
    else {
      iVar4 = FUN_0c06f4ac();
      FUN_0c06a0ec(iVar4 + 0x1ac,0x2c5e845d);
    }
    uVar8 = -iVar9;
    FUN_0c0707d8(auStack_1a0);
    if (0 < iVar9) goto LAB_0c07e468;
  }
LAB_0c07e440:
  if (pcStack_150 == (code *)0x0) {
    uVar8 = 0xffffffea;
  }
  else {
    if (uStack_14c == 0) {
      iVar9 = 0x405;
    }
    else {
      iVar9 = uStack_14c + 5;
    }
    puStack_34 = (undefined1 *)FUN_0c07110c(1,iVar9);
    if (puStack_34 != (undefined1 *)0x0) {
      puStack_144 = puStack_34 + 3;
      FUN_0c06873c(iStack_158,auStack_1cc);
      func_0x0c4349f0(auStack_1ec,auStack_1cc,0x20);
      FUN_0c06870a(auStack_1cc);
      FUN_0c06874c(iStack_158,0,auStack_1cc);
      iVar9 = 100;
      do {
        iVar4 = FUN_0c07c322(&iStack_158,0x43);
        if (-1 < iVar4) goto LAB_0c07e558;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      uVar8 = 0xffffff92;
      goto LAB_0c07e5e8;
    }
    uVar8 = 0xfffffff4;
  }
  goto LAB_0c07e5fe;
LAB_0c07e558:
  uStack_13c = 0;
  iVar9 = (*pcStack_150)(&iStack_158);
  if (iVar9 < 0) {
    *puStack_34 = 1;
    puStack_34[1] = 0;
    puStack_34[2] = 0xff;
    uStack_13c = 1;
    uStack_140 = 0x80;
    func_0x0c4349c0(puStack_144,0);
    uVar8 = uStack_140;
    puVar1 = puStack_144;
    uVar3 = nfc_stack_init(puStack_144,uStack_140);
    puVar1[uVar8] = (char)((ushort)uVar3 >> 8);
    puStack_144[uStack_140 + 1] = (char)uVar3;
    goto LAB_0c07e5ae;
  }
  FUN_0c068300(puStack_144,0x2c5e849e,auStack_138,0,uStack_38);
  puVar1 = puStack_144;
  *puStack_34 = 1;
  puStack_34[1] = 0;
  puStack_34[2] = 0xff;
  uStack_140 = 0x80;
  uVar3 = nfc_stack_init(puStack_144);
  puVar1[0x80] = (char)((ushort)uVar3 >> 8);
  puVar1[0x81] = (char)uVar3;
  do {
    do {
      uVar8 = FUN_0c07c352(&iStack_158,puStack_34,uStack_140 + 5);
      if ((int)uVar8 < 0) goto LAB_0c07e5e8;
      uVar8 = FUN_0c07c322(&iStack_158,6);
    } while (uVar8 == 0xfffffff5);
    if ((int)uVar8 < 0) goto LAB_0c07e5e8;
    uVar8 = FUN_0c07c322(&iStack_158,0x43);
  } while (uVar8 == 0xfffffff5);
  if ((int)uVar8 < 0) goto LAB_0c07e5e8;
  uStack_13c = 1;
  do {
    if (uStack_38 < 0x81) {
      *puStack_34 = 1;
      uStack_140 = 0x80;
    }
    else if (uStack_14c == 0) {
      *puStack_34 = 2;
      uStack_140 = 0x400;
    }
    else {
      *puStack_34 = 3;
      uStack_140 = uStack_14c;
    }
    puStack_34[1] = puStack_34[1] + '\x01';
    puStack_34[2] = puStack_34[2] + -1;
    uVar8 = (*pcStack_150)(&iStack_158);
    uVar2 = uStack_140;
    puVar1 = puStack_144;
    if ((int)uVar8 < 0) goto LAB_0c07e5e8;
    uVar3 = nfc_stack_init(puStack_144,uStack_140);
    puVar1[uVar2] = (char)((ushort)uVar3 >> 8);
    puStack_144[uStack_140 + 1] = (char)uVar3;
    do {
      uVar8 = FUN_0c07c352(&iStack_158,puStack_34,uStack_140 + 5);
      if ((int)uVar8 < 0) goto LAB_0c07e5e8;
      uVar8 = FUN_0c07c322(&iStack_158,6);
    } while (uVar8 == 0xfffffff5);
    if ((int)uVar8 < 0) goto LAB_0c07e5e8;
  } while (uStack_38 != 0);
  do {
    do {
      *puStack_34 = 4;
      uVar8 = FUN_0c07c352(&iStack_158,puStack_34,1);
      if ((int)uVar8 < 0) goto LAB_0c07e5e8;
      uVar8 = FUN_0c07c322(&iStack_158,6);
    } while (uVar8 == 0xfffffff5);
    if ((int)uVar8 < 0) goto LAB_0c07e5e8;
    uVar8 = FUN_0c07c322(&iStack_158,0x43);
  } while (uVar8 == 0xfffffff5);
  if ((int)uVar8 < 0) goto LAB_0c07e5e8;
  goto LAB_0c07e558;
  while (uVar8 = FUN_0c07c322(&iStack_158,6), uVar8 == 0xfffffff5) {
LAB_0c07e5ae:
    uVar8 = FUN_0c07c352(&iStack_158,puStack_34,uStack_140 + 5);
    if ((int)uVar8 < 0) goto LAB_0c07e5e8;
  }
  uVar8 = uVar8 & (int)uVar8 >> 0x1f;
LAB_0c07e5e8:
  FUN_0c06874c(iStack_158,0,auStack_1ec);
  FUN_0c070790(puStack_34);
LAB_0c07e5fe:
  if (uStack_164 != 0) {
    FUN_0c06b56e(auStack_18c);
    uStack_15c = 1;
    func_0x0c03cb94(auStack_174);
    func_0x0c03cc28(auStack_18c);
    func_0x0c0400e0(uStack_160,0);
    FUN_0c069db8(auStack_174);
    func_0x0c03cd1c(auStack_18c);
    FUN_0c0707d8(auStack_1a0);
  }
LAB_0c07e468:
  if (0 < iStack_1ac) {
    func_0x0c2fdba4();
  }
  if (0 < iStack_158) {
    func_0x0c2fdba4();
  }
  return uVar8;
}


