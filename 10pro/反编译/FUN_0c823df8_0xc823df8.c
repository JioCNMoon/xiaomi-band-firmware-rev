// FUN_0c823df8 @ 0xc823df8  (thumb)

void FUN_0c823df8(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_2 + 8);
  puVar1 = (undefined4 *)report_screen_on_count_power_event(4);
  uVar2 = *puVar3;
  *(undefined4 **)(param_1 + 8) = puVar1;
  *puVar1 = uVar2;
  return;
}


