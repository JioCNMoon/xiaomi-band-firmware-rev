// FUN_0c279774 @ 0xc279774  (thumb)

undefined4 FUN_0c279774(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_0c1bf09c();
  FUN_0c2f3a00();
  FUN_0c1baf58(uVar1,0x150,0x27d1);
  FUN_0c1bbaba(uVar1,0x10);
  iVar2 = FUN_0c2e6c74();
  if (iVar2 != 0) {
    FUN_0c1c30aa(uVar1,1,0);
  }
  if ((param_2 != 0) && (param_2 != 0x14)) {
    FUN_0c1c2efa(uVar1,0x14,0);
    FUN_0c1b913a(uVar1,0x148);
    FUN_0c1c309a(uVar1,0x18,0);
    FUN_0c1c2f3a(uVar1,0xff222222,0);
    switch(param_2) {
    case 1:
      uVar4 = 0x2c6bd0f6;
      break;
    case 2:
      uVar4 = 0x2c6bd10d;
      break;
    case 3:
      uVar4 = 0x2c6bd122;
      break;
    case 4:
      uVar4 = 0x2c6b00f6;
      break;
    case 5:
    case 0xd:
      uVar4 = 0x2c6bd135;
      break;
    default:
      goto LAB_0c279884;
    case 7:
      uVar4 = 0x2c6b01c2;
      break;
    case 8:
      uVar4 = 0x2c6b0564;
      break;
    case 9:
      uVar4 = 0x2c6b0466;
      break;
    case 10:
      uVar4 = 0x2c6b07bc;
      break;
    case 0xb:
      uVar4 = 0x2c6b0807;
      break;
    case 0xc:
      uVar4 = 0x2c6bd14a;
      break;
    case 0xe:
      uVar4 = 0x2c6bd160;
      break;
    case 0xf:
      uVar4 = 0x2c6bd180;
      break;
    case 0x12:
      uVar4 = 0x2c6bd1b1;
      break;
    case 0x13:
      uVar4 = 0x2c6bd19a;
    }
    iVar2 = FUN_0c0645e0(uVar4);
    if (iVar2 != 0) {
      uVar4 = FUN_0c1debbc(uVar1);
      FUN_0c1b913a(uVar4,0x128);
      FUN_0c2eee14(uVar4,0x200c90a8,0xff,0);
      get_connect_state(uVar4,3);
      vibrate_custom_timer_cb(uVar4,iVar2);
      FUN_0c1bafe2(uVar4,1,0x10,0x14);
      iVar2 = FUN_0c2e6c74();
      if (iVar2 != 0) {
        FUN_0c1bafe2(uVar4,3,0xfffffff0,0x14);
      }
      uVar3 = FUN_0c1bf09c(uVar1);
      FUN_0c2f3a68();
      FUN_0c1baf58(uVar3,0x128,1);
      FUN_0c1c2f3a(uVar3,0xff383838,0);
      watch_sport_swim_outdoor(uVar3,uVar4,0xd,0,0x14);
    }
  }
LAB_0c279884:
  return uVar1;
}


