// FUN_0c3022f8 @ 0xc3022f8  (thumb)

void FUN_0c3022f8(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  puVar2 = (undefined1 *)report_screen_on_count_power_event(0x14);
  if (puVar2 == (undefined1 *)0x0) {
    iVar3 = FUN_0c3042a4(3);
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cb56fb0,0x2ccffe68);
      return;
    }
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 1);
    *(undefined4 *)(puVar2 + 0xc) = *param_1;
    *(undefined2 *)(puVar2 + 2) = param_2;
    *(undefined2 *)(puVar2 + 0x10) = uVar1;
    *puVar2 = 3;
    FUN_0c2f2a00(&UNK_0c3c1a49);
  }
  return;
}


