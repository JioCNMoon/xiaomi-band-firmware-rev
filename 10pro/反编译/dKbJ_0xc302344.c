// dKbJ @ 0xc302344  (thumb)

void dKbJ(undefined2 param_1,undefined2 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)report_screen_on_count_power_event(0x14);
  if (puVar1 == (undefined1 *)0x0) {
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb56fd0,0x2ccffe48);
      return;
    }
  }
  else {
    *(undefined2 *)(puVar1 + 2) = param_1;
    *(undefined2 *)(puVar1 + 4) = param_2;
    *puVar1 = 4;
    FUN_0c2f2a00(&UNK_0c3c1a49);
  }
  return;
}


