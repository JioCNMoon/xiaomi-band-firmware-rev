/* deepcopy_video @ 0xc97d9c0 */

void deepcopy_video(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  func_0x0c97d5a0(1,9,1);
  func_0x0c97d5a0(1,9,2);
  func_0x0c97d5a0(1,9,3);
  func_0x0c97d5a0(1,9,4);
  uVar2 = uRam0c97da0c;
  uVar1 = uRam0c97da08;
  *(undefined4 *)(unaff_r7 + 8) = uRam0c97da10;
  *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  func_0x0c97d638(unaff_r7 + 4);
  return;
}

