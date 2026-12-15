// cpevent_changed_cb @ 0xc769af1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cpevent_changed_cb(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  uVar1 = func_0x0c595bb0();
  func_0x0c909258();
  func_0x0c596f60(uVar1,0);
  func_0x0c596248(uVar1,0x150,0x1e0);
  func_0x0c596248(uVar1,_DAT_0c769b84);
  func_0x0c596128(uVar1,1);
  func_0x0c595d68(uVar1,0,2);
  func_0x0c597180(uVar1,8,0);
  func_0x0c597290(uVar1,9,0);
  func_0x0c5f7db8(uVar1);
  uVar1 = func_0x0c597170(uVar1);
  func_0x0c909364(uVar1,_DAT_0c769b88,0xff,0);
  uVar2 = func_0x0ca41974(*_DAT_0c769b8c);
  func_0x0c595c20(uVar1,uVar2);
                    /* WARNING: Could not recover jumptable at 0x0c595b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595b3c)(uVar1,2,0,in_r3);
  return;
}


