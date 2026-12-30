// FUN_0c892fa8 @ 0xc892fa8  (thumb)

void FUN_0c892fa8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  undefined4 uVar3;
  undefined4 *puVar4;
  int unaff_r7;
  char in_ZR;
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
  
  if (in_ZR != '\0') {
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
    if ((int)(uRam000000e3 << 0x1f) < 0) {
      FUN_0c688864(uRam000000eb,uRam000000e3 & 0xfffffffe);
    }
    uRam000000e3 = iStack_c4;
    uRam000000e7 = uStack_c0;
    uRam000000eb = uStack_bc;
    uStack_b8 = 0x2ccca5b4;
    uVar3 = uStack_bc;
    if (-1 < iStack_c4 << 0x1f) {
      uVar3 = 0xe4;
    }
    auStack_78[0] = 0x2ccca5dc;
    uStack_b0 = 0x2ccca5c8;
    auStack_ac[0] = 0x2ccca4bc;
    if ((int)(uStack_8c << 0x1f) < 0) {
      FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
    }
    clearGlobalTimeout(auStack_ac);
    FUN_0c14e034(&uStack_b8,0x2ccca584);
    iIK(auStack_78);
    *param_2 = uVar3;
    return;
  }
  puVar2 = unaff_r4 + 2;
  puVar4 = (undefined4 *)*unaff_r4;
  if ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0) goto LAB_0c892f50;
  while (FUN_0c688864(unaff_r4,0x24), unaff_r4 = puVar4, puVar4 != (undefined4 *)0x0) {
    while( true ) {
      puVar2 = unaff_r4 + 2;
      puVar4 = (undefined4 *)*unaff_r4;
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f)) break;
LAB_0c892f50:
      FUN_0c688864(puVar2[5],puVar2[3] & 0xfffffffe);
      FUN_0c688864(unaff_r4,0x24);
      unaff_r4 = puVar4;
      if (puVar4 == (undefined4 *)0x0) goto LAB_0c892f68;
    }
  }
LAB_0c892f68:
  iVar1 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar1 != 0) {
    FUN_0c688864(iVar1,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


