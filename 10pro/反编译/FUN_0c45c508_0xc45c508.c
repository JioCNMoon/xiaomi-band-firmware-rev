// FUN_0c45c508 @ 0xc45c508  (thumb)

void FUN_0c45c508(int param_1)

{
  uint uVar1;
  undefined4 *unaff_r4;
  int unaff_r6;
  byte *unaff_r7;
  uint uStack00000000;
  
  *(undefined4 *)(param_1 + 0x74) = unaff_r4[0xa6];
  if (*(byte *)((int)unaff_r4 + 9) < 0xb) {
    uStack00000000 = 0x12;
  }
  else {
    uStack00000000 = 10;
    FUN_0c130d20(3,0x2cb9b218,0x2cb9886c,0x2cd20ba8);
    uStack00000000 = (uint)*unaff_r7;
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r6;
  *(ushort *)(unaff_r7 + 0x1a) = (ushort)*(byte *)((int)unaff_r4 + 9);
  *(undefined4 *)(unaff_r7 + 0x10) = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4[1];
  unaff_r7[0x18] = *(byte *)(unaff_r4 + 2);
  FUN_0c130d20(6,0x2cb9b11c,0x2cb9886c,0x2cd20d00);
  uVar1 = FUN_0c9e5204();
  if ((int)uVar1 < 0) {
    uStack00000000 = uVar1;
    FUN_0c130d20(3,0x2cb9b13c,0x2cb9886c,0x2cd20ba8);
  }
  if (unaff_r6 != 0) {
    aod_alarm_cb();
  }
  return;
}


