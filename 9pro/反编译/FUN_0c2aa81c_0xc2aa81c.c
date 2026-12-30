// FUN_0c2aa81c @ 0xc2aa81c  (thumb)

void FUN_0c2aa81c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  uint uVar7;
  
  while( true ) {
    sVar1 = *(short *)(param_4 + 10);
    *(int *)(unaff_r7 + 8) = param_3;
    *(int *)(unaff_r7 + 0x18) = param_3 + 0x2c;
    if (sVar1 != 0) {
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      do {
        uVar7 = *(int *)(unaff_r7 + 0x14) << 5;
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
        *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 8) + (*(int *)(unaff_r7 + 0x14) + 2) * 4;
        do {
          if ((*(uint *)(*(int *)(unaff_r7 + 4) + 4) & 1 << (*(uint *)(unaff_r7 + 0xc) & 0xff)) != 0
             ) {
            *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 1;
            FUN_0c06b0e8(6,0x2c6d14ce,0x2c6d14bf,0x2c6d1d31);
            if (uVar7 - 1 < 100) {
              uVar4 = *(uint *)(unaff_r7 + 0x10);
              if ((int)uVar7 <= (int)*(uint *)(unaff_r7 + 0x10)) {
                uVar4 = uVar7;
              }
              if ((int)unaff_r5 < (int)uVar7) {
                unaff_r5 = uVar7;
              }
              *(uint *)(unaff_r7 + 0x10) = uVar4 & 0xff;
              unaff_r5 = unaff_r5 & 0xff;
              FUN_0c06b0e8(6,0x2c6d14e6,0x2c6d14bf,0x2c6d1d31);
            }
          }
          uVar7 = uVar7 + 1;
          iVar5 = *(int *)(unaff_r7 + 0xc) + 1;
          *(int *)(unaff_r7 + 0xc) = iVar5;
        } while (iVar5 != 0x20);
        iVar5 = *(int *)(unaff_r7 + 0x14) + 1;
        *(int *)(unaff_r7 + 0x14) = iVar5;
      } while (iVar5 != 4);
      FUN_0c3be688();
      unaff_r4 = unaff_r4 + 1;
      unaff_r9 = unaff_r9 + *(byte *)(*(int *)(unaff_r7 + 0x18) + -0x23);
    }
    unaff_r8 = unaff_r8 + 1;
    if (unaff_r8 == 7) break;
    param_4 = *(int *)(unaff_r7 + 0x18);
    param_3 = *(int *)(unaff_r7 + 0x18);
  }
  FUN_0c06b0e8(6,0x2c6d1504,0x2c6d2b51,0x2c6d1d31);
  if ((unaff_r4 == 1) && (*(int *)(unaff_r7 + 0x1c) == 1)) {
    check_support_language();
    check_support_language();
    FUN_0c3be5f2();
    unaff_r4 = 1;
  }
  else if (*(uint *)(unaff_r7 + 0x10) < unaff_r5) {
    check_support_language();
    check_support_language();
    FUN_0c3be5f2();
  }
  else {
    check_support_language();
    check_support_language();
    *(undefined2 *)(unaff_r6 + 0x6e) = 0x1e;
    *(undefined2 *)(unaff_r6 + 0x72) = 0x3c;
    FUN_0c3be500();
  }
  FUN_0c07bbb2();
  FUN_0c1bc880();
  FUN_0c3be500();
  if ((unaff_r4 == 0) || (unaff_r9 / unaff_r4 == 0)) {
    vibrate_custom_timer_cb(*(undefined4 *)(iRam200cf198 + 0x10),0x2c65575d);
  }
  else {
    check_support_language(*(undefined4 *)(iRam200cf198 + 0x10),0x2c7af0ac);
  }
  iVar5 = iRam200cf198;
  uVar3 = FUN_0c1debbc();
  iVar2 = iRam200cf198;
  *(undefined4 *)(iVar5 + 0x14) = uVar3;
  FUN_0c1b913a(*(undefined4 *)(iVar2 + 0x14),0x130);
  FUN_0c2eee14(*(undefined4 *)(iRam200cf198 + 0x14),0x200ca520,0x66,0);
  FUN_0c1c308a(*(undefined4 *)(iRam200cf198 + 0x14),2,0);
  uVar6 = *(undefined4 *)(iRam200cf198 + 0x14);
  uVar3 = FUN_0c0645e0(0x2c6d151d);
  vibrate_custom_timer_cb(uVar6,uVar3);
  watch_sport_swim_outdoor
            (*(undefined4 *)(iRam200cf198 + 0x14),*(undefined4 *)(iRam200cf198 + 0x10),0xe);
  FUN_0c1bc880(*(undefined4 *)(iRam200cf198 + 0x14));
  iVar5 = *(int *)(iRam200cf198 + 0x14);
  if (0x25 < (short)((*(short *)(iVar5 + 0x1a) + 1) - *(short *)(iVar5 + 0x16))) {
    FUN_0c2eee14(iVar5,0x200c9cac,0x66,0);
    watch_sport_swim_outdoor
              (*(undefined4 *)(iRam200cf198 + 0x14),*(undefined4 *)(iRam200cf198 + 0x10),0xe,0);
  }
  return;
}


