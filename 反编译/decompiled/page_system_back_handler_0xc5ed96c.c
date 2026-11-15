/* page_system_back_handler @ 0xc5ed96c */

undefined4 page_system_back_handler(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r4;
  undefined1 *unaff_r7;
  undefined1 auStack_28 [32];
  
  if (-1 < unaff_r4 + -0xbf) {
    unaff_r7 = auStack_28;
    param_3 = 0x20;
  }
  func_0x0c4c89d4(unaff_r7,0,param_3,&stack0x00000180);
  iVar1 = func_0x0c31ae04(uRam0c5ed9b4,unaff_r7,0);
  if (0 < iVar1) {
    func_0x0c5ed2f0(uRam0c5ed9b8,unaff_r7);
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5ed9bc);
  return 1;
}

