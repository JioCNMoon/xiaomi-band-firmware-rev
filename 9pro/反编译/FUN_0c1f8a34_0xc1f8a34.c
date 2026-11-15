//  @ 0xc1f8a34  (thumb)

void FUN_0c1f8a34(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int unaff_r7;
  uint unaff_r8;
  undefined4 *unaff_r9;
  
  *(undefined4 *)(unaff_r7 + 0x2c) = in_r3;
  func_0x0c433fae();
  func_0x0c433fc4();
  func_0x0c1bafe2();
  uVar1 = FUN_0c1debbc(*unaff_r9);
  func_0x0c1b913a(uVar1,0x138);
  func_0x0c1baf42(uVar1,0xc,0x116);
  func_0x0c1c308a(uVar1,2,0);
  func_0x0c2eee14(uVar1,0x200c90b0,0xff,0);
  func_0x0c1bc8b8(uVar1);
  uRam200c9980 = unaff_r8;
  uRam200c9984 = unaff_r8;
  if ((unaff_r8 == 7) || (unaff_r8 == 0xb)) {
    uVar2 = 0x2c68e494;
  }
  else if ((unaff_r8 & 1) == 0) {
    if ((unaff_r8 & 2) == 0) {
      if ((unaff_r8 & 4) == 0) {
        if ((unaff_r8 & 8) == 0) goto LAB_0c1f8abc;
        uVar2 = 0x2c68e381;
      }
      else {
        uVar2 = 0x2c68e34e;
      }
    }
    else {
      uVar2 = 0x2c68e312;
    }
  }
  else {
    uVar2 = 0x2c68e2df;
  }
  uVar2 = func_0x0c0645e0(uVar2);
  vibrate_custom_timer_cb(uVar1,uVar2);
LAB_0c1f8abc:
  uVar2 = FUN_0c1debbc(*unaff_r9);
  func_0x0c1b913a(uVar2,0x130);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c2eee14(uVar2,0x200c90a8,0x99,0);
  func_0x0c1bc8b8(uVar2,uVar1,0xe,0);
  uVar1 = func_0x0c0645e0(0x2c68de95);
  vibrate_custom_timer_cb(uVar2,uVar1);
  iRam200c9d5c = FUN_0c1da288(&UNK_0c2777c5,0x514,*unaff_r9);
  *(undefined4 *)(iRam200c9d5c + 0x10) = 1;
  return;
}


