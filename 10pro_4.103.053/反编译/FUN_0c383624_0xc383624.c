// FUN_0c383624 @ 0xc383624  (thumb)

void FUN_0c383624(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  
  uVar3 = (uint)*(byte *)(unaff_r7 + 5);
  if (uVar3 - 0x41 < 6) {
    uVar3 = uVar3 - 0x37;
  }
  else {
    uVar3 = uVar3 - 0x30;
    if (9 < (uVar3 & 0xff)) {
      uVar3 = 0;
    }
  }
  uVar1 = (uint)*(byte *)(unaff_r7 + 6);
  if (uVar1 - 0x41 < 6) {
    uVar3 = uVar1 - 0x37 | uVar3 << 4;
  }
  else if ((uVar1 - 0x30 & 0xff) < 10) {
    uVar3 = uVar1 - 0x30 | uVar3 << 4;
  }
  uVar1 = (uint)*(byte *)(unaff_r7 + 7);
  if (uVar1 - 0x41 < 6) {
    uVar1 = uVar1 - 0x37;
  }
  else {
    uVar1 = uVar1 - 0x30;
    if (9 < (uVar1 & 0xff)) {
      uVar1 = 0;
    }
  }
  uVar4 = (uint)*(byte *)(unaff_r7 + 8);
  if (uVar4 - 0x41 < 6) {
    uVar4 = uVar4 - 0x37;
LAB_0c3834ec:
    uVar1 = uVar4 | uVar1 << 4;
  }
  else {
    uVar4 = uVar4 - 0x30;
    if ((uVar4 & 0xff) < 10) goto LAB_0c3834ec;
  }
  uVar4 = (uint)*(byte *)(unaff_r7 + 9);
  if (uVar4 - 0x41 < 6) {
    uVar4 = uVar4 - 0x37;
  }
  else {
    uVar4 = uVar4 - 0x30;
    if (9 < (uVar4 & 0xff)) {
      uVar4 = 0;
    }
  }
  uVar2 = (uint)*(byte *)(unaff_r7 + 10);
  if (uVar2 - 0x41 < 6) {
    uVar2 = uVar2 - 0x37;
  }
  else {
    uVar2 = uVar2 - 0x30;
    if (9 < (uVar2 & 0xff)) goto LAB_0c383522;
  }
  uVar4 = uVar2 | uVar4 << 4;
LAB_0c383522:
  if (param_3 != 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  }
  *(uint *)(unaff_r5 + 4) =
       unaff_r6 & 0xff000000 | (uVar3 & 0xff) << 0x10 | (uVar1 & 0xff) << 8 | uVar4 & 0xff;
  return;
}


