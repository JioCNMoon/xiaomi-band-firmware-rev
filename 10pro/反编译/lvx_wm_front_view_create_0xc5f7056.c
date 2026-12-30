// lvx_wm_front_view_create @ 0xc5f7056  (thumb)

undefined4 lvx_wm_front_view_create(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined4 auStack_1c [4];
  
  auStack_1c[0] = in_r3;
  iVar1 = FUN_0c2297ac(0x2ccf2fc4,0);
  if (-1 < iVar1) {
    FUN_0c135d0c(500000);
    uVar2 = FUN_0c22982c(iVar1,0xa71,auStack_1c);
    FUN_0c5ed29c(0x2cbffb18,uVar2);
    FUN_0c135d0c(1000);
    FUN_0c229650(iVar1);
    return 1;
  }
  FUN_0c5ed29c(0x2cbffb04);
  return 0;
}


