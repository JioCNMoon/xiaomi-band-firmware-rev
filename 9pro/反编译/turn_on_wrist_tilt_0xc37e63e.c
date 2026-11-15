// turn_on_wrist_tilt @ 0xc37e63e  (thumb)

int turn_on_wrist_tilt(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  undefined4 unaff_r5;
  int unaff_r7;
  
  func_0x0c077008();
  *(undefined4 *)(unaff_r7 + 0x9c) = 0xffffffff;
  *(undefined4 *)(unaff_r7 + 0x10) = 0x2c5e7b10;
  *(undefined4 *)(unaff_r7 + 0x50) = 0x2c5e7b38;
  *(undefined4 *)(unaff_r7 + 0x98) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x18) = 0x2c5e7b24;
  func_0x0c076bb8(unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x2c5e7acc;
  *(undefined4 *)(unaff_r7 + 0x3c) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x44) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0x18;
  subscribe_wrist_tilt_gesture(unaff_r7 + 0x18);
  func_0x0c07752a((undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x1c);
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd8) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(unaff_r4 + 0xe0),*(uint *)(unaff_r4 + 0xd8) & 0xfffffffe);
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
  func_0x0c07b534(unaff_r7 + 0x10);
  return iVar3;
}


