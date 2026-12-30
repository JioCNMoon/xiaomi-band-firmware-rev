// disturb_view_set_alarm @ 0xc33fdc4  (thumb)

uint disturb_view_set_alarm(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  byte abStack_19 [5];
  
  abStack_19[0] = 0;
  FUN_0c130d20(6,0x2cb681ec,0x2cd07ca0,0x6d8);
  disturb_repeate(param_1);
  FUN_0c340d98(param_1,0xbb,0x86);
  FUN_0c135d0c(1000);
  FUN_0c340bac(param_1,0xbc,abStack_19);
  FUN_0c340bac(param_1,0xbc,abStack_19);
  iVar2 = FUN_0c340bd8(param_1,0xbd,1,0);
  uVar5 = (uint)abStack_19[0] | iVar2 << 8;
  if (uVar5 - 100 < 0xfb) {
    FUN_0c130d20(6,0x2cb68af4,0x2cd07ca0,0x6e4,uVar5);
    FUN_0c340d98(param_1,0xbb,0x87);
    FUN_0c135d0c(1000);
    FUN_0c340bac(param_1,0xbc,abStack_19);
    FUN_0c340bac(param_1,0xbc,abStack_19);
    iVar2 = FUN_0c340bd8(param_1,0xbd,1,0);
    uVar5 = (uint)abStack_19[0] | iVar2 << 8;
    if (uVar5 - 100 < 0xfb) {
      FUN_0c130d20(6,0x2cb68b44,0x2cd07ca0,0x6f6,uVar5);
      FUN_0c340d98(param_1,0xb5,0xde);
      FUN_0c135d0c(1000);
      FUN_0c340d98(param_1,0xbb,0x84);
      FUN_0c135d0c(1000);
      FUN_0c340bac(param_1,0xbc,abStack_19);
      FUN_0c340bac(param_1,0xbc,abStack_19);
      iVar2 = FUN_0c340bd8(param_1,0xbd,1,0);
      bVar1 = abStack_19[0];
      uVar5 = (uint)abStack_19[0] | iVar2 << 8;
      if (uVar5 - 0x1fa < 0xd) {
        *(uint *)(param_1 + 0x450) = uVar5;
        uVar6 = uVar5;
        FUN_0c130d20(6,0x2cb68bc8,0x2cd07ca0,0x713,uVar5);
        FUN_0c340d98(param_1,0x82,bVar1);
        FUN_0c340d98(param_1,0x83,(uVar5 << 0x10) >> 0x18);
      }
      else {
        FUN_0c130d20(3,0x2cb68b94,0x2cd07ca0,0x70f,uVar5);
        uVar6 = uVar5;
      }
      FUN_0c130d20(6,0x2cb681ec,0x2cd07c48,0x720,uVar6);
      FUN_0c340d98(param_1,0xb5,0);
      FUN_0c340d98(param_1,0xbb,0);
      FUN_0c340d98(param_1,0xc0,0);
      FUN_0c12a83c(param_1 + 0x5e1,0x2cb6853c,0x2cd07c34,0);
      FUN_0c342c00(param_1);
      FUN_0c340d98(param_1,0x1f,0);
      return 0;
    }
    uVar4 = 0x6fa;
    uVar3 = 0x2cb68b60;
  }
  else {
    uVar4 = 0x6e8;
    uVar3 = 0x2cb68b10;
  }
  FUN_0c130d20(3,uVar3,0x2cd07ca0,uVar4,uVar5);
  FUN_0c130d20(6,0x2cb681ec,0x2cd07c48,0x720);
  FUN_0c340d98(param_1,0xb5,0);
  FUN_0c340d98(param_1,0xbb,0);
  FUN_0c340d98(param_1,0xc0,0);
  FUN_0c12a83c(param_1 + 0x5e1,0x2cb6853c,0x2cd07c34,0);
  FUN_0c342c00(param_1);
  FUN_0c340d98(param_1,0x1f,0);
  return uVar5;
}


