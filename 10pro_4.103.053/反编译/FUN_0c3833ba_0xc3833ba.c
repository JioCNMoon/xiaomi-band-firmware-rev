// FUN_0c3833ba @ 0xc3833ba  (thumb)

void FUN_0c3833ba(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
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
  uVar4 = (uint)param_1[1];
  if (uVar4 - 0x41 < 6) {
    uVar1 = uVar4 - 0x37 | uVar1 << 4;
  }
  else if ((uVar4 - 0x30 & 0xff) < 10) {
    uVar1 = uVar4 - 0x30 | uVar1 << 4;
  }
  uVar4 = (uint)param_1[2];
  if (uVar4 - 0x41 < 6) {
    uVar4 = uVar4 - 0x37;
  }
  else {
    uVar4 = uVar4 - 0x30;
    if (9 < (uVar4 & 0xff)) {
      uVar4 = 0;
    }
  }
  uVar2 = (uint)param_1[3];
  if (uVar2 - 0x41 < 6) {
    uVar2 = uVar2 - 0x37;
LAB_0c383412:
    uVar4 = uVar2 | uVar4 << 4;
  }
  else {
    uVar2 = uVar2 - 0x30;
    if ((uVar2 & 0xff) < 10) goto LAB_0c383412;
  }
  uVar2 = (uint)param_1[4];
  if (uVar2 - 0x41 < 6) {
    uVar2 = uVar2 - 0x37;
  }
  else {
    uVar2 = uVar2 - 0x30;
    if (9 < (uVar2 & 0xff)) {
      uVar2 = 0;
    }
  }
  uVar5 = (uint)param_1[5];
  if (uVar5 - 0x41 < 6) {
    uVar5 = uVar5 - 0x37;
LAB_0c383444:
    uVar2 = uVar5 | uVar2 << 4;
  }
  else {
    uVar5 = uVar5 - 0x30;
    if ((uVar5 & 0xff) < 10) goto LAB_0c383444;
  }
  uVar5 = (uint)param_1[6];
  if (uVar5 - 0x41 < 6) {
    uVar5 = uVar5 - 0x37;
  }
  else {
    uVar5 = uVar5 - 0x30;
    if (9 < (uVar5 & 0xff)) {
      uVar5 = 0;
    }
  }
  uVar3 = (uint)param_1[7];
  if (uVar3 - 0x41 < 6) {
    uVar3 = uVar3 - 0x37;
  }
  else {
    uVar3 = uVar3 - 0x30;
    if (9 < (uVar3 & 0xff)) goto LAB_0c38347a;
  }
  uVar5 = uVar3 | uVar5 << 4;
LAB_0c38347a:
  FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  *(uint *)(unaff_r5 + 4) =
       (uVar1 & 0xff) << 0x10 | (uVar4 & 0xff) << 8 | uVar2 & 0xff | uVar5 << 0x18;
  return;
}


