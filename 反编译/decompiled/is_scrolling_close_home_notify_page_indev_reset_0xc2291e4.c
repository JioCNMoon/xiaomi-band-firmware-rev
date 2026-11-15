/* is_scrolling_close_home_notify_page_indev_reset @ 0xc2291e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int is_scrolling_close_home_notify_page_indev_reset
              (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r7;
  
  func_0x0c12a864(_DAT_0c229220,param_2,param_3,0x113);
  func_0x0c1970b0(unaff_r7 + 0x20);
  if (*(int *)(unaff_r7 + 0xc) == *(int *)(unaff_r7 + 8)) {
    func_0x0c194824(6);
    func_0x0c194c50();
    iVar3 = func_0x0c139090();
    if (iVar3 != 0) {
      func_0x0c13904c();
      func_0x0c13904c(*(undefined4 *)(unaff_r7 + 0x14));
      iVar3 = func_0x0c228838(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 4));
      goto joined_r0x0c228fdc;
    }
    puVar1 = (undefined4 *)func_0x0c124610();
    uVar2 = func_0x0c130750(*puVar1);
    func_0x0c12a864(_DAT_0c229220,uVar2,uRam0c22921c,0x12d);
    puVar1 = (undefined4 *)func_0x0c124610();
    uVar2 = func_0x0c130750(*puVar1);
    uVar4 = 0x157;
  }
  else {
    puVar1 = (undefined4 *)func_0x0c124610();
    uVar2 = func_0x0c130750(*puVar1);
    uVar4 = 0x154;
  }
  func_0x0c12a864(uRam0c2290e4,uVar2,uRam0c2290e0,uVar4);
  func_0x0c13904c(*(undefined4 *)(unaff_r7 + 0x14));
  iVar3 = func_0x0c228838(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 4));
joined_r0x0c228fdc:
  if (iVar3 == 0) {
    return 0;
  }
  puVar1 = (undefined4 *)func_0x0c124610();
  uVar2 = func_0x0c130750(*puVar1);
  func_0x0c12a864(uRam0c2290e4,uVar2,uRam0c2290e0,0x1fd);
  return iVar3;
}

