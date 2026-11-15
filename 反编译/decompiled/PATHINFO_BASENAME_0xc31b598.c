/* PATHINFO_BASENAME @ 0xc31b598 */

int PATHINFO_BASENAME(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  
  while (iVar1 = func_0x0c2dc460(param_1), -1 < iVar1) {
    func_0x0c2dc448(*unaff_r7);
    iVar1 = func_0x0c2dc430(*unaff_r7);
    if (iVar1 == 0) break;
    param_1 = *unaff_r7;
  }
  func_0x0c2dc398(*unaff_r6,*unaff_r7);
  return iVar1;
}

