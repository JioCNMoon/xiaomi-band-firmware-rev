// FUN_0c37e646 @ 0xc37e646  (thumb)

int FUN_0c37e646(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int unaff_r4;
  int iVar3;
  undefined4 unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x9c) = in_r3;
  *(undefined4 *)(unaff_r7 + 0x10) = 0x2c5e7b10;
  *(undefined4 *)(unaff_r7 + 0x50) = 0x2c5e7b38;
  *(undefined4 *)(unaff_r7 + 0x98) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x18) = 0x2c5e7b24;
  FUN_0c076bb8(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x2c5e7acc;
  *(undefined4 *)(unaff_r7 + 0x3c) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x44) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0x18;
  subscribe_wrist_tilt_gesture(unaff_r7 + 0x18);
  FUN_0c07752a((undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x1c);
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd8) << 0x1f) < 0) {
    FUN_0c4908d4(*(undefined4 *)(unaff_r4 + 0xe0),*(uint *)(unaff_r4 + 0xd8) & 0xfffffffe);
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 8);
  uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(unaff_r4 + 0xd8) = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r4 + 0xdc) = uVar1;
  *(undefined4 *)(unaff_r4 + 0xe0) = uVar2;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd8) << 0x1f) < 0) {
    iVar3 = *(int *)(unaff_r4 + 0xe0);
  }
  else {
    iVar3 = unaff_r4 + 0xd9;
  }
  FUN_0c07b534(unaff_r7 + 0x10);
  return iVar3;
}


