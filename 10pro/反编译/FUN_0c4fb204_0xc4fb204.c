// FUN_0c4fb204 @ 0xc4fb204  (thumb)

void FUN_0c4fb204(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uStack_28;
  undefined4 uStack_24;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cbb6e04,0x2cb7aa24,0x2cd2bbf8);
    return;
  }
  FUN_0c130d20(6,0x2cbbee60,0x2cb7aa24,0x2cd2bbf8);
  uRam201171a8 = param_3 != 0;
  if ((bool)uRam201171a8) {
    (**(code **)(iRam200eb688 + 4))(param_1,0);
  }
  uStack_28 = uStack_28 & 0xffffff00;
  uVar1 = FUN_0c4cab40(param_1,1,uStack_28,uStack_24,0,0,0);
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c4cab80(param_1);
  }
  else {
    puVar2[1] = uVar1;
    *(undefined4 **)(param_1 + 0x3c) = puVar2;
    *puVar2 = 0x41;
    feature_dump_obj(param_2);
  }
  return;
}


