// real_time_screen_algo_data_one @ 0xc169818  (thumb)

undefined8 real_time_screen_algo_data_one(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int iStack_24;
  
  uVar7 = item_list_create();
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  uVar1 = (undefined4)uVar7;
  if (iVar3 != 6) {
    if (in_stack_00000000 == 1) {
      piVar6 = (int *)*in_stack_00000004;
      uVar4 = in_stack_00000004[1];
      iVar2 = FUN_0c14ac72(piVar6,uVar4);
      if (iVar2 != 0) {
        if (0xfffffff4 < uVar4) {
          *piVar6 = *piVar6 + 1;
        }
        uVar8 = update_app_list_status(param_1,&iStack_24,piVar6,uVar4,1);
        uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
        if ((int)uVar8 == 0) {
          if (iStack_24 < 0) {
            uVar8 = func_0x0c485fe4();
            uVar4 = (uint)((ulonglong)uVar8 >> 0x20) & 0x7fffffff;
          }
          uVar8 = FUN_0c14ac8a(param_1,uVar4,uVar1,iVar3,0x32);
          uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
          if (-1 < (int)uVar8) {
            return uVar7;
          }
        }
LAB_0c1698a2:
        FUN_0c14c0d0(param_1,uVar4,uVar1,iVar3);
        return 0x600000000;
      }
    }
    puVar5 = in_stack_00000004 + -2;
    for (iVar2 = 0; iVar2 < in_stack_00000000; iVar2 = iVar2 + 1) {
      piVar6 = (int *)puVar5[2];
      uVar4 = puVar5[3];
      if (0xfffffff4 < uVar4) {
        *piVar6 = *piVar6 + 1;
      }
      uVar8 = on_language_changed(param_1,uVar4,uVar1,iVar3,iVar2);
      uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 < 0) goto LAB_0c1698a2;
      puVar5 = puVar5 + 2;
    }
  }
  return uVar7;
}


