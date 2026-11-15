/* Set_MWS_Channel_Parameters @ 0xc393f10 */

void Set_MWS_Channel_Parameters(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r4 + 0x44) = unaff_r6;
  *(char *)(unaff_r4 + 0x45) = (char)unaff_r5;
  *(short *)(unaff_r4 + 0x46) = (short)unaff_r5;
  func_0x0c4c89d4(unaff_r4 + 0x48);
  *(undefined4 *)(unaff_r4 + 200) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 0xcc) = 0xffffffff;
  *(undefined1 *)(unaff_r4 + 0xd8) = 3;
  *(undefined4 *)(unaff_r4 + 0xc0) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xc4) = unaff_r5;
  *(short *)(unaff_r4 + 0xd0) = (short)unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xd4) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r5;
  uVar1 = func_0x0c2296b0(uRam0c393f60);
  *(undefined4 *)(unaff_r4 + 200) = uVar1;
  return;
}

