// handle_long_press_event @ 0xc780ea8  (thumb)

void handle_long_press_event(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = enable_charger_hiz();
  iVar2 = FUN_0c7a2548(uVar1,0x2cc83eb8);
  if (iVar2 == 0) {
    get_adapter_type_by_charger(uVar1);
    FUN_0c789728();
  }
  get_charger_state(uVar1,0x2cc83eb8,iVar2 + 1);
  return;
}


