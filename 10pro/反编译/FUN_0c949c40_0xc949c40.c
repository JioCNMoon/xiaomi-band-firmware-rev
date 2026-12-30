// FUN_0c949c40 @ 0xc949c40  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c949c40(undefined4 param_1,undefined4 *param_2)

{
  undefined4 unaff_r4;
  undefined1 *unaff_r7;
  undefined1 *puVar1;
  undefined4 *unaff_r8;
  bool in_ZR;
  bool in_CY;
  undefined1 auStack_c8 [4];
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 auStack_ac [8];
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_78 [18];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (in_CY && !in_ZR) {
    unaff_r7 = auStack_c8;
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
    iStack_8c = 0;
    uStack_80 = 0;
    uStack_7c = 0x18;
    auStack_ac[0] = 0x2ccca4bc;
    FUN_0c14dd80(&uStack_b0,uRam0000027b);
    FUN_0c14e068(&uStack_c4,auStack_ac);
    if ((int)(uRam000000e3 << 0x1f) < 0) {
      FUN_0c688864(uRam000000eb,uRam000000e3 & 0xfffffffe);
    }
    uRam000000e3 = uStack_c4;
    uRam000000e7 = uStack_c0;
    uRam000000eb = uStack_bc;
    uStack_b8 = 0x2ccca5b4;
    if (-1 < (int)(uStack_c4 << 0x1f)) {
      uStack_bc = 0xe4;
    }
    auStack_78[0] = 0x2ccca5dc;
    uStack_b0 = 0x2ccca5c8;
    auStack_ac[0] = 0x2ccca4bc;
    unaff_r4 = uStack_bc;
    puVar1 = auStack_c8;
    unaff_r8 = param_2;
    if (-1 < iStack_8c << 0x1f) goto FUN_0c949cec;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
  uStack_bc = unaff_r4;
  puVar1 = unaff_r7;
FUN_0c949cec:
  clearGlobalTimeout(puVar1 + 0x1c);
  FUN_0c14e034(puVar1 + 0x10,_FUN_0c949d40);
  iIK(puVar1 + 0x50);
  *unaff_r8 = uStack_bc;
  return;
}


