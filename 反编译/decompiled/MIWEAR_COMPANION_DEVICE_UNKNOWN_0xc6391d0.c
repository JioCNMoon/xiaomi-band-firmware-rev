/* MIWEAR_COMPANION_DEVICE_UNKNOWN @ 0xc6391d0 */

int MIWEAR_COMPANION_DEVICE_UNKNOWN(int param_1)

{
  int iVar1;
  int unaff_r7;
  
  if (param_1 == 0) {
    func_0x0c12ab84(uRam0c639220);
    iVar1 = -0x16;
  }
  else {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    iVar1 = func_0x0c316480(param_1,unaff_r7 + 4);
    if (iVar1 < 0) {
      func_0x0c12a864(uRam0c63921c,param_1,iVar1);
      return iVar1;
    }
    func_0x0c12a864(uRam0c639218,*(undefined4 *)(unaff_r7 + 4),param_1);
    iVar1 = 0;
  }
  return iVar1;
}

