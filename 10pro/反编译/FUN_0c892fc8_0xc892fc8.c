// FUN_0c892fc8 @ 0xc892fc8  (thumb)

void FUN_0c892fc8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  undefined4 unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  
  *(undefined4 *)(unaff_r7 + 0x50) = param_3;
  *(undefined4 *)(unaff_r7 + 0x10) = param_4;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r5;
  FUN_0c14bdb0();
  *(undefined4 *)(unaff_r7 + 0x98) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0xffffffff;
  *(undefined4 *)(unaff_r7 + 0x10) = 0x2ccca5b4;
  *(undefined4 *)(unaff_r7 + 0x50) = 0x2ccca5dc;
  *(undefined4 *)(unaff_r7 + 0x18) = 0x2ccca5c8;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x44) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x3c) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r5;
  uVar2 = *(undefined4 *)(unaff_r4 + 0x278);
  *(undefined4 *)(unaff_r7 + 0x4c) = 0x18;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x2ccca4bc;
  FUN_0c14dd80(unaff_r7 + 0x18,uVar2);
  FUN_0c14e068((undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x1c);
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 8);
  uVar3 = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r4 + 0xd0) = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar2;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar3;
  bVar1 = *(byte *)(unaff_r4 + 0xd0);
  *(undefined4 *)(unaff_r7 + 0x10) = 0x2ccca5b4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    iVar4 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar4 = unaff_r4 + 0xd1;
  }
  *(undefined4 *)(unaff_r7 + 0x50) = 0x2ccca5dc;
  *(undefined4 *)(unaff_r7 + 0x18) = 0x2ccca5c8;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x1c);
  FUN_0c14e034(unaff_r7 + 0x10,0x2ccca584);
  iIK(unaff_r7 + 0x50);
  *unaff_r8 = iVar4;
  return;
}


