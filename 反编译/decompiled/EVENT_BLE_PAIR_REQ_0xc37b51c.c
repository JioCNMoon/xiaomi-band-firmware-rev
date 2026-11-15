/* EVENT_BLE_PAIR_REQ @ 0xc37b51c */

void EVENT_BLE_PAIR_REQ(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 in_r12;
  undefined4 in_lr;
  
  *(undefined4 *)(unaff_r4 + 0x78) = param_4;
  *(undefined4 *)(param_3 + 4) = param_4;
  *(undefined4 *)(unaff_r4 + 0x38) = param_1;
  *(undefined4 *)(unaff_r4 + 0x3c) = param_2;
  *(undefined4 *)(unaff_r4 + 0x68) = param_1;
  *(undefined4 *)(unaff_r4 + 0x6c) = param_2;
  *(undefined4 *)(unaff_r4 + 0x40) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0x44) = in_lr;
  *(undefined4 *)(unaff_r4 + 0x70) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x74) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x18) = unaff_r9;
  *(char *)(unaff_r4 + 0x80) = (char)param_4;
  *(undefined4 *)(unaff_r4 + 0x48) = in_r12;
  *(undefined4 *)(unaff_r4 + 0x1c) = param_4;
  *(undefined4 *)(unaff_r4 + 0x20) = param_4;
  *(undefined4 *)(unaff_r4 + 0x24) = param_4;
  *(undefined4 *)(unaff_r4 + 0x28) = param_4;
  *(undefined4 *)(unaff_r4 + 0x2c) = param_4;
  *(undefined4 *)(unaff_r4 + 0x30) = param_4;
  *(undefined4 *)(unaff_r4 + 0x34) = param_4;
  *(undefined4 *)(unaff_r4 + 0x4c) = param_4;
  *(undefined4 *)(unaff_r4 + 0x50) = param_4;
  *(undefined4 *)(unaff_r4 + 0x54) = param_4;
  *(undefined4 *)(unaff_r4 + 0x58) = param_4;
  *(undefined4 *)(unaff_r4 + 0x5c) = param_4;
  *(undefined4 *)(unaff_r4 + 0x60) = param_4;
  *(undefined4 *)(unaff_r4 + 100) = param_4;
  return;
}

