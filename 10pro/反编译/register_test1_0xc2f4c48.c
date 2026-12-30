// register_test1 @ 0xc2f4c48  (thumb)

void register_test1(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x58);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + 1);
    *puVar2 = *param_1;
    *(undefined2 *)(puVar2 + 1) = uVar1;
    *(undefined1 *)((int)puVar2 + 6) = 3;
    FUN_0c2f2a00(&UNK_0c3b373d);
    return;
  }
  FUN_0c2f30d0();
  return;
}


