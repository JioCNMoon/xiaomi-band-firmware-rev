// miwear_timer_start @ 0xc050384  (thumb)

int miwear_timer_start(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0xe) = 7;
  iVar1 = func_0x0c45ea90(*(undefined4 *)(param_1 + 0xc),unaff_r7 + 8,unaff_r7 + 7,param_3);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c5dbef3,iVar1);
  }
  return iVar1;
}


