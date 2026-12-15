// get_charger_state_2 @ 0xc8282b4  (thumb)

void get_charger_state_2(int param_1)

{
  int iVar1;
  
  if ((iRam20115724 != 0) && (0x3be < *(int *)(param_1 + 0x1c) + 0x1dfU)) {
    if (*(int *)(param_1 + 0x1c) < 0) {
      uRam20115730 = 4;
    }
    else {
      uRam20115730 = 8;
    }
    FUN_0c390d98(&UNK_0c82ab5d,0);
    FUN_0c390d64(&UNK_0c82ab5d,0);
    if ((*(int *)(iRam20115724 + 4) != 0) &&
       (iVar1 = func_0x0c596490(*(int *)(iRam20115724 + 4),1), iVar1 == 0)) {
      (*(code *)0x1c02b969)(*(undefined4 *)(iRam20115724 + 4));
      return;
    }
  }
  return;
}


