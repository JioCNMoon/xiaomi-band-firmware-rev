// quickapp_remove_app_cb @ 0xc13da7e  (thumb)

int quickapp_remove_app_cb(int param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r8;
  
  if (param_1 == 0) {
    iVar1 = func_0x0c1433c6(0x200bd7f8,0x2c657805,*unaff_r6);
    unaff_r4 = iVar1;
    if (iVar1 == 0) {
      unaff_r5 = 0;
      for (; unaff_r4 = iVar1, unaff_r8 != (undefined4 *)0x0; unaff_r8 = (undefined4 *)unaff_r8[1])
      {
        func_0x0c070790(unaff_r5);
        unaff_r5 = hide_snapshot(*unaff_r8,extraout_r1,0xffffffff,0xffffffff);
        if (unaff_r5 == 0) {
          return 0x1b;
        }
        unaff_r4 = func_0x0c1433c6(0x200bd800,0x2c657833,*unaff_r6);
        if (unaff_r4 != 0) break;
      }
    }
  }
  else {
    unaff_r5 = 0;
  }
  func_0x0c070790(unaff_r5);
  return unaff_r4;
}


