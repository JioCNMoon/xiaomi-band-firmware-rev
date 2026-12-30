// FUN_0c893370 @ 0xc893370  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c893370(undefined4 param_1,undefined4 *param_2)

{
  undefined1 unaff_r4;
  undefined4 uVar1;
  int unaff_r6;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 auStack_ac [8];
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_78 [18];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  *(undefined1 *)(unaff_r6 + 5) = unaff_r4;
  auStack_78[0] = 0x2ccca53c;
  uStack_b8 = 0x2ccca528;
  uStack_b4 = 0;
  FUN_0c14bdb0(auStack_78,auStack_ac);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  uStack_b8 = 0x2ccca5b4;
  auStack_78[0] = 0x2ccca5dc;
  uStack_b0 = 0x2ccca5c8;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(auStack_ac);
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_8c = 0;
  uStack_80 = 0;
  uStack_7c = 0x18;
  auStack_ac[0] = 0x2ccca4bc;
  FUN_0c14dd80(&uStack_b0,uRam0000028b);
  FUN_0c14e068(&iStack_c4,auStack_ac);
  if ((int)(uRam000000df << 0x1f) < 0) {
    FUN_0c688864(uRam000000e7,uRam000000df & 0xfffffffe);
  }
  uRam000000df = iStack_c4;
  uRam000000e3 = uStack_c0;
  uRam000000e7 = uStack_bc;
  uStack_b8 = 0x2ccca5b4;
  uVar1 = uStack_bc;
  if (-1 < iStack_c4 << 0x1f) {
    uVar1 = 0xe0;
  }
  auStack_78[0] = 0x2ccca5dc;
  uStack_b0 = 0x2ccca5c8;
  auStack_ac[0] = 0x2ccca4bc;
  if ((int)(uStack_8c << 0x1f) < 0) {
    FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
  }
  clearGlobalTimeout(auStack_ac);
  FUN_0c14e034(&uStack_b8,_FUN_0c893474);
  iIK(auStack_78);
  *param_2 = uVar1;
  return;
}


