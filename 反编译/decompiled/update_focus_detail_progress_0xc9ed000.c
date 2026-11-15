/* update_focus_detail_progress @ 0xc9ed000 */

void update_focus_detail_progress(void)

{
  int iVar1;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  
  *unaff_r7 = unaff_r5;
  unaff_r7[1] = 0;
  iVar1 = func_0x0c6093fc();
  if ((iVar1 == 4) && (iVar1 = func_0x0c609a9c(), iVar1 != 0)) {
    func_0x0ca00a9c(iVar1,uRam0c9ed04c);
  }
  func_0x0c9ec5c8();
  return;
}

