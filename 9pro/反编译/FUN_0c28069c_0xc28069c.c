// FUN_0c28069c @ 0xc28069c  (thumb)

void FUN_0c28069c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r8;
  
  FUN_0c1f1e9c();
  FUN_0c2f3b20(0x200c90b8);
  FUN_0c1f1e9c();
  FUN_0c2796d8();
  uVar1 = FUN_0c1debbc();
  FUN_0c1b913a(uVar1,0x128);
  FUN_0c1bafe2(uVar1,2,0,0x102);
  FUN_0c2eee14(uVar1,0x200c90b8,0x99,0);
  uVar2 = FUN_0c1debbc();
  FUN_0c1b913a(uVar2,0x128);
  FUN_0c1bafe2(uVar2,2,0,0x186);
  FUN_0c2eee14(uVar2,0x200c90b8,0x99,0);
  switch(unaff_r8) {
  case 0:
    uVar3 = FUN_0c0645e0(0x2c6bf357);
    vibrate_custom_timer_cb(uVar1,uVar3);
    uVar1 = 0x2c6bf36f;
    break;
  default:
    goto LAB_0c28071c;
  case 3:
    uVar3 = FUN_0c0645e0(0x2c6bf385);
    vibrate_custom_timer_cb(uVar1,uVar3);
    uVar1 = 0x2c6bf39d;
    break;
  case 5:
    uVar3 = FUN_0c0645e0(0x2c6bf3b3);
    vibrate_custom_timer_cb(uVar1,uVar3);
    uVar1 = 0x2c6bf3c6;
    break;
  case 6:
    uVar3 = FUN_0c0645e0(0x2c6bf3d7);
    vibrate_custom_timer_cb(uVar1,uVar3);
    uVar1 = 0x2c6bf3ec;
    break;
  case 7:
    uVar3 = FUN_0c0645e0(0x2c6bf3ff);
    vibrate_custom_timer_cb(uVar1,uVar3);
    uVar1 = 0x2c6bf414;
    break;
  case 8:
    uVar3 = FUN_0c0645e0(0x2c6bf428);
    vibrate_custom_timer_cb(uVar1,uVar3);
    uVar1 = 0x2c6bf43d;
  }
  uVar1 = FUN_0c0645e0(uVar1);
  vibrate_custom_timer_cb(uVar2,uVar1);
LAB_0c28071c:
  FUN_0c1bbaba();
  FUN_0c26081c();
  return;
}


