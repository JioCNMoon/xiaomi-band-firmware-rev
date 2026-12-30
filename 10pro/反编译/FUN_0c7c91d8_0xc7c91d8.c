// FUN_0c7c91d8 @ 0xc7c91d8  (thumb)

void FUN_0c7c91d8(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  FUN_0c7c8df0(1,0x2cc93124,0x2cc93108,0x7a,0x2cc92edc,in_stack_00000000);
  iVar1 = FUN_0c7a20a0(param_1,in_stack_00000000,5,0x2cc92da4);
  if (iVar1 != 0) {
    charger_chg_proc_algostop(param_1,in_stack_00000000);
    FUN_0c7c8df0(1,0x2cc93174,0x2cc93108,0x81,0x2cc92edc,in_stack_00000004);
    puVar2 = (undefined4 *)charger_chg_proc_plot(4,0x19);
    *puVar2 = 0x32;
    puVar3 = (undefined8 *)charger_chg_proc_plot(8,0x2d);
    *puVar3 = 0x4012000000000000;
    iVar1 = FUN_0c7a2100(param_1,in_stack_00000004,4,0x14,0x2cc931a0,puVar2,puVar3);
    FUN_0c7a1cc4(puVar2);
    FUN_0c7a1cc4(puVar3);
    if (iVar1 == 0) {
      get_watchface_resource(3,0x2cc931ac,0x2cc93108,0x8a);
    }
    charger_chg_proc_algostop(param_1,in_stack_00000004);
    return;
  }
  get_watchface_resource(3,0x2cc93150,0x2cc93108,0x7c);
  return;
}


