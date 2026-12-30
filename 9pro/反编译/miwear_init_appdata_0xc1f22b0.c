// miwear_init_appdata @ 0xc1f22b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_init_appdata(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  uint auStack_38 [5];
  
  FUN_0c1f1f64();
  uVar5 = (uint)uRam200ba45a;
  iVar12 = 0x200a0274;
  auStack_38[0] = uVar5;
  FUN_0c1f1f64();
  uVar6 = (uint)uRam200ba45c;
  auStack_38[1] = uVar6;
  FUN_0c1f1f64();
  uVar7 = (uint)bRam200ba466;
  auStack_38[2] = uVar7;
  FUN_0c1f1f64();
  uVar8 = (uint)uRam200ba464;
  uVar9 = 0;
  auStack_38[3] = uVar8;
  do {
    iVar10 = piRam200c8d64[uVar9];
    if ((iVar10 == 0) || (*(byte *)(iVar12 + 0x68) == 0)) {
      uVar2 = 0x2c6a1aa8;
      uVar1 = 0x2c68a472;
      uVar11 = uVar9;
      uVar4 = (uint)*(byte *)(iVar12 + 0x68);
LAB_0c1f2310:
      FUN_0c06b0e8(6,uVar1,uVar2,0x2c68d3c5,uVar11,uVar4);
    }
    else {
      if ((param_1 != 4) && (param_1 != uVar9)) {
        uVar2 = 0x2c6240ea;
        uVar1 = 0x2c68a494;
        uVar11 = param_1;
        uVar4 = uVar9;
        goto LAB_0c1f2310;
      }
      FUN_0c1baf58(*(undefined4 *)(iVar10 + 0x14),0x148,0x27d1);
      uVar11 = _miwear_dfx_file_manager_start_clean_file;
      if (*(uint *)(iVar12 + 4) <= _miwear_dfx_file_manager_start_clean_file) {
        uVar11 = *(uint *)(iVar12 + 4);
      }
      FUN_0c433dc0(*(undefined4 *)(iVar10 + 8),0,0x2c69c717,uVar11);
      if (uVar9 == 2) {
        uVar2 = 0x2c68a4b1;
        uVar1 = 0x2c68a4c4;
        uVar11 = uVar7;
      }
      else if (uVar9 == 1) {
        uVar2 = 0x2c68a4d6;
        uVar1 = 0x2c68a4ea;
        uVar11 = uVar6;
      }
      else if (uVar9 == 0) {
        uVar2 = 0x2c68a4fd;
        uVar1 = 0x2c68a511;
        uVar11 = uVar5;
      }
      else {
        uVar2 = 0x2c68a524;
        uVar1 = 0x2c68a53a;
        uVar11 = uVar8;
      }
      uVar1 = FUN_0c0645fa(uVar1,uVar2,uVar11);
      uVar2 = 0;
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        uVar2 = 0xfffffff6;
        uVar3 = 0xf;
      }
      else {
        uVar3 = 0xd;
      }
      watch_sport_swim_outdoor
                (*(undefined4 *)(piRam200c8d64[uVar9] + 0xc),
                 *(undefined4 *)(piRam200c8d64[uVar9] + 8),uVar3,uVar2,0);
      uVar2 = FUN_0c1c073c(*(undefined4 *)(piRam200c8d64[uVar9] + 0xc),0);
      check_support_language(uVar2,uVar1,auStack_38[uVar9]);
      FUN_0c1b913a(uVar2,0x128);
      get_connect_state(uVar2,0);
      uVar1 = FUN_0c1ef464(uVar9 & 0xff);
      FUN_0c3be5f2(*(undefined4 *)(iVar10 + 0x18),1,0);
      FUN_0c3be5f2(*(undefined4 *)(iVar10 + 0x18),0,0,(int)(short)uVar1);
      if (uVar9 == 2) {
        uVar11 = 0;
        psVar14 = (short *)0x200a0352;
        do {
          psVar14 = psVar14 + 1;
          uVar4 = uVar11 & 0xffff;
          if (*psVar14 == 0) {
            uVar1 = 0;
          }
          else {
            uVar1 = 100;
          }
          uVar11 = uVar11 + 1;
          FUN_0c3be688(*(undefined4 *)(iVar10 + 0x18),*(undefined4 *)(iVar10 + 0x20),uVar4,uVar1);
        } while (uVar11 != 0x18);
      }
      else {
        check_support_language(*(undefined4 *)(iVar10 + 0x1c),0x2c69c717,uVar1);
        uVar11 = 0;
        watch_sport_swim_outdoor
                  (*(undefined4 *)(iVar10 + 0x1c),*(undefined4 *)(piRam200c8d64[uVar9] + 0xc),0xf,0,
                   8);
        watch_sport_swim_outdoor
                  (*(undefined4 *)(uVar9 * 4 + 0x200c8b54),*(undefined4 *)(iVar10 + 0x1c),0xf,4,0);
        iVar13 = iVar12;
        do {
          uVar4 = uVar11 & 0xffff;
          uVar11 = uVar11 + 1;
          FUN_0c3be688(*(undefined4 *)(iVar10 + 0x18),*(undefined4 *)(iVar10 + 0x20),uVar4,
                       (int)(short)(*(short *)(iVar13 + 8) + *(short *)(iVar13 + 10)));
          iVar13 = iVar13 + 4;
        } while (uVar11 != 0x18);
      }
      FUN_0c3be500(*(undefined4 *)(iVar10 + 0x18));
      if (uVar9 == 0) {
        FUN_0c1bafe2(*(undefined4 *)(iVar10 + 0x14),2,0,0x1e0);
LAB_0c1f24aa:
        uVar1 = *(undefined4 *)(iVar10 + 0x14);
        if ((uVar9 == 2) || (uVar9 == 3)) {
          iVar13 = piRam200c8d64[1];
          goto LAB_0c1f24c4;
        }
      }
      else {
        uVar1 = *(undefined4 *)(iVar10 + 0x14);
        if (uVar9 != 1) goto LAB_0c1f24aa;
        iVar13 = *piRam200c8d64;
LAB_0c1f24c4:
        watch_sport_swim_outdoor(uVar1,*(undefined4 *)(iVar13 + 0x14),0xf,0,10);
      }
      FUN_0c06b0e8(3,0x2c68a54f,0x2c690538,0x2c68d3c5,
                   (int)(short)((*(short *)(*(int *)(iVar10 + 0x14) + 0x1a) + 1) -
                               *(short *)(*(int *)(iVar10 + 0x14) + 0x16)));
    }
    uVar9 = uVar9 + 1;
    iVar12 = iVar12 + 0x6c;
    if (uVar9 == 4) {
      return;
    }
  } while( true );
}


