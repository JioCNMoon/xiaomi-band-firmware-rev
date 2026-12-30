// FUN_0c823bc4 @ 0xc823bc4  (thumb)

void FUN_0c823bc4(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  puVar3 = *(undefined1 **)(param_2 + 8);
  puVar2 = (undefined1 *)report_screen_on_count_power_event(1);
  uVar1 = *puVar3;
  *(undefined1 **)(param_1 + 8) = puVar2;
  *puVar2 = uVar1;
  return;
}


