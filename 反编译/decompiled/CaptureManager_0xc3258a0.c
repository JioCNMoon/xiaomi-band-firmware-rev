/* CaptureManager @ 0xc3258a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 CaptureManager(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  int unaff_r7;
  
  if ((param_3 == 0xa8) && (unaff_r4 == 10)) {
    *(undefined1 *)(unaff_r7 + 4) = 100;
    func_0x0c3256f0(unaff_r7 + 4);
    func_0x0c130d74(1,uRam0c3258f0,_DAT_0c3258e8);
  }
  else {
    func_0x0c130d74(6,_DAT_0c3258ec,_DAT_0c3258e8,param_3);
  }
  return 0;
}

