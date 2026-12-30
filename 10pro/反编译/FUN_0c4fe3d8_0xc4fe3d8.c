// FUN_0c4fe3d8 @ 0xc4fe3d8  (thumb)

void FUN_0c4fe3d8(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 != 0) {
    FUN_0c130d20(6,0x2cbbee60,0x2cb7aa24,0x2cd2bec4);
    uRam201171c4 = FUN_0c5d04b0();
    uStack_30 = uStack_30 & 0xffffff00;
    uVar1 = FUN_0c4cab40(param_1,param_3,uStack_30,uStack_2c,0,0,0);
    puVar2 = (undefined4 *)report_screen_on_count_power_event(0xc);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0c4cab80(param_1);
    }
    else {
      puVar2[1] = uVar1;
      *(undefined4 **)(param_1 + 0x3c) = puVar2;
      *puVar2 = 0x40;
      uVar1 = func_0x0c4c86e0(param_2,0);
      uVar1 = FUN_0c4caffc(param_2,uVar1);
      uVar3 = FUN_0c4cdc74(*(undefined4 *)puVar2[1]);
      uVar4 = func_0x0c4c86e0(uVar1,0);
      uVar1 = Coded(uVar1,uVar4,puVar2);
      uVar3 = FUN_0c125c38(uVar3);
      FUN_0c4ff7a4(uVar1,uVar3);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbb6e04,0x2cb7aa24,0x2cd2bec4);
  return;
}


