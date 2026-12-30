// FUN_0c823bf8 @ 0xc823bf8  (thumb)

void FUN_0c823bf8(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_2 + 8);
  puVar1 = (undefined4 *)report_screen_on_count_power_event(8);
  uVar3 = puVar4[1];
  uVar2 = *puVar4;
  *(undefined4 **)(param_1 + 8) = puVar1;
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  return;
}


