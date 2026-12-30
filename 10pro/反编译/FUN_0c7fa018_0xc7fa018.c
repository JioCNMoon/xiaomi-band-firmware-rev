// FUN_0c7fa018 @ 0xc7fa018  (thumb)

void FUN_0c7fa018(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 *unaff_r4;
  char in_NG;
  
  *(undefined4 *)(param_1 + 8) = param_2;
  if (in_NG == '\0') {
    bVar1 = *(byte *)(unaff_r4 + 0x12);
  }
  else {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x5c),*(uint *)(param_1 + 0x54) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r4 + 0x12);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r4[0x14],unaff_r4[0x12] & 0xfffffffe);
  }
  *unaff_r4 = 0x2cda73cc;
  unaff_r4[2] = 0x2cda741c;
  FUN_0c7ef400();
  mifind_bluetooth_state_subscribe();
  return;
}


