// FUN_0c383620 @ 0xc383620  (thumb)

void FUN_0c383620(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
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
  uVar4 = (uint)*(byte *)(unaff_r7 + 6);
  if (uVar4 - 0x41 < 6) {
    uVar1 = uVar4 - 0x37 | uVar1 << 4;
  }
  else if ((uVar4 - 0x30 & 0xff) < 10) {
    uVar1 = uVar4 - 0x30 | uVar1 << 4;
  }
  uVar4 = (uint)*(byte *)(unaff_r7 + 7);
  if (uVar4 - 0x41 < 6) {
    uVar4 = uVar4 - 0x37;
  }
  else {
    uVar4 = uVar4 - 0x30;
    if (9 < (uVar4 & 0xff)) {
      uVar4 = 0;
    }
  }
  uVar2 = (uint)*(byte *)(unaff_r7 + 8);
  if (uVar2 - 0x41 < 6) {
    uVar2 = uVar2 - 0x37;
LAB_0c383412:
    uVar4 = uVar2 | uVar4 << 4;
  }
  else {
    uVar2 = uVar2 - 0x30;
    if ((uVar2 & 0xff) < 10) goto LAB_0c383412;
  }
  uVar2 = (uint)*(byte *)(unaff_r7 + 9);
  if (uVar2 - 0x41 < 6) {
    uVar2 = uVar2 - 0x37;
  }
  else {
    uVar2 = uVar2 - 0x30;
    if (9 < (uVar2 & 0xff)) {
      uVar2 = 0;
    }
  }
  uVar5 = (uint)*(byte *)(unaff_r7 + 10);
  if (uVar5 - 0x41 < 6) {
    uVar5 = uVar5 - 0x37;
LAB_0c383444:
    uVar2 = uVar5 | uVar2 << 4;
  }
  else {
    uVar5 = uVar5 - 0x30;
    if ((uVar5 & 0xff) < 10) goto LAB_0c383444;
  }
  uVar5 = (uint)*(byte *)(unaff_r7 + 0xb);
  if (uVar5 - 0x41 < 6) {
    uVar5 = uVar5 - 0x37;
  }
  else {
    uVar5 = uVar5 - 0x30;
    if (9 < (uVar5 & 0xff)) {
      uVar5 = 0;
    }
  }
  uVar3 = (uint)*(byte *)(unaff_r7 + 0xc);
  if (uVar3 - 0x41 < 6) {
    uVar3 = uVar3 - 0x37;
  }
  else {
    uVar3 = uVar3 - 0x30;
    if (9 < (uVar3 & 0xff)) goto LAB_0c38347a;
  }
  uVar5 = uVar3 | uVar5 << 4;
LAB_0c38347a:
  if (param_3 != 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  }
  *(uint *)(unaff_r5 + 4) =
       (uVar1 & 0xff) << 0x10 | (uVar4 & 0xff) << 8 | uVar2 & 0xff | uVar5 << 0x18;
  return;
}


