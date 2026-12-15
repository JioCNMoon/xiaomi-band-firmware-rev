// FUN_0c383628 @ 0xc383628  (thumb)

void FUN_0c383628(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r5;
  int unaff_r7;
  
  uVar1 = (uint)*(byte *)(unaff_r7 + 5);
  if (uVar1 - 0x41 < 6) {
    uVar1 = uVar1 - 0x37;
  }
  else {
    uVar1 = uVar1 - 0x30;
    if (9 < (uVar1 & 0xff)) {
      uVar1 = 0;
    }
  }
  uVar3 = (uint)*(byte *)(unaff_r7 + 6);
  if (uVar3 - 0x41 < 6) {
    uVar3 = uVar3 - 0x37;
  }
  else {
    uVar3 = uVar3 - 0x30;
    if (9 < (uVar3 & 0xff)) {
      uVar3 = 0;
    }
  }
  uVar2 = (uint)*(byte *)(unaff_r7 + 7);
  if (uVar2 - 0x41 < 6) {
    uVar2 = uVar2 - 0x37;
  }
  else {
    uVar2 = uVar2 - 0x30;
    if (9 < (uVar2 & 0xff)) {
      uVar2 = 0;
    }
  }
  uVar4 = (uint)*(byte *)(unaff_r7 + 8);
  if (uVar4 - 0x41 < 6) {
    uVar4 = uVar4 - 0x37;
  }
  else {
    uVar4 = uVar4 - 0x30;
    if (9 < (uVar4 & 0xff)) {
      uVar4 = 0;
    }
  }
  if (param_3 != 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  }
  *(uint *)(unaff_r5 + 4) =
       (uVar1 * 0x11 & 0xff) << 0x10 | (uVar3 * 0x11 & 0xff) << 8 | uVar2 * 0x11 & 0xff |
       uVar4 * 0x11000000;
  return;
}


