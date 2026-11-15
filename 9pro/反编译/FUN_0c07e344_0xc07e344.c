//  @ 0xc07e344  (thumb)

uint FUN_0c07e344(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined1 auStack_1e4 [32];
  undefined1 auStack_1c4 [32];
  int iStack_1a4;
  undefined4 *puStack_1a0;
  undefined1 auStack_198 [20];
  undefined1 auStack_184 [24];
  undefined1 auStack_16c [16];
  uint uStack_15c;
  undefined4 uStack_158;
  undefined1 uStack_154;
  int iStack_150;
  int iStack_14c;
  code *pcStack_148;
  uint uStack_144;
  int *piStack_140;
  undefined1 *puStack_13c;
  uint uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [256];
  uint uStack_30;
  undefined1 *puStack_2c;
  
  uStack_1f4 = uRam2c5e9820;
  uStack_1f0 = uRam2c5e9824;
  uStack_1ec = uRam2c5e9828;
  uStack_1e8 = uRam2c5e982c;
  func_0x0c4349c0(&iStack_1a4,0,0x54);
  func_0x0c4349c0(&iStack_150,0,0x128);
  iVar8 = 0;
  do {
    while( true ) {
      while( true ) {
        iVar4 = func_0x0c45eba4(param_1,param_2,0x2c5e8424,&uStack_1f4,0,1);
        if (iVar4 == -1) {
          if ((uStack_15c == 0) || (uStack_144 <= uStack_15c)) {
            pcStack_148 = (code *)&UNK_0c0fd015;
            if (iVar8 == 0) goto LAB_0c07e422;
            iStack_14c = func_0x0c2fe30c(iVar8,3);
            iStack_150 = iStack_14c;
            if (iStack_14c < 0) {
              iVar4 = FUN_0c06f4ac();
              FUN_0c06a0ec(iVar4 + 0x1ac,0x2c5e842c,iVar8);
              piVar5 = (int *)nfc_app_bridge_sem_timedwait();
              return -*piVar5;
            }
            goto LAB_0c07e428;
          }
          goto LAB_0c07e41c;
        }
        if (iVar4 != 100) break;
        piVar5 = (int *)FUN_0c06f508();
        iVar8 = *piVar5;
      }
      if (iVar4 == 0x6b) break;
      if (iVar4 != 0x62) goto LAB_0c07e41c;
      puVar6 = (undefined4 *)FUN_0c06f508();
      iVar4 = FUN_0c065b16(*puVar6);
      uStack_15c = iVar4 << 10;
    }
    puVar6 = (undefined4 *)FUN_0c06f508();
    iVar4 = FUN_0c065b16(*puVar6);
    uStack_144 = iVar4 * 0x400;
  } while (uStack_144 != 0);
LAB_0c07e41c:
  FUN_0c07e1e0(*param_2);
LAB_0c07e422:
  iStack_14c = 1;
  iStack_150 = iVar8;
LAB_0c07e428:
  piStack_140 = &iStack_1a4;
  iVar8 = FUN_0c06f508();
  puStack_1a0 = param_2 + *(int *)(iVar8 + 8);
  if (uStack_15c != 0) {
    uVar7 = func_0x0c45ea68(auStack_198);
    if ((int)uVar7 < 0) {
      iVar8 = FUN_0c06f4ac();
      FUN_0c06a0ec(iVar8 + 0x1ac,0x2c5e8442);
      goto LAB_0c07e468;
    }
    iVar8 = func_0x0c03ab40(auStack_184,0);
    if (iVar8 < 1) {
      iVar8 = FUN_0c0649d2(auStack_16c,0);
      if (iVar8 < 1) {
        iVar8 = FUN_0c066a00(&uStack_158,0,&UNK_0c0fcf6d,&iStack_1a4);
        if (-1 < iVar8) goto LAB_0c07e440;
        FUN_0c069db8(auStack_16c);
      }
      else {
        iVar4 = FUN_0c06f4ac();
        FUN_0c06a0ec(iVar4 + 0x1ac,0x2c5e847e);
      }
      func_0x0c03cd1c(auStack_184);
    }
    else {
      iVar4 = FUN_0c06f4ac();
      FUN_0c06a0ec(iVar4 + 0x1ac,0x2c5e845d);
    }
    uVar7 = -iVar8;
    FUN_0c0707d8(auStack_198);
    if (0 < iVar8) goto LAB_0c07e468;
  }
LAB_0c07e440:
  if (pcStack_148 == (code *)0x0) {
    uVar7 = 0xffffffea;
  }
  else {
    if (uStack_144 == 0) {
      iVar8 = 0x405;
    }
    else {
      iVar8 = uStack_144 + 5;
    }
    puStack_2c = (undefined1 *)FUN_0c07110c(1,iVar8);
    if (puStack_2c != (undefined1 *)0x0) {
      puStack_13c = puStack_2c + 3;
      FUN_0c06873c(iStack_150,auStack_1c4);
      func_0x0c4349f0(auStack_1e4,auStack_1c4,0x20);
      FUN_0c06870a(auStack_1c4);
      FUN_0c06874c(iStack_150,0,auStack_1c4);
      iVar8 = 100;
      do {
        iVar4 = FUN_0c07c322(&iStack_150,0x43);
        if (-1 < iVar4) goto LAB_0c07e558;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      uVar7 = 0xffffff92;
      goto LAB_0c07e5e8;
    }
    uVar7 = 0xfffffff4;
  }
  goto LAB_0c07e5fe;
LAB_0c07e558:
  uStack_134 = 0;
  iVar8 = (*pcStack_148)(&iStack_150);
  if (iVar8 < 0) {
    *puStack_2c = 1;
    puStack_2c[1] = 0;
    puStack_2c[2] = 0xff;
    uStack_134 = 1;
    uStack_138 = 0x80;
    func_0x0c4349c0(puStack_13c,0);
    uVar7 = uStack_138;
    puVar1 = puStack_13c;
    uVar3 = nfc_stack_init(puStack_13c,uStack_138);
    puVar1[uVar7] = (char)((ushort)uVar3 >> 8);
    puStack_13c[uStack_138 + 1] = (char)uVar3;
    goto LAB_0c07e5ae;
  }
  FUN_0c068300(puStack_13c,0x2c5e849e,auStack_130,0,uStack_30);
  puVar1 = puStack_13c;
  *puStack_2c = 1;
  puStack_2c[1] = 0;
  puStack_2c[2] = 0xff;
  uStack_138 = 0x80;
  uVar3 = nfc_stack_init(puStack_13c);
  puVar1[0x80] = (char)((ushort)uVar3 >> 8);
  puVar1[0x81] = (char)uVar3;
  do {
    do {
      uVar7 = FUN_0c07c352(&iStack_150,puStack_2c,uStack_138 + 5);
      if ((int)uVar7 < 0) goto LAB_0c07e5e8;
      uVar7 = FUN_0c07c322(&iStack_150,6);
    } while (uVar7 == 0xfffffff5);
    if ((int)uVar7 < 0) goto LAB_0c07e5e8;
    uVar7 = FUN_0c07c322(&iStack_150,0x43);
  } while (uVar7 == 0xfffffff5);
  if ((int)uVar7 < 0) goto LAB_0c07e5e8;
  uStack_134 = 1;
  do {
    if (uStack_30 < 0x81) {
      *puStack_2c = 1;
      uStack_138 = 0x80;
    }
    else if (uStack_144 == 0) {
      *puStack_2c = 2;
      uStack_138 = 0x400;
    }
    else {
      *puStack_2c = 3;
      uStack_138 = uStack_144;
    }
    puStack_2c[1] = puStack_2c[1] + '\x01';
    puStack_2c[2] = puStack_2c[2] + -1;
    uVar7 = (*pcStack_148)(&iStack_150);
    uVar2 = uStack_138;
    puVar1 = puStack_13c;
    if ((int)uVar7 < 0) goto LAB_0c07e5e8;
    uVar3 = nfc_stack_init(puStack_13c,uStack_138);
    puVar1[uVar2] = (char)((ushort)uVar3 >> 8);
    puStack_13c[uStack_138 + 1] = (char)uVar3;
    do {
      uVar7 = FUN_0c07c352(&iStack_150,puStack_2c,uStack_138 + 5);
      if ((int)uVar7 < 0) goto LAB_0c07e5e8;
      uVar7 = FUN_0c07c322(&iStack_150,6);
    } while (uVar7 == 0xfffffff5);
    if ((int)uVar7 < 0) goto LAB_0c07e5e8;
  } while (uStack_30 != 0);
  do {
    do {
      *puStack_2c = 4;
      uVar7 = FUN_0c07c352(&iStack_150,puStack_2c,1);
      if ((int)uVar7 < 0) goto LAB_0c07e5e8;
      uVar7 = FUN_0c07c322(&iStack_150,6);
    } while (uVar7 == 0xfffffff5);
    if ((int)uVar7 < 0) goto LAB_0c07e5e8;
    uVar7 = FUN_0c07c322(&iStack_150,0x43);
  } while (uVar7 == 0xfffffff5);
  if ((int)uVar7 < 0) goto LAB_0c07e5e8;
  goto LAB_0c07e558;
  while (uVar7 = FUN_0c07c322(&iStack_150,6), uVar7 == 0xfffffff5) {
LAB_0c07e5ae:
    uVar7 = FUN_0c07c352(&iStack_150,puStack_2c,uStack_138 + 5);
    if ((int)uVar7 < 0) goto LAB_0c07e5e8;
  }
  uVar7 = uVar7 & (int)uVar7 >> 0x1f;
LAB_0c07e5e8:
  FUN_0c06874c(iStack_150,0,auStack_1e4);
  FUN_0c070790(puStack_2c);
LAB_0c07e5fe:
  if (uStack_15c != 0) {
    FUN_0c06b56e(auStack_184);
    uStack_154 = 1;
    func_0x0c03cb94(auStack_16c);
    func_0x0c03cc28(auStack_184);
    func_0x0c0400e0(uStack_158,0);
    FUN_0c069db8(auStack_16c);
    func_0x0c03cd1c(auStack_184);
    FUN_0c0707d8(auStack_198);
  }
LAB_0c07e468:
  if (0 < iStack_1a4) {
    func_0x0c2fdba4();
  }
  if (0 < iStack_150) {
    func_0x0c2fdba4();
  }
  return uVar7;
}


