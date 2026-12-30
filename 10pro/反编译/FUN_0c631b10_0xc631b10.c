// FUN_0c631b10 @ 0xc631b10  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c631b10(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int iVar5;
  int unaff_r9;
  int unaff_r10;
  int *piVar6;
  int *unaff_r11;
  
  while( true ) {
    uVar1 = *(undefined4 *)(unaff_r7 + 0x14);
    uVar2 = *(undefined4 *)(unaff_r7 + 0x18);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x1c);
    *unaff_r6 = *(undefined4 *)(unaff_r7 + 0x10);
    unaff_r6[1] = uVar1;
    unaff_r6[2] = uVar2;
    unaff_r6[3] = uVar3;
    uVar1 = *(undefined4 *)(unaff_r7 + 0x24);
    uVar2 = *(undefined4 *)(unaff_r7 + 0x28);
    unaff_r6[4] = *(undefined4 *)(unaff_r7 + 0x20);
    unaff_r6[5] = uVar1;
    unaff_r6[6] = uVar2;
    FUN_0c12ab30(0x2cc08a2c);
    FUN_0c12a810(_FUN_0c631dac,*unaff_r8);
    FUN_0c12a810(0x2cc08a6c,unaff_r8[1]);
    FUN_0c12a810(0x2cc08a9c,unaff_r8[3]);
    FUN_0c12a810(_FUN_0c631db8,unaff_r8[4]);
    unaff_r9 = unaff_r9 + 1;
    FUN_0c12a810(0x2cc08afc,unaff_r8[5]);
    if (unaff_r9 == 0x20) break;
    unaff_r5 = 0;
    unaff_r11 = unaff_r11 + 1;
    iVar4 = *unaff_r11;
    FUN_0c12a810(0x2cc08c68,unaff_r9,*(undefined4 *)(unaff_r4 + iVar4 * 4),
                 *(undefined4 *)(unaff_r10 + iVar4 * 4));
    aod_alarm_cb(*(undefined4 *)(unaff_r4 + iVar4 * 4));
    *(undefined4 *)(unaff_r4 + iVar4 * 4) = 0;
    unaff_r6 = (undefined4 *)0x201255ac;
    FUN_0c13900c(unaff_r7 + 0x10);
  }
  FUN_0c631630(0x2cd48598,0x2cd482d8,0x2cd48398);
  FUN_0c631630(0x2cd48598,0x2cd482d8,0x2cd483d8);
  piVar6 = (int *)0x2cd48414;
  do {
    iVar5 = 0;
    piVar6 = piVar6 + 1;
    iVar4 = *piVar6;
    FUN_0c12a810(0x2cc08c68,unaff_r5,*(undefined4 *)(unaff_r4 + iVar4 * 4),
                 *(undefined4 *)(iVar4 * 4 + 0x2cd48598));
    aod_alarm_cb(*(undefined4 *)(unaff_r4 + iVar4 * 4));
    *(undefined4 *)(unaff_r4 + iVar4 * 4) = 0;
    FUN_0c13900c(unaff_r7 + 0x10);
    uRam201255ac = *(undefined4 *)(unaff_r7 + 0x10);
    uRam201255b0 = *(undefined4 *)(unaff_r7 + 0x14);
    uRam201255b4 = *(undefined4 *)(unaff_r7 + 0x18);
    uRam201255b8 = *(undefined4 *)(unaff_r7 + 0x1c);
    uRam201255bc = *(undefined4 *)(unaff_r7 + 0x20);
    uRam201255c0 = *(undefined4 *)(unaff_r7 + 0x24);
    uRam201255c4 = *(undefined4 *)(unaff_r7 + 0x28);
    FUN_0c12ab30(0x2cc08a2c);
    FUN_0c12a810(_FUN_0c631dac,*unaff_r6);
    FUN_0c12a810(0x2cc08a6c,unaff_r6[1]);
    FUN_0c12a810(0x2cc08a9c,unaff_r6[3]);
    FUN_0c12a810(_FUN_0c631db8,unaff_r6[4]);
    unaff_r5 = unaff_r5 + 1;
    FUN_0c12a810(0x2cc08afc,unaff_r6[5]);
  } while (unaff_r5 != 0x20);
  FUN_0c631630(0x2cd48518,0x2cd48298,0x2cd48398);
  FUN_0c631630(0x2cd48518,0x2cd48298,0x2cd483d8);
  do {
    piVar6 = (int *)(*(int *)(unaff_r7 + 4) + 4);
    iVar4 = *piVar6;
    uVar1 = *(undefined4 *)(unaff_r4 + iVar4 * 4);
    *(int **)(unaff_r7 + 4) = piVar6;
    FUN_0c12a810(0x2cc08c68,iVar5,uVar1,*(undefined4 *)(iVar4 * 4 + 0x2cd48518));
    aod_alarm_cb(*(undefined4 *)(unaff_r4 + iVar4 * 4));
    *(undefined4 *)(unaff_r4 + iVar4 * 4) = 0;
    FUN_0c13900c(unaff_r7 + 0x10);
    uRam201255ac = *(undefined4 *)(unaff_r7 + 0x10);
    uRam201255b0 = *(undefined4 *)(unaff_r7 + 0x14);
    uRam201255b4 = *(undefined4 *)(unaff_r7 + 0x18);
    uRam201255b8 = *(undefined4 *)(unaff_r7 + 0x1c);
    uRam201255bc = *(undefined4 *)(unaff_r7 + 0x20);
    uRam201255c0 = *(undefined4 *)(unaff_r7 + 0x24);
    uRam201255c4 = *(undefined4 *)(unaff_r7 + 0x28);
    FUN_0c12ab30(0x2cc08a2c);
    FUN_0c12a810(_FUN_0c631dac,uRam201255ac);
    FUN_0c12a810(0x2cc08a6c,uRam201255b0);
    FUN_0c12a810(0x2cc08a9c,uRam201255b8);
    FUN_0c12a810(_FUN_0c631db8,uRam201255bc);
    iVar5 = iVar5 + 1;
    FUN_0c12a810(0x2cc08afc,uRam201255c0);
  } while (iVar5 != 0x20);
  FUN_0c12ab30(0x2cc08c94);
  return *(undefined4 *)(unaff_r7 + 0xc);
}


