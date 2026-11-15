// get_watchface_slot_app_widget_index @ 0xc114fbc  (thumb)

void get_watchface_slot_app_widget_index(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  puVar2 = (undefined4 *)0x200bc1d0;
  do {
    puVar2 = puVar2 + 1;
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(param_1,param_2);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 3);
  return;
}


