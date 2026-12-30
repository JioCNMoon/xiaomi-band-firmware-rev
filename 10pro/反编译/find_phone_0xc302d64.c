// find_phone @ 0xc302d64  (thumb)

void find_phone(undefined1 param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)report_screen_on_count_power_event(0xc);
  if (puVar1 == (undefined1 *)0x0) {
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb57294,0x2cd00170);
      return;
    }
  }
  else {
    puVar1[2] = param_1;
    *puVar1 = 0;
    FUN_0c2f2a00(&UNK_0c3c2921);
  }
  return;
}


