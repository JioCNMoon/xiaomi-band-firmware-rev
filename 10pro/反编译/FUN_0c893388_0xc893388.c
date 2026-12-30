// FUN_0c893388 @ 0xc893388  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c893388(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x50) = param_3;
  *(undefined4 *)(unaff_r7 + 0x10) = param_4;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r5;
  FUN_0c14bdb0(unaff_r7 + 0x50,unaff_r7 + 0x1c);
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
  uVar2 = *(undefined4 *)(param_1 + 0x27c);
  *(undefined4 *)(unaff_r7 + 0x4c) = 0x18;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x2ccca4bc;
  FUN_0c14dd80(unaff_r7 + 0x18,uVar2);
  FUN_0c14e068((undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x1c);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 8);
  uVar3 = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(param_1 + 0xd4) = uVar2;
  *(undefined4 *)(param_1 + 0xd8) = uVar3;
  bVar1 = *(byte *)(param_1 + 0xd0);
  *(undefined4 *)(unaff_r7 + 0x10) = 0x2ccca5b4;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  *(undefined4 *)(unaff_r7 + 0x50) = 0x2ccca5dc;
  *(undefined4 *)(unaff_r7 + 0x18) = 0x2ccca5c8;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x1c);
  FUN_0c14e034(unaff_r7 + 0x10,_FUN_0c893474);
  iIK(unaff_r7 + 0x50);
  *param_2 = param_1;
  return;
}


