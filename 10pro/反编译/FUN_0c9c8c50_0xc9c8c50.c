// FUN_0c9c8c50 @ 0xc9c8c50  (thumb)

void FUN_0c9c8c50(undefined4 param_1)

{
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  func_0x0ca000b8();
  func_0x0ca000e8(param_1,9);
  *(uint *)(unaff_r4 + 0x88) = *(uint *)(unaff_r7 + 0x30) & 0xffffff;
  *(undefined4 *)(unaff_r4 + 0x8c) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x9c) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0xa0) = unaff_r9;
  *(undefined4 *)(unaff_r4 + 0xa4) = unaff_r5;
  *(char *)(unaff_r4 + 0x84) = (char)unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x94) = param_1;
  connection_state_process();
  return;
}


