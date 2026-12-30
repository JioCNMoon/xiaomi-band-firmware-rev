// FUN_0c3022a0 @ 0xc3022a0  (thumb)

void FUN_0c3022a0(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar2 = (undefined1 *)report_screen_on_count_power_event(0x14);
  if (puVar2 == (undefined1 *)0x0) {
    iVar4 = FUN_0c3042a4(3);
    if (iVar4 != 0) {
      FUN_0c130d20(3,0x2cb56f90,0x2ccffe90);
    }
  }
  else {
    *(undefined2 *)(puVar2 + 2) = param_2;
    uVar1 = *(undefined2 *)(param_1 + 1);
    uVar3 = *param_1;
    *(undefined2 *)(puVar2 + 4) = param_4;
    *(undefined4 *)(puVar2 + 0xc) = uVar3;
    *(undefined4 *)(puVar2 + 8) = param_3;
    *(undefined2 *)(puVar2 + 0x10) = uVar1;
    *puVar2 = 2;
    FUN_0c2f2a00(&UNK_0c3c1a49);
  }
  return;
}


