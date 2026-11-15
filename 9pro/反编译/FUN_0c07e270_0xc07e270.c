//  @ 0xc07e270  (thumb)

uint FUN_0c07e270(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  undefined2 unaff_r4;
  int unaff_r5;
  uint uVar11;
  int unaff_r6;
  undefined8 uVar12;
  undefined2 uStack00000006;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined1 auStack_1fc [32];
  undefined1 auStack_1dc [32];
  int iStack_1bc;
  undefined4 *puStack_1b8;
  undefined1 auStack_1b0 [20];
  undefined1 auStack_19c [24];
  undefined1 auStack_184 [16];
  uint uStack_174;
  undefined4 uStack_170;
  undefined1 uStack_16c;
  int iStack_168;
  int iStack_164;
  code *pcStack_160;
  uint uStack_15c;
  int *piStack_158;
  undefined1 *puStack_154;
  uint uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [256];
  uint uStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_3c;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  
  uStack_c = param_1;
  iVar4 = FUN_0c06f4ac();
  uVar10 = uStack_c;
  FUN_0c06a0ec(iVar4 + 0x1ac,0x2c5e822f);
  uVar9 = (undefined2)uVar10;
  iVar4 = FUN_0c06f4ac();
  FUN_0c06a0ec(iVar4 + 0x1ac,0x2c5e80ee);
  iVar4 = FUN_0c06f4ac();
  FUN_0c06a0ec(iVar4 + 0x1ac,0x2c5e8118);
  iVar4 = FUN_0c06f4ac();
  FUN_0c06a0ec(iVar4 + 0x1ac,0x2c5e8244);
  iVar4 = FUN_0c06f4ac();
  FUN_0c06a0ec(iVar4 + 0x1ac,0x2c5e8287);
  iVar4 = FUN_0c06f4ac();
  FUN_0c06a0ec(iVar4 + 0x1ac,0x2c5e82c5);
  iVar4 = FUN_0c06f4ac();
  FUN_0c06a0ec(iVar4 + 0x1ac,0x2c5e82fa);
  iVar4 = FUN_0c06f4ac();
  FUN_0c06a0ec(iVar4 + 0x1ac,0x2c5e832f);
  iVar4 = FUN_0c06f4ac();
  FUN_0c06a0ec(iVar4 + 0x1ac,0x2c5e83a8);
  iVar4 = FUN_0c06f4ac();
  FUN_0c06a0ec(iVar4 + 0x1ac,0x2c5e81f7);
  uVar12 = FUN_0c06a344(1);
  uVar10 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar4 = (int)uVar12;
  uVar3 = SUB42(auStack_10,0);
  *(undefined2 *)(unaff_r5 + 0x10) = uVar3;
  *(short *)(unaff_r5 + 6) = (short)unaff_r6;
  *(short *)(param_4 + 8) = (short)uVar12;
  *(undefined2 *)(iVar4 + 0x12) = unaff_r4;
  *(undefined2 *)(iVar4 + 0x14) = uVar3;
  *(short *)(iVar4 + 0x16) = (short)unaff_r5;
  *(undefined2 *)(unaff_r5 + 0x18) = uVar3;
  *(short *)(unaff_r5 + 0x1c) = (short)uVar12;
  *(undefined2 *)(unaff_r6 + 0xe) = uVar3;
  uStack00000006 = uVar9;
  FUN_0c07bba0();
  uVar12 = FUN_0c06a344(uVar10);
  puVar8 = (undefined4 *)((ulonglong)uVar12 >> 0x20);
  uStack_20c = uRam2c5e9820;
  uStack_208 = uRam2c5e9824;
  uStack_204 = uRam2c5e9828;
  uStack_200 = uRam2c5e982c;
  uStack_3c = uVar10;
  func_0x0c4349c0(&iStack_1bc,0,0x54);
  func_0x0c4349c0(&iStack_168,0,0x128);
  iVar4 = 0;
  do {
    while( true ) {
      while( true ) {
        iVar5 = func_0x0c45eba4((int)uVar12,puVar8,0x2c5e8424,&uStack_20c,0,1);
        if (iVar5 == -1) {
          if ((uStack_174 == 0) || (uStack_15c <= uStack_174)) {
            pcStack_160 = (code *)&UNK_0c0fd015;
            if (iVar4 == 0) goto LAB_0c07e422;
            iStack_164 = func_0x0c2fe30c(iVar4,3);
            iStack_168 = iStack_164;
            if (iStack_164 < 0) {
              iVar5 = FUN_0c06f4ac();
              FUN_0c06a0ec(iVar5 + 0x1ac,0x2c5e842c,iVar4);
              piVar6 = (int *)nfc_app_bridge_sem_timedwait();
              return -*piVar6;
            }
            goto LAB_0c07e428;
          }
          goto LAB_0c07e41c;
        }
        if (iVar5 != 100) break;
        piVar6 = (int *)FUN_0c06f508();
        iVar4 = *piVar6;
      }
      if (iVar5 == 0x6b) break;
      if (iVar5 != 0x62) goto LAB_0c07e41c;
      puVar7 = (undefined4 *)FUN_0c06f508();
      iVar5 = FUN_0c065b16(*puVar7);
      uStack_174 = iVar5 << 10;
    }
    puVar7 = (undefined4 *)FUN_0c06f508();
    iVar5 = FUN_0c065b16(*puVar7);
    uStack_15c = iVar5 * 0x400;
  } while (uStack_15c != 0);
LAB_0c07e41c:
  FUN_0c07e1e0(*puVar8);
LAB_0c07e422:
  iStack_164 = 1;
  iStack_168 = iVar4;
LAB_0c07e428:
  piStack_158 = &iStack_1bc;
  iVar4 = FUN_0c06f508();
  puStack_1b8 = puVar8 + *(int *)(iVar4 + 8);
  if (uStack_174 != 0) {
    uVar11 = func_0x0c45ea68(auStack_1b0);
    if ((int)uVar11 < 0) {
      iVar4 = FUN_0c06f4ac();
      FUN_0c06a0ec(iVar4 + 0x1ac,0x2c5e8442);
      goto LAB_0c07e468;
    }
    iVar4 = func_0x0c03ab40(auStack_19c,0);
    if (iVar4 < 1) {
      iVar4 = FUN_0c0649d2(auStack_184,0);
      if (iVar4 < 1) {
        iVar4 = FUN_0c066a00(&uStack_170,0,&UNK_0c0fcf6d,&iStack_1bc);
        if (-1 < iVar4) goto LAB_0c07e440;
        FUN_0c069db8(auStack_184);
      }
      else {
        iVar5 = FUN_0c06f4ac();
        FUN_0c06a0ec(iVar5 + 0x1ac,0x2c5e847e);
      }
      func_0x0c03cd1c(auStack_19c);
    }
    else {
      iVar5 = FUN_0c06f4ac();
      FUN_0c06a0ec(iVar5 + 0x1ac,0x2c5e845d);
    }
    uVar11 = -iVar4;
    FUN_0c0707d8(auStack_1b0);
    if (0 < iVar4) goto LAB_0c07e468;
  }
LAB_0c07e440:
  if (pcStack_160 == (code *)0x0) {
    uVar11 = 0xffffffea;
  }
  else {
    if (uStack_15c == 0) {
      iVar4 = 0x405;
    }
    else {
      iVar4 = uStack_15c + 5;
    }
    puStack_44 = (undefined1 *)FUN_0c07110c(1,iVar4);
    if (puStack_44 != (undefined1 *)0x0) {
      puStack_154 = puStack_44 + 3;
      FUN_0c06873c(iStack_168,auStack_1dc);
      func_0x0c4349f0(auStack_1fc,auStack_1dc,0x20);
      FUN_0c06870a(auStack_1dc);
      FUN_0c06874c(iStack_168,0,auStack_1dc);
      iVar4 = 100;
      do {
        iVar5 = FUN_0c07c322(&iStack_168,0x43);
        if (-1 < iVar5) goto LAB_0c07e558;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      uVar11 = 0xffffff92;
      goto LAB_0c07e5e8;
    }
    uVar11 = 0xfffffff4;
  }
  goto LAB_0c07e5fe;
LAB_0c07e558:
  uStack_14c = 0;
  iVar4 = (*pcStack_160)(&iStack_168);
  if (iVar4 < 0) {
    *puStack_44 = 1;
    puStack_44[1] = 0;
    puStack_44[2] = 0xff;
    uStack_14c = 1;
    uStack_150 = 0x80;
    func_0x0c4349c0(puStack_154,0);
    uVar11 = uStack_150;
    puVar1 = puStack_154;
    uVar3 = nfc_stack_init(puStack_154,uStack_150);
    puVar1[uVar11] = (char)((ushort)uVar3 >> 8);
    puStack_154[uStack_150 + 1] = (char)uVar3;
    goto LAB_0c07e5ae;
  }
  FUN_0c068300(puStack_154,0x2c5e849e,auStack_148,0,uStack_48);
  puVar1 = puStack_154;
  *puStack_44 = 1;
  puStack_44[1] = 0;
  puStack_44[2] = 0xff;
  uStack_150 = 0x80;
  uVar3 = nfc_stack_init(puStack_154);
  puVar1[0x80] = (char)((ushort)uVar3 >> 8);
  puVar1[0x81] = (char)uVar3;
  do {
    do {
      uVar11 = FUN_0c07c352(&iStack_168,puStack_44,uStack_150 + 5);
      if ((int)uVar11 < 0) goto LAB_0c07e5e8;
      uVar11 = FUN_0c07c322(&iStack_168,6);
    } while (uVar11 == 0xfffffff5);
    if ((int)uVar11 < 0) goto LAB_0c07e5e8;
    uVar11 = FUN_0c07c322(&iStack_168,0x43);
  } while (uVar11 == 0xfffffff5);
  if ((int)uVar11 < 0) goto LAB_0c07e5e8;
  uStack_14c = 1;
  do {
    if (uStack_48 < 0x81) {
      *puStack_44 = 1;
      uStack_150 = 0x80;
    }
    else if (uStack_15c == 0) {
      *puStack_44 = 2;
      uStack_150 = 0x400;
    }
    else {
      *puStack_44 = 3;
      uStack_150 = uStack_15c;
    }
    puStack_44[1] = puStack_44[1] + '\x01';
    puStack_44[2] = puStack_44[2] + -1;
    uVar11 = (*pcStack_160)(&iStack_168);
    uVar2 = uStack_150;
    puVar1 = puStack_154;
    if ((int)uVar11 < 0) goto LAB_0c07e5e8;
    uVar3 = nfc_stack_init(puStack_154,uStack_150);
    puVar1[uVar2] = (char)((ushort)uVar3 >> 8);
    puStack_154[uStack_150 + 1] = (char)uVar3;
    do {
      uVar11 = FUN_0c07c352(&iStack_168,puStack_44,uStack_150 + 5);
      if ((int)uVar11 < 0) goto LAB_0c07e5e8;
      uVar11 = FUN_0c07c322(&iStack_168,6);
    } while (uVar11 == 0xfffffff5);
    if ((int)uVar11 < 0) goto LAB_0c07e5e8;
  } while (uStack_48 != 0);
  do {
    do {
      *puStack_44 = 4;
      uVar11 = FUN_0c07c352(&iStack_168,puStack_44,1);
      if ((int)uVar11 < 0) goto LAB_0c07e5e8;
      uVar11 = FUN_0c07c322(&iStack_168,6);
    } while (uVar11 == 0xfffffff5);
    if ((int)uVar11 < 0) goto LAB_0c07e5e8;
    uVar11 = FUN_0c07c322(&iStack_168,0x43);
  } while (uVar11 == 0xfffffff5);
  if ((int)uVar11 < 0) goto LAB_0c07e5e8;
  goto LAB_0c07e558;
  while (uVar11 = FUN_0c07c322(&iStack_168,6), uVar11 == 0xfffffff5) {
LAB_0c07e5ae:
    uVar11 = FUN_0c07c352(&iStack_168,puStack_44,uStack_150 + 5);
    if ((int)uVar11 < 0) goto LAB_0c07e5e8;
  }
  uVar11 = uVar11 & (int)uVar11 >> 0x1f;
LAB_0c07e5e8:
  FUN_0c06874c(iStack_168,0,auStack_1fc);
  FUN_0c070790(puStack_44);
LAB_0c07e5fe:
  if (uStack_174 != 0) {
    FUN_0c06b56e(auStack_19c);
    uStack_16c = 1;
    func_0x0c03cb94(auStack_184);
    func_0x0c03cc28(auStack_19c);
    func_0x0c0400e0(uStack_170,0);
    FUN_0c069db8(auStack_184);
    func_0x0c03cd1c(auStack_19c);
    FUN_0c0707d8(auStack_1b0);
  }
LAB_0c07e468:
  if (0 < iStack_1bc) {
    func_0x0c2fdba4();
  }
  if (0 < iStack_168) {
    func_0x0c2fdba4();
  }
  return uVar11;
}


