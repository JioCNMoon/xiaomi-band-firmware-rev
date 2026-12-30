// FUN_0c8d9ea0 @ 0xc8d9ea0  (thumb)

undefined4 FUN_0c8d9ea0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  uint auStack_c4 [2];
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
  uStack_7c = 0x18;
  uStack_8c = 0;
  uStack_80 = 0;
  auStack_ac[0] = 0x2ccca4bc;
  FUN_0c14dd80(&uStack_b0,param_3);
  pcVar2 = *(code **)(*param_1 + 0x78);
  FUN_0c14e068(auStack_c4,auStack_ac);
  uVar1 = (*pcVar2)(param_1,param_2);
  if ((int)(auStack_c4[0] << 0x1f) < 0) {
    FUN_0c688864(uStack_bc,auStack_c4[0] & 0xfffffffe);
  }
  uStack_b0 = 0x2ccca5c8;
  auStack_ac[0] = 0x2ccca4bc;
  uStack_b8 = 0x2ccca5b4;
  auStack_78[0] = 0x2ccca5dc;
  if ((int)(uStack_8c << 0x1f) < 0) {
    FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
  }
  clearGlobalTimeout(auStack_ac);
  FUN_0c14e034(&uStack_b8,0x2ccca584);
  iIK(auStack_78);
  return uVar1;
}


