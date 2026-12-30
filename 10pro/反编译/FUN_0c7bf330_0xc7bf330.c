// FUN_0c7bf330 @ 0xc7bf330  (thumb)

void FUN_0c7bf330(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_stack_00000000;
  
  FUN_0c7bed78(1,0x2cc8f540,0x2cc8f524,0x171);
  charger_chg_proc(param_1);
  puVar1 = (undefined4 *)charger_abnormal_publish();
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x20);
  uVar3 = FUN_0c7a28d4(param_1);
  *puVar2 = uVar3;
  puVar2[1] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[3] = 0xffffffff;
  puVar2[4] = 0xffffffff;
  *(undefined1 *)(puVar2 + 2) = 6;
  puVar2[5] = 0xffffffff;
  if (puVar1 != (undefined4 *)0x0) {
    iVar4 = FUN_0c226168(*puVar1);
    if (iVar4 != 0) {
      FUN_0c7beba8(3,0x2cc8f3f0,0x2cc8f524,0x17c,0x2cc8f5a4);
      FUN_0c7bebcc(iVar4,param_1,*in_stack_00000000,in_stack_00000000[1],in_stack_00000000[2],
                   0x2cc8f5a4,puVar2);
    }
    FUN_0c112444(puVar1[1]);
    enable_charger(param_1);
    uVar3 = get_adapter_type_by_charger();
    iVar4 = FUN_0c226120(uVar3,puVar1,puVar1[1]);
    if (iVar4 != 0) {
      FUN_0c7beba8(3,0x2cc8f3f0,0x2cc8f524,0x180,0x2cc8f5b8);
      FUN_0c7bebcc(iVar4,param_1,*in_stack_00000000,in_stack_00000000[1],in_stack_00000000[2],
                   0x2cc8f5b8,puVar2);
    }
    FUN_0c7bebcc(iVar4,param_1,*in_stack_00000000,in_stack_00000000[1],in_stack_00000000[2],
                 0x2cc8f5c8,puVar2);
    return;
  }
  FUN_0c7beba8(3,0x2cc8f564,0x2cc8f524,0x176);
  FUN_0c7bebcc(0xffffffff,param_1,*in_stack_00000000,in_stack_00000000[1],in_stack_00000000[2],
               0x2cc8f3a4,puVar2);
  return;
}


