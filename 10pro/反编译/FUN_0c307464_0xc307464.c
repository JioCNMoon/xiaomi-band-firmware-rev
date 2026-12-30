// FUN_0c307464 @ 0xc307464  (thumb)

void FUN_0c307464(undefined4 param_1,undefined4 *param_2,int param_3,undefined2 param_4,
                 undefined2 param_5,undefined4 param_6)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_2 + 1);
    uVar3 = *param_2;
    *puVar2 = param_1;
    puVar2[1] = uVar3;
    *(undefined2 *)(puVar2 + 2) = uVar1;
    *(undefined2 *)(puVar2 + 3) = param_4;
    *(undefined2 *)((int)puVar2 + 10) = param_5;
    uVar3 = FUN_0c1306b4(param_6);
    puVar2[7] = uVar3;
    if (param_3 == 0) {
      FUN_0c2ea5ec(0x20104ea8,&UNK_0c3c6f0d,puVar2);
      return;
    }
    if (param_3 == 1) {
      FUN_0c12a810(0x2cb5a378,0x2cd0046c);
      return;
    }
  }
  return;
}


