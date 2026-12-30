// disturb_repeate @ 0xc33f54c  (thumb)

void disturb_repeate(int param_1)

{
  int iVar1;
  uint uVar2;
  byte bStack_11;
  
  bStack_11 = 0;
  FUN_0c130d20(6,0x2cb681ec,0x2cd07c7c,0x72f);
  FUN_0c12a83c(param_1 + 0x5e1,0x2cb6853c,0x2cd07c34,1);
  FUN_0c342c00(param_1);
  FUN_0c340d98(param_1,0x1f,0x91);
  FUN_0c340d98(param_1,0xc0,0x40);
  FUN_0c340d98(param_1,0xb5,0xc0);
  FUN_0c135d0c(1000);
  FUN_0c340d98(param_1,0xb5,0xd2);
  FUN_0c135d0c(1000);
  FUN_0c340d98(param_1,0xbb,0x82);
  FUN_0c340d98(param_1,0xbb,0x86);
  FUN_0c340d98(param_1,0xbb,0x82);
  FUN_0c135d0c(1000);
  FUN_0c340bac(param_1,0xbc,&bStack_11);
  FUN_0c340bac(param_1,0xbc,&bStack_11);
  iVar1 = FUN_0c340bd8(param_1,0xbd,1,0);
  uVar2 = (uint)bStack_11 | iVar1 << 8;
  if (uVar2 - 100 < 0xfb) {
    FUN_0c130d20(6,0x2cb687e4,0x2cd07c7c,0x745,uVar2);
  }
  else {
    FUN_0c130d20(3,0x2cb68808,0x2cd07c7c,0x749,uVar2);
  }
  FUN_0c340d98(param_1,0xbb,0x83);
  FUN_0c340d98(param_1,0xbb,0x87);
  FUN_0c340d98(param_1,0xbb,0x83);
  FUN_0c135d0c(1000);
  FUN_0c340bac(param_1,0xbc,&bStack_11);
  FUN_0c340bac(param_1,0xbc,&bStack_11);
  iVar1 = FUN_0c340bd8(param_1,0xbd,1,0);
  uVar2 = (uint)bStack_11 | iVar1 << 8;
  if (uVar2 - 100 < 0xfb) {
    FUN_0c130d20(6,0x2cb68844,0x2cd07c7c,0x758,uVar2);
    return;
  }
  FUN_0c130d20(3,0x2cb68868,0x2cd07c7c,0x75c,uVar2);
  return;
}


