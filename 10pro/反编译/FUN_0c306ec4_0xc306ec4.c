// FUN_0c306ec4 @ 0xc306ec4  (thumb)

void FUN_0c306ec4(undefined4 param_1,undefined4 *param_2,undefined2 param_3,undefined4 param_4,
                 byte param_5)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = param_4;
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_2 + 1);
    uVar3 = *param_2;
    *puVar2 = param_1;
    puVar2[1] = uVar3;
    *(undefined2 *)(puVar2 + 2) = uVar1;
    *(undefined2 *)(puVar2 + 3) = param_3;
    *(short *)((int)puVar2 + 10) = (short)param_4;
    puVar2[6] = (uint)param_5;
    FUN_0c2ea5ec(0x20104ea8,&UNK_0c3c6ff5,puVar2,puVar2 + 1,uVar4);
  }
  return;
}


