// FUN_0c8d9f90 @ 0xc8d9f90  (thumb)

undefined4 FUN_0c8d9f90(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  uint auStack_cc [2];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 auStack_b4 [8];
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 auStack_80 [18];
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  auStack_80[0] = 0x2ccca53c;
  uStack_c0 = 0x2ccca528;
  uStack_bc = 0;
  FUN_0c14bdb0(auStack_80,auStack_b4);
  uStack_38 = 0;
  uStack_34 = 0xffffffff;
  uStack_c0 = 0x2ccca5b4;
  auStack_80[0] = 0x2ccca5dc;
  uStack_b8 = 0x2ccca5c8;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(auStack_b4);
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_84 = 0x18;
  uStack_94 = 0;
  uStack_88 = 0;
  auStack_b4[0] = 0x2ccca4bc;
  Nfc_NfcID_CLOSE_TAI(param_1,param_2,&uStack_b8);
  pcVar2 = *(code **)(*param_3 + 0x78);
  FUN_0c14e068(auStack_cc,auStack_b4);
  uVar1 = (*pcVar2)(param_3,param_4);
  if ((int)(auStack_cc[0] << 0x1f) < 0) {
    FUN_0c688864(uStack_c4,auStack_cc[0] & 0xfffffffe);
  }
  uStack_b8 = 0x2ccca5c8;
  auStack_b4[0] = 0x2ccca4bc;
  uStack_c0 = 0x2ccca5b4;
  auStack_80[0] = 0x2ccca5dc;
  if ((int)(uStack_94 << 0x1f) < 0) {
    FUN_0c688864(uStack_8c,uStack_94 & 0xfffffffe);
  }
  clearGlobalTimeout(auStack_b4);
  FUN_0c14e034(&uStack_c0,0x2ccca584);
  iIK(auStack_80);
  return uVar1;
}


