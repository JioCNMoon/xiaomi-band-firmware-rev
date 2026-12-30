// FUN_0c4f9b50 @ 0xc4f9b50  (thumb)

void FUN_0c4f9b50(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)report_screen_on_count_power_event(0xc);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = param_3[1];
      uVar3 = param_3[2];
      *puVar1 = *param_3;
      puVar1[1] = uVar2;
      puVar1[2] = uVar3;
      *(undefined4 **)(param_1 + 0x3c) = puVar1;
      iRam20117118 = param_2;
      FUN_0c500890(param_2,puVar1,0);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbb6e04,0x2cb7aa24,0x2cd2ba78,param_4);
  return;
}


