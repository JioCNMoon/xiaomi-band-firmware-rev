// FUN_0c9c8b4c @ 0xc9c8b4c  (thumb)

void FUN_0c9c8b4c(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  uVar1 = func_0x0ca00710(0x2cdbdbe4);
  func_0x0ca000b8(uVar1,0);
  func_0x0ca000e8(uVar1,9,0);
  *(undefined4 *)(unaff_r4 + 0xa0) = *(undefined4 *)(unaff_r7 + 0x30);
  *(undefined4 *)(unaff_r4 + 0x9c) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0xa4) = unaff_r5;
  *(undefined1 *)(unaff_r4 + 0x84) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x94) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x8c) = 0;
  func_0x0ca000c0();
  func_0x0ca00f90();
  connection_state_process();
  return;
}


