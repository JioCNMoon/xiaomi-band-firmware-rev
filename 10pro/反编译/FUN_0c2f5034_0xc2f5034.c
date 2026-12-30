// FUN_0c2f5034 @ 0xc2f5034  (thumb)

void FUN_0c2f5034(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_0c3042a4(7);
  if (iVar2 != 0) {
    FUN_0c130d20(7,0x2cb53fc8,0x2ccfeb2c);
  }
  puVar3 = (undefined1 *)report_screen_on_count_power_event(0x2c);
  uVar4 = *param_1;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *puVar3 = 0x11;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  *(undefined2 *)(puVar3 + 8) = uVar1;
  puVar3[10] = param_2;
  puVar3[0xb] = param_3;
  puVar3[0xc] = param_4;
  FUN_0c2f2a00(&UNK_0c3b43d9);
  return;
}


