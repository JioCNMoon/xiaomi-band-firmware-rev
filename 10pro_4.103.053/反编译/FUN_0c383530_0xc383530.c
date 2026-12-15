// FUN_0c383530 @ 0xc383530  (thumb)

void FUN_0c383530(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r5;
  int unaff_r7;
  
  uVar1 = (uint)*param_1;
  if (uVar1 - 0x41 < 6) {
    uVar1 = uVar1 - 0x37;
  }
  else {
    uVar1 = uVar1 - 0x30;
    if (9 < (uVar1 & 0xff)) {
      uVar1 = 0;
    }
  }
  uVar3 = (uint)param_1[1];
  if (uVar3 - 0x41 < 6) {
    uVar3 = uVar3 - 0x37;
  }
  else {
    uVar3 = uVar3 - 0x30;
    if (9 < (uVar3 & 0xff)) {
      uVar3 = 0;
    }
  }
  uVar2 = (uint)param_1[2];
  if (uVar2 - 0x41 < 6) {
    uVar2 = uVar2 - 0x37;
  }
  else {
    uVar2 = uVar2 - 0x30;
    if (9 < (uVar2 & 0xff)) {
      uVar2 = 0;
    }
  }
  uVar4 = (uint)param_1[3];
  if (uVar4 - 0x41 < 6) {
    uVar4 = uVar4 - 0x37;
  }
  else {
    uVar4 = uVar4 - 0x30;
    if (9 < (uVar4 & 0xff)) {
      uVar4 = 0;
    }
  }
  FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  *(uint *)(unaff_r5 + 4) =
       (uVar1 * 0x11 & 0xff) << 0x10 | (uVar3 * 0x11 & 0xff) << 8 | uVar2 * 0x11 & 0xff |
       uVar4 * 0x11000000;
  return;
}


