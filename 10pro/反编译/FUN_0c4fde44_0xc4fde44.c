// FUN_0c4fde44 @ 0xc4fde44  (thumb)

void FUN_0c4fde44(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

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
      iRam201171b0 = param_1;
      FUN_0c4fd44c(param_2,puVar1);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbb6e04,0x2cb7aa24,0x2cd2bdb4,param_4);
  return;
}


