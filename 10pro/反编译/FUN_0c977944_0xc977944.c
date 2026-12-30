// FUN_0c977944 @ 0xc977944  (thumb)

void FUN_0c977944(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_c4;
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
  FUN_0c14dd80(&uStack_b0,*(undefined1 *)(param_1 + 0x259));
  FUN_0c14e068(&uStack_c4,auStack_ac);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0xd0) = uStack_c4;
  *(undefined4 *)(param_1 + 0xd4) = uStack_c0;
  *(undefined4 *)(param_1 + 0xd8) = uStack_bc;
  uStack_b0 = 0x2ccca5c8;
  auStack_ac[0] = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    iVar2 = *(int *)(param_1 + 0xd8);
  }
  else {
    iVar2 = param_1 + 0xd1;
  }
  uStack_b8 = 0x2ccca5b4;
  auStack_78[0] = 0x2ccca5dc;
  if ((int)(uStack_8c << 0x1f) < 0) {
    FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
  }
  clearGlobalTimeout(auStack_ac);
  FUN_0c14e034(&uStack_b8,0x2ccca584);
  iIK(auStack_78);
  *param_2 = iVar2;
  uVar1 = (uint)*(byte *)(param_1 + 0x259);
  if (((uVar1 != 0) && (uVar1 != 1)) && (uVar1 != 2)) {
    if (uVar1 == 4) {
      uVar1 = 3;
    }
    else {
      if (uVar1 != 3) {
        return;
      }
      uVar1 = 4;
    }
  }
  *param_2 = *(int *)(uVar1 * 8 + 0x2cdb7244);
  return;
}


