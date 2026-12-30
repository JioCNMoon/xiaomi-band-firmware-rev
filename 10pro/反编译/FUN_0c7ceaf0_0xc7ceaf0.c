// FUN_0c7ceaf0 @ 0xc7ceaf0  (thumb)

undefined4 * FUN_0c7ceaf0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *in_stack_00000000;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar1 = (undefined4 *)charger_chg_proc_plot(8,0x3a);
  uVar2 = app_weather_get_local_icon(param_1);
  pcVar6 = (char *)*in_stack_00000000;
  iVar3 = in_stack_00000000[1];
  if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
    iVar3 = get_supply_voltage(param_1);
    if (iVar3 != 0) {
      charger_chg_proc(param_1);
      iVar3 = charger_abnormal_publish();
      if (iVar3 == 0) {
        FUN_0c7ce7a8(3,0x2cc94968,0x2cc94b24,0xd1);
      }
      iVar3 = FUN_0c7d264c(iVar3,param_1,*in_stack_00000000,in_stack_00000000[1]);
      if (-1 < iVar3) {
        KEY_BOARD(&uStack_28,uVar2,iVar3);
        *puVar1 = uStack_28;
        puVar1[1] = uStack_24;
        return puVar1;
      }
      pcVar6 = (char *)*in_stack_00000000;
      uVar5 = 0xd5;
      uVar4 = 0x2cc94b78;
      goto LAB_0c7ceb2a;
    }
    pcVar6 = (char *)*in_stack_00000000;
    iVar3 = in_stack_00000000[1];
  }
  uVar5 = 0xcd;
  uVar4 = 0x2cc94b40;
LAB_0c7ceb2a:
  FUN_0c7ce7a8(3,uVar4,0x2cc94b24,uVar5,pcVar6,iVar3);
  TurningOn(&uStack_28,uVar2);
  *puVar1 = uStack_28;
  puVar1[1] = uStack_24;
  return puVar1;
}


