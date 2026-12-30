// FUN_0c2804d0 @ 0xc2804d0  (thumb)

void FUN_0c2804d0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  func_0x0c4349c0();
  unaff_r7[2] = unaff_r5;
  FUN_0c260900();
  uVar1 = FUN_0c1f0224();
  FUN_0c1b913a(uVar1,0x128);
  FUN_0c1bafe2(uVar1,2);
  iVar2 = FUN_0c42a064(unaff_r7[2]);
  if (iVar2 != 0) {
    FUN_0c0645e0(0x2c6b092c);
  }
  unaff_r7[1] = unaff_r8 - 6U;
  if (unaff_r8 - 6U < 3) {
    uVar3 = FUN_0c2f3b20(0x200ba284);
    *unaff_r7 = uVar3;
    uVar3 = async_cb();
    FUN_0c1f1e9c(uVar1,*unaff_r7,uVar3,0x2c64bb12);
  }
  else if (unaff_r8 == 3) {
    FUN_0c431320(uVar1);
  }
  else {
    uVar3 = FUN_0c2f3b20(0x200ba284);
    *unaff_r7 = uVar3;
    uVar3 = async_cb();
    FUN_0c1f1e9c(uVar1,*unaff_r7,uVar3,0x2c64bb12);
    uVar3 = FUN_0c2f3b20(0x200c90b8);
    *unaff_r7 = uVar3;
    uVar3 = async_cb();
    FUN_0c1f1e9c(uVar1,*unaff_r7,uVar3,0x2c64bb12);
    FUN_0c2796d8(uVar1);
  }
  FUN_0c06b0e8(6,0x2c6bf320,0x2c6bf31a,0x2c6bff88);
  FUN_0c260900(0);
  unaff_r7[3] = unaff_r4;
  uVar1 = FUN_0c1f0224();
  FUN_0c1b913a(uVar1,0x128);
  FUN_0c1bafe2(uVar1,2,0,0x140);
  iVar2 = FUN_0c42a064(unaff_r7[3]);
  if (iVar2 != 0) {
    FUN_0c0645e0(0x2c6b092c);
  }
  if ((uint)unaff_r7[1] < 3) {
    uVar3 = FUN_0c2f3b20(0x200ba284);
    FUN_0c1f1e9c(uVar1,uVar3,0xffffffff,0x2c64bb12);
  }
  else if (unaff_r8 == 3) {
    FUN_0c431320(uVar1);
  }
  else {
    uVar3 = FUN_0c2f3b20(0x200ba284);
    FUN_0c1f1e9c(uVar1,uVar3,0xffffffff,0x2c64bb12);
    uVar3 = FUN_0c2f3b20(0x200c90b8);
    FUN_0c1f1e9c(uVar1,uVar3,0xffffffff,0x2c64bb12);
    FUN_0c2796d8(uVar1);
  }
  uVar1 = FUN_0c1debbc();
  FUN_0c1b913a(uVar1,0x128);
  FUN_0c1bafe2(uVar1,2,0,0x102);
  FUN_0c2eee14(uVar1,0x200c90b8,0x99,0);
  uVar3 = FUN_0c1debbc();
  FUN_0c1b913a(uVar3,0x128);
  FUN_0c1bafe2(uVar3,2,0,0x186);
  FUN_0c2eee14(uVar3,0x200c90b8,0x99,0);
  switch(unaff_r8) {
  case 0:
    uVar4 = FUN_0c0645e0(0x2c6bf357);
    vibrate_custom_timer_cb(uVar1,uVar4);
    uVar1 = 0x2c6bf36f;
    break;
  default:
    goto LAB_0c28071c;
  case 3:
    uVar4 = FUN_0c0645e0(0x2c6bf385);
    vibrate_custom_timer_cb(uVar1,uVar4);
    uVar1 = 0x2c6bf39d;
    break;
  case 5:
    uVar4 = FUN_0c0645e0(0x2c6bf3b3);
    vibrate_custom_timer_cb(uVar1,uVar4);
    uVar1 = 0x2c6bf3c6;
    break;
  case 6:
    uVar4 = FUN_0c0645e0(0x2c6bf3d7);
    vibrate_custom_timer_cb(uVar1,uVar4);
    uVar1 = 0x2c6bf3ec;
    break;
  case 7:
    uVar4 = FUN_0c0645e0(0x2c6bf3ff);
    vibrate_custom_timer_cb(uVar1,uVar4);
    uVar1 = 0x2c6bf414;
    break;
  case 8:
    uVar4 = FUN_0c0645e0(0x2c6bf428);
    vibrate_custom_timer_cb(uVar1,uVar4);
    uVar1 = 0x2c6bf43d;
  }
  uVar1 = FUN_0c0645e0(uVar1);
  vibrate_custom_timer_cb(uVar3,uVar1);
LAB_0c28071c:
  FUN_0c1bbaba();
  FUN_0c26081c();
  return;
}


