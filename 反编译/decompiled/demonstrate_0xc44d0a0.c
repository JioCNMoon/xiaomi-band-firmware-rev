/* demonstrate @ 0xc44d0a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void demonstrate(void)

{
  undefined4 uVar1;
  int *unaff_r4;
  undefined4 *unaff_r5;
  
  uVar1 = _DAT_0c44d0d4;
  *unaff_r5 = 0;
  *unaff_r4 = 0;
  func_0x0c9815d8(uVar1,0,1);
  if (*unaff_r4 == 0) {
    func_0x0c9fea08(uRam0c44d0dc,uRam0c44d0d8);
    return;
  }
  func_0x0c9fe800(uRam0c44d0dc,uRam0c44d0d8,*unaff_r5,*unaff_r4 << 3);
  return;
}

