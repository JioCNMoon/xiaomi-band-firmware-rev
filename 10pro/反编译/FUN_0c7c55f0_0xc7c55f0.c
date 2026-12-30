// FUN_0c7c55f0 @ 0xc7c55f0  (thumb)

void FUN_0c7c55f0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *in_stack_00000000;
  undefined4 uVar6;
  
  uVar1 = enable_charger();
  iVar2 = get_supply_voltage(param_1,in_stack_00000000[1]);
  if (iVar2 == 0) {
    uVar1 = 0x2cc916b4;
    uVar6 = 0x2cc91edc;
    FUN_0c7c3440(3,0x2cc91dc0,0x2cc91edc,0x393,0x2cc916b4,0x2cc91edc);
    uVar4 = 0x2cc91ea8;
  }
  else {
    iVar2 = *in_stack_00000000;
    if (((((iVar2 != 0) && (iVar2 != 1)) && (iVar2 != 2)) && ((iVar2 != 3 && (iVar2 != 4)))) &&
       ((iVar2 != 5 && ((iVar2 != 6 && (iVar2 != 7)))))) {
      if (iVar2 == 0xc) {
        iVar2 = 8;
      }
      else {
        if (iVar2 != 0x16) {
          FUN_0c7c3440(3,0x2cc91788,0x2cc91774,0x265,iVar2);
          uVar1 = 0x2cc916b4;
          uVar6 = 0x2cc91edc;
          FUN_0c7c3440(3,0x2cc91f00,0x2cc91edc,0x39b,0x2cc916b4,0x2cc91edc);
          uVar4 = 0x2cc91ec8;
          goto LAB_0c7c5664;
        }
        iVar2 = 9;
      }
    }
    iVar3 = screen_init(0xcc);
    if (iVar3 != 0) {
      uVar6 = app_weather_get_local_icon(param_1);
      *(undefined4 *)(iVar3 + 0xc0) = uVar6;
      *(undefined4 *)(iVar3 + 0xa8) = param_1;
      *(int *)(iVar3 + 0xb0) = in_stack_00000000[1];
      *(int *)(iVar3 + 0xb4) = in_stack_00000000[2];
      *(int *)(iVar3 + 0xb8) = in_stack_00000000[3];
      iVar5 = *in_stack_00000000;
      *(undefined1 *)(iVar3 + 200) = 1;
      *(int *)(iVar3 + 0xc4) = iVar5;
      uVar1 = get_adapter_type_by_charger(uVar1);
      iVar2 = FUN_0c2265f8(uVar1,iVar3,*(undefined4 *)(iVar2 * 0x10 + 0x2cda37f8),&UNK_0c883b91);
      if (-1 < iVar2) {
        return;
      }
      uVar1 = 0x2cc916b4;
      uVar6 = 0x2cc91edc;
      FUN_0c7c3440(3,0x2cc91f30,0x2cc91edc,0x3b5,0x2cc916b4,0x2cc91edc);
      iVar2 = FUN_0c7a20a0(param_1,in_stack_00000000[2],0x2cc91d70,200);
      goto joined_r0x0c7c5670;
    }
    uVar1 = 0x2cc916b4;
    uVar6 = 0x2cc91edc;
    FUN_0c7c3440(3,0x2cc91e3c,0x2cc91edc,0x3a3,0x2cc916b4,0x2cc91edc);
    uVar4 = 0x2cc91d5c;
  }
LAB_0c7c5664:
  iVar2 = FUN_0c7a20a0(param_1,in_stack_00000000[2],uVar4,200);
joined_r0x0c7c5670:
  if (iVar2 == 0) {
    FUN_0c7c3440(3,0x2cc8d594,0x2cc91edc,0x3bd,uVar1,uVar6);
  }
  charger_chg_proc_algostop(param_1,in_stack_00000000[1]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[2]);
  if (in_stack_00000000[3] != 0) {
    FUN_0c7a20a0(param_1,in_stack_00000000[3],0x2cc916d0);
    charger_chg_proc_algostop(param_1,in_stack_00000000[3]);
  }
  return;
}


