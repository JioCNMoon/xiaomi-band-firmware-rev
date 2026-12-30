// FUN_0c1f7cb4 @ 0xc1f7cb4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1f7cb4(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  short sVar12;
  undefined4 *unaff_r7;
  uint uVar13;
  int iVar14;
  int iVar15;
  int unaff_r10;
  int iVar16;
  
  FUN_0c1bafe2();
  uVar6 = _FUN_0c1f8044;
  iVar14 = 0;
  puVar8 = unaff_r7;
  do {
    uVar5 = FUN_0c1debbc();
    *puVar8 = uVar5;
    vibrate_custom_timer_cb(uVar5,uVar6);
    iVar14 = iVar14 + 1;
    FUN_0c2eee14(uVar5,0x200c9c9c,0xff,0);
    puVar8 = puVar8 + 1;
  } while (iVar14 != 3);
  iVar14 = FUN_0c1f79a4();
  uVar4 = uRam2c6909e8;
  uVar5 = uRam2c6909e4;
  uVar6 = uRam2c6909e0;
  iRam200c9d4c = iVar14;
  unaff_r7[0x16] = uRam2c6909dc;
  unaff_r7[0x17] = uVar6;
  unaff_r7[0x18] = uVar5;
  unaff_r7[0x19] = uVar4;
  uVar4 = uRam2c6909f8;
  uVar5 = uRam2c6909f4;
  uVar6 = uRam2c6909f0;
  unaff_r7[0x1a] = uRam2c6909ec;
  unaff_r7[0x1b] = uVar6;
  unaff_r7[0x1c] = uVar5;
  unaff_r7[0x1d] = uVar4;
  uVar6 = uRam2c690a00;
  unaff_r7[0x1e] = uRam2c6909fc;
  unaff_r7[0x1f] = uVar6;
  uVar4 = uRam2c690a10;
  uVar5 = uRam2c690a0c;
  uVar6 = uRam2c690a08;
  unaff_r7[0xc] = uRam2c690a04;
  unaff_r7[0xd] = uVar6;
  unaff_r7[0xe] = uVar5;
  unaff_r7[0xf] = uVar4;
  uVar4 = uRam2c690a20;
  uVar5 = uRam2c690a1c;
  uVar6 = uRam2c690a18;
  unaff_r7[0x10] = uRam2c690a14;
  unaff_r7[0x11] = uVar6;
  unaff_r7[0x12] = uVar5;
  unaff_r7[0x13] = uVar4;
  uVar5 = uRam2c690a28;
  uVar6 = _FUN_0c1f7ff4;
  unaff_r7[0x14] = uRam2c690a24;
  unaff_r7[0x15] = uVar5;
  unaff_r7[9] = uVar6;
  unaff_r7[10] = 0xfff9ac1b;
  unaff_r7[6] = uVar6;
  unaff_r7[7] = 0xfff9ac1b;
  unaff_r7[8] = 0xff0997e9;
  cVar1 = *(char *)(unaff_r10 + 0x140);
  puVar8 = unaff_r7 + 3;
  unaff_r7[0xb] = 0xff01af42;
  uVar5 = uRam2c690a34;
  uVar6 = uRam2c690a30;
  *puVar8 = uRam2c690a2c;
  unaff_r7[4] = uVar6;
  unaff_r7[5] = uVar5;
  if (cVar1 == '\0') {
    FUN_0c433e06(iVar14,unaff_r7 + 0xc,puVar8,10);
    puVar8 = unaff_r7 + 6;
  }
  else {
    FUN_0c433e06(iVar14,unaff_r7 + 0x16,puVar8,10);
    puVar8 = unaff_r7 + 9;
  }
  sVar12 = 0;
  nuttx_audio_start(iRam200c9d4c,puVar8,3);
  FUN_0c1bafe2(iRam200c9d4c,0,0x53,0x13);
  FUN_0c1bbaba(iRam200c9d4c,2);
  iVar14 = 0;
  puVar8 = (undefined4 *)0x200c9a90;
  do {
    uVar6 = FUN_0c1bf09c();
    *puVar8 = uVar6;
    FUN_0c1baf58(uVar6,0x6c,0x3c);
    FUN_0c1bafe2(*puVar8,4,(int)sVar12,0xfffffffe);
    FUN_0c1c2faa(*puVar8,0);
    FUN_0c1c2f4a(*puVar8,0);
    close_sync_timer(*puVar8,&UNK_0c276faf,0,iVar14);
    iVar14 = iVar14 + 1;
    FUN_0c1bbaba(*puVar8,0x4000);
    sVar12 = sVar12 + 0x6c;
    puVar8 = puVar8 + 1;
  } while (iVar14 != 3);
  uRam200c9aa0 = 1;
  iVar14 = 0x200a0274;
  FUN_0c1bafe2(iRam200c9d4c,0,0x53,0x13);
  iVar16 = 4;
  iVar15 = 0;
  do {
    if ((*(char *)(iVar14 + 0x68) != '\0') && (iVar15 < 3)) {
      uVar6 = unaff_r7[iVar15];
      FUN_0c1c303a(uVar6,0xffffffff,0);
      uVar10 = *(uint *)(iVar14 + 4);
      if (uVar10 == 0) {
        vibrate_custom_timer_cb(uVar6,0x2c62b0ac);
      }
      else {
        uVar13 = 99999;
        if (uVar10 < 100000) {
          uVar13 = uVar10;
        }
        check_support_language(uVar6,0x2c69c717,uVar13);
      }
      iVar7 = watch_sleep(uVar6);
      FUN_0c06b0e8(6,0x2c68dfaa,0x2c68df98,_FUN_0c1f8014);
      FUN_0c1bafe2(uVar6,1,(int)(short)(*(short *)(iVar15 * 2 + 0x2c6917e8) - (short)(iVar7 / 2)),
                   0x9e);
      iVar15 = iVar15 + 1;
    }
    uVar5 = uRam2c690a40;
    uVar6 = uRam2c690a3c;
    iVar7 = iRam200c9d4c;
    iVar16 = iVar16 + -1;
    iVar14 = iVar14 + 0x6c;
  } while (iVar16 != 0);
  if (iRam200c9d4c == 0) {
    FUN_0c06b0e8(3,0x2c68dfcd,0x2c68dfbd,0x2c690b1c);
  }
  else {
    unaff_r7[6] = uRam2c690a38;
    unaff_r7[7] = uVar6;
    unaff_r7[8] = uVar5;
    uVar5 = uRam2c690a4c;
    uVar6 = uRam2c690a48;
    cVar1 = cRam200a03b4;
    puVar8 = unaff_r7 + 9;
    *puVar8 = uRam2c690a44;
    unaff_r7[10] = uVar6;
    unaff_r7[0xb] = uVar5;
    if (cVar1 == '\0') {
      uVar6 = 0xff0997e9;
    }
    else {
      uVar6 = 0xff01af42;
      puVar8 = unaff_r7 + 6;
    }
    FUN_0c433d7a(iVar7,puVar8,3,uVar6);
    unaff_r7[0xe] = 0;
    FUN_0c1f1f64();
    uVar10 = (uint)uRam200ba45a;
    unaff_r7[0xc] = uVar10;
    FUN_0c1f1f64();
    cVar1 = cRam200a03b4;
    uVar13 = (uint)uRam200ba45c;
    unaff_r7[0xd] = uVar13;
    if (cVar1 == '\0') {
      FUN_0c1f1f64();
      uVar11 = (uint)uRam200ba464;
    }
    else {
      FUN_0c1f1f64();
      uVar11 = (uint)bRam200ba466;
    }
    cVar1 = cRam200a03b4;
    uVar3 = uRam200a02e4;
    uVar2 = uRam200a0278;
    unaff_r7[0xe] = uVar11;
    uVar9 = uRam200a03bc;
    if (cVar1 != '\0') {
      uVar9 = uRam200a0350;
    }
    uVar11 = uVar11 * 3;
    uVar10 = uVar10 * 3;
    uVar13 = uVar13 * 3;
    if (uVar10 <= uVar2) {
      unaff_r7[0x16] = uVar10;
    }
    if (uVar2 < uVar10) {
      unaff_r7[0x16] = uVar2;
    }
    if (uVar13 <= uVar3) {
      unaff_r7[0x17] = uVar13;
    }
    if (uVar3 < uVar13) {
      unaff_r7[0x17] = uVar3;
    }
    if (uVar11 <= uVar9) {
      unaff_r7[0x18] = uVar11;
    }
    if (uVar9 < uVar11) {
      unaff_r7[0x18] = uVar9;
    }
    FUN_0c433fae(iVar7,unaff_r7 + 0xc,3);
    FUN_0c433fc4(iVar7,unaff_r7 + 0x16,3);
  }
  FUN_0c1f0008();
  return;
}


