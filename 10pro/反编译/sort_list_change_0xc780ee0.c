// sort_list_change @ 0xc780ee0  (thumb)

void sort_list_change(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = enable_charger_hiz();
  iVar2 = FUN_0c7a2548(uVar1,0x2cc83eb8);
  if (iVar2 + -1 != 0) {
    get_charger_state(uVar1,0x2cc83eb8,iVar2 + -1);
    return;
  }
  FUN_0c7897d8();
  get_charger_state(uVar1,0x2cc83eb8,0);
  return;
}


