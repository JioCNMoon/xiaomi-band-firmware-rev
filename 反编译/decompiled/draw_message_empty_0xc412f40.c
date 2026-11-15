/* draw_message_empty @ 0xc412f40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void draw_message_empty(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r8;
  
  *unaff_r8 = in_r3;
  if (*_DAT_0c412f88 != 0) {
    func_0x0c4c89b4(*_DAT_0c412f88,1);
  }
  uVar1 = *unaff_r4;
  *unaff_r6 = 0;
  func_0x0c9a72dc(uVar1,2);
  uVar1 = func_0x0c9814a4(uRam0c412f78,uRam0c412f74,0,0);
  *unaff_r5 = uVar1;
  return;
}

