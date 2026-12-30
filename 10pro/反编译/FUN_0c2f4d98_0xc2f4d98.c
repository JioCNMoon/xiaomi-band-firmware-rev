// FUN_0c2f4d98 @ 0xc2f4d98  (thumb)

void FUN_0c2f4d98(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x58);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c2f30d0();
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 1);
    *puVar2 = *param_1;
    *(undefined2 *)(puVar2 + 1) = uVar1;
    *(undefined1 *)(puVar2 + 2) = param_2;
    *(undefined1 *)((int)puVar2 + 9) = param_3;
    *(undefined1 *)((int)puVar2 + 10) = param_4;
    *(undefined1 *)((int)puVar2 + 6) = 8;
    FUN_0c2f2a00(&UNK_0c3b3e9d);
  }
  return;
}


