// lvx_wm_front_view_create @ 0xc5f7056  (FUN_0c3a2658)

undefined4 lvx_wm_front_view_create(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined4 auStack_1c [4];
  
  auStack_1c[0] = in_r3;
  iVar1 = func_0x0c2297ac(0x2ccf2fc4,0);
  if (-1 < iVar1) {
    func_0x0c135d0c(500000);
    uVar2 = func_0x0c22982c(iVar1,0xa71,auStack_1c);
    func_0x0c5ed29c(0x2cbffb18,uVar2);
    func_0x0c135d0c(1000);
    func_0x0c229650(iVar1);
    return 1;
  }
  func_0x0c5ed29c(0x2cbffb04);
  return 0;
}


