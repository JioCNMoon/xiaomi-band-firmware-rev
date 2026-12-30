// FUN_0c4fdf68 @ 0xc4fdf68  (thumb)

void FUN_0c4fdf68(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uStack_28;
  undefined4 uStack_24;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cbb6e04,0x2cb7aa24,0x2cd2bdf8);
    return;
  }
  uRam201171b7 = 0;
  uRam201171b8 = 0;
  if (cRam201172b9 == '\0') {
    if (cRam201172b8 == '\0') {
      if (param_3 < (undefined4 *)0x2713) {
        FUN_0c130d20(3,0x2cbbf238,0x2cb7aa24,0x2cd2bdf8);
        return;
      }
      puVar1 = (undefined4 *)report_screen_on_count_power_event(0xc);
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
      uVar2 = *param_3;
      uVar3 = param_3[1];
      uVar4 = param_3[2];
      *(undefined4 **)(param_1 + 0x3c) = puVar1;
      *puVar1 = uVar2;
      puVar1[1] = uVar3;
      puVar1[2] = uVar4;
      FUN_0c502488(param_2,puVar1);
      goto LAB_0c4fdfb4;
    }
    uRam201171b8 = 1;
    uVar2 = FUN_0c4cab40(param_1,param_3,0,uStack_24,0,0,0);
    puVar1 = (undefined4 *)report_screen_on_count_power_event(0xc);
    uVar3 = 0x24;
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0c4cab80(param_1);
      FUN_0c130d20(3,0x2cbbf214,0x2cb7aa24,0x2cd2bdf8);
      return;
    }
  }
  else {
    uStack_28 = uStack_28 & 0xffffff00;
    uRam201171b8 = 1;
    uVar2 = FUN_0c4cab40(param_1,param_3,uStack_28,uStack_24,0,0,0);
    puVar1 = (undefined4 *)report_screen_on_count_power_event(0xc);
    uVar3 = 0x23;
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0c4cab80(param_1);
      FUN_0c130d20(3,0x2cbbf1f0,0x2cb7aa24,0x2cd2bdf8);
      return;
    }
  }
  puVar1[1] = uVar2;
  *(undefined4 **)(param_1 + 0x3c) = puVar1;
  *puVar1 = uVar3;
  FUN_0c502488(param_2);
LAB_0c4fdfb4:
  uRam201171bc = FUN_0c4cab24(param_1,0x200d7e64);
  return;
}


