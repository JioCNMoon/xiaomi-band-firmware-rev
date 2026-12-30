// FUN_0c7c2908 @ 0xc7c2908  (thumb)

void FUN_0c7c2908(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_stack_00000000;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (in_stack_00000000 == 0) {
    FUN_0c7c263c(3,0x2cc91020,0x2cc91008,0x77,0x2cc90ecc);
    return;
  }
  iVar1 = app_weather_get_local_icon();
  if (iVar1 == 0) {
    FUN_0c7c263c(3,0x2cc88208,0x2cc91008,0x7b,0x2cc910a0,0x2cc91044,0x2cb343d8,0x2cc90580);
  }
  uVar2 = *(undefined4 *)(in_stack_00000000 + 0x14);
  if ((((*(char **)(in_stack_00000000 + 0xc) == (char *)0x0) ||
       (**(char **)(in_stack_00000000 + 0xc) == '\0')) ||
      (*(char **)(in_stack_00000000 + 4) == (char *)0x0)) ||
     (((**(char **)(in_stack_00000000 + 4) == '\0' ||
       (*(char **)(in_stack_00000000 + 8) == (char *)0x0)) ||
      (**(char **)(in_stack_00000000 + 8) == '\0')))) {
    uVar4 = 0xca;
    uVar3 = 0x2cc90fdc;
  }
  else {
    uStack_34 = func_0x0c4c85b0();
    uStack_28 = *(undefined4 *)(in_stack_00000000 + 0x18);
    uStack_30 = *(undefined4 *)(in_stack_00000000 + 0x10);
    uStack_20 = 0x2cc940dc;
    uStack_1c = 1;
    uStack_2c = uVar2;
    uStack_24 = param_1;
    FUN_0c7a28d4(param_1);
    uVar4 = *(undefined4 *)(in_stack_00000000 + 8);
    uVar3 = *(undefined4 *)(in_stack_00000000 + 0xc);
    enable_charger(param_1);
    uVar2 = get_adapter_type_by_charger();
    iVar1 = FUN_0c7c0b7c(uVar3,uVar4,&uStack_30,uVar2,*(undefined4 *)(in_stack_00000000 + 4),
                         &uStack_34);
    if (iVar1 == 0) {
      return;
    }
    FUN_0c7a28f4(param_1);
    uVar4 = 200;
    uVar3 = 0x2cc90880;
    uVar2 = *(undefined4 *)(in_stack_00000000 + 0x14);
  }
  iVar1 = FUN_0c7a20a0(param_1,uVar2,uVar3,uVar4);
  if (iVar1 == 0) {
    FUN_0c7c263c(3,0x2cc8d594,0x2cc91008,0x91);
  }
  iVar1 = FUN_0c7a20a0(param_1,*(undefined4 *)(in_stack_00000000 + 0x18));
  if (iVar1 == 0) {
    FUN_0c7c263c(3,0x2cc8d60c,0x2cc91008,0x92);
  }
  charger_chg_proc_algostop(param_1,*(undefined4 *)(in_stack_00000000 + 0x10));
  charger_chg_proc_algostop(param_1,*(undefined4 *)(in_stack_00000000 + 0x14));
  charger_chg_proc_algostop(param_1,*(undefined4 *)(in_stack_00000000 + 0x18));
  return;
}


