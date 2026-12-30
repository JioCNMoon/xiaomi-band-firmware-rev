// FUN_0c1f2478 @ 0xc1f2478  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1f2478(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int iVar8;
  short *unaff_r11;
  
code_r0x0c1f2478:
  do {
    unaff_r11 = unaff_r11 + 1;
    uVar6 = unaff_r6 & 0xffff;
    if (*unaff_r11 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = 100;
    }
    unaff_r6 = unaff_r6 + 1;
    FUN_0c3be688(*(undefined4 *)(unaff_r5 + 0x18),*(undefined4 *)(unaff_r5 + 0x20),uVar6,uVar7);
  } while (unaff_r6 != 0x18);
LAB_0c1f2494:
  FUN_0c3be500(*(undefined4 *)(unaff_r5 + 0x18));
  if (unaff_r4 == 0) {
    FUN_0c1bafe2(*(undefined4 *)(unaff_r5 + 0x14),2,0,0x1e0);
LAB_0c1f24aa:
    uVar7 = *(undefined4 *)(unaff_r5 + 0x14);
    if ((unaff_r4 != 2) && (unaff_r4 != 3)) goto LAB_0c1f24d8;
    iVar1 = *(int *)(*unaff_r8 + 4);
  }
  else {
    uVar7 = *(undefined4 *)(unaff_r5 + 0x14);
    if (unaff_r4 != 1) goto LAB_0c1f24aa;
    iVar1 = *(int *)*unaff_r8;
  }
  watch_sport_swim_outdoor(uVar7,*(undefined4 *)(iVar1 + 0x14),0xf,0);
LAB_0c1f24d8:
  FUN_0c06b0e8(3,0x2c68a54f,0x2c690538);
  uVar6 = unaff_r4;
  iVar1 = unaff_r9;
  do {
    unaff_r4 = uVar6 + 1;
    unaff_r9 = iVar1 + 0x6c;
    if (unaff_r4 == 4) {
      return;
    }
    iVar8 = unaff_r4 * 4;
    unaff_r5 = *(int *)(*unaff_r8 + unaff_r4 * 4);
    if ((unaff_r5 == 0) || (*(char *)(iVar1 + 0xd4) == '\0')) {
      uVar2 = 0x2c6a1aa8;
      uVar7 = 0x2c68a472;
    }
    else {
      if ((unaff_r7[5] == 4) || (unaff_r7[5] == unaff_r4)) break;
      uVar2 = 0x2c6240ea;
      uVar7 = 0x2c68a494;
    }
    FUN_0c06b0e8(6,uVar7,uVar2);
    uVar6 = unaff_r4;
    iVar1 = unaff_r9;
  } while( true );
  FUN_0c1baf58(*(undefined4 *)(unaff_r5 + 0x14),0x148,0x27d1);
  uVar5 = _miwear_dfx_file_manager_start_clean_file;
  if (*(uint *)(iVar1 + 0x70) <= _miwear_dfx_file_manager_start_clean_file) {
    uVar5 = *(uint *)(iVar1 + 0x70);
  }
  FUN_0c433dc0(*(undefined4 *)(unaff_r5 + 8),0,0x2c69c717,uVar5);
  if (unaff_r4 == 2) {
    iVar1 = unaff_r7[2];
    uVar2 = 0x2c68a4b1;
    uVar7 = 0x2c68a4c4;
  }
  else if (unaff_r4 == 1) {
    iVar1 = unaff_r7[3];
    uVar2 = 0x2c68a4d6;
    uVar7 = 0x2c68a4ea;
  }
  else if (unaff_r4 == 0) {
    iVar1 = unaff_r7[4];
    uVar2 = 0x2c68a4fd;
    uVar7 = 0x2c68a511;
  }
  else {
    iVar1 = unaff_r7[1];
    uVar2 = 0x2c68a524;
    uVar7 = 0x2c68a53a;
  }
  uVar7 = FUN_0c0645fa(uVar7,uVar2,iVar1);
  uVar2 = 0;
  if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
    uVar2 = 0xfffffff6;
    uVar3 = 0xf;
  }
  else {
    uVar3 = 0xd;
  }
  watch_sport_swim_outdoor
            (*(undefined4 *)(*(int *)(*unaff_r8 + iVar8) + 0xc),
             *(undefined4 *)(*(int *)(*unaff_r8 + iVar8) + 8),uVar3,uVar2);
  iVar1 = FUN_0c1c073c(*(undefined4 *)(*(int *)(*unaff_r8 + iVar8) + 0xc),0);
  iVar4 = unaff_r7[uVar6 + 7];
  *unaff_r7 = iVar1;
  check_support_language(iVar1,uVar7,iVar4);
  FUN_0c1b913a(*unaff_r7,0x128);
  get_connect_state(*unaff_r7,0);
  uVar7 = FUN_0c1ef464(unaff_r4 & 0xff);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x18);
  *unaff_r7 = (int)(short)uVar7;
  FUN_0c3be5f2(uVar2,1,0);
  FUN_0c3be5f2(*(undefined4 *)(unaff_r5 + 0x18),0,0,*unaff_r7);
  if (unaff_r4 == 2) goto LAB_0c1f2472;
  check_support_language(*(undefined4 *)(unaff_r5 + 0x1c),0x2c69c717,uVar7);
  uVar6 = 0;
  watch_sport_swim_outdoor
            (*(undefined4 *)(unaff_r5 + 0x1c),*(undefined4 *)(*(int *)(*unaff_r8 + iVar8) + 0xc),0xf
             ,0);
  watch_sport_swim_outdoor
            (*(undefined4 *)(unaff_r4 * 4 + 0x200c8b54),*(undefined4 *)(unaff_r5 + 0x1c),0xf,4);
  iVar1 = unaff_r9;
  do {
    uVar5 = uVar6 & 0xffff;
    uVar6 = uVar6 + 1;
    FUN_0c3be688(*(undefined4 *)(unaff_r5 + 0x18),*(undefined4 *)(unaff_r5 + 0x20),uVar5,
                 (int)(short)(*(short *)(iVar1 + 8) + *(short *)(iVar1 + 10)));
    iVar1 = iVar1 + 4;
  } while (uVar6 != 0x18);
  goto LAB_0c1f2494;
LAB_0c1f2472:
  unaff_r6 = 0;
  unaff_r11 = (short *)0x200a0352;
  goto code_r0x0c1f2478;
}


