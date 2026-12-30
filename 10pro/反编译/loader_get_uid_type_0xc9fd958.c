// loader_get_uid_type @ 0xc9fd958  (thumb)

/* WARNING: Instruction at (ram,0x0c9fd9a0) overlaps instruction at (ram,0x0c9fd99e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int loader_get_uid_type(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  int unaff_r9;
  int in_r12;
  char cVar5;
  char in_CY;
  char in_OV;
  undefined8 uVar6;
  undefined4 in_stack_00000040;
  int in_stack_00000044;
  int iStack_10;
  
  uVar1 = CONCAT44(unaff_r8,unaff_r6);
  iStack_10 = param_4;
  if (param_4 != 0) {
    if (*(code **)(param_4 + 0x18) != (code *)0x0) {
      (**(code **)(param_4 + 0x18))
                (*(undefined4 *)(param_4 + 0x14),param_2,*(undefined4 *)(param_4 + 0x1c));
    }
    if (*(int *)(param_4 + 0x14) != 0) {
      hw_set_navigation_vibration_on_1_9_1();
    }
    *(undefined4 *)(param_4 + 0x14) = 0;
    *(undefined4 *)(param_4 + 0x18) = 0;
    *(undefined4 *)(param_4 + 0x1c) = 0;
    iVar2 = creat_row_to_list(*(undefined4 *)(param_4 + 0xc));
    return iVar2;
  }
  cVar5 = '\0';
  uVar6 = FUN_0c124180(0x2ccbd308);
  iVar2 = (int)uVar6;
  if (in_CY == '\0') {
    if (cVar5 != in_OV) {
      FUN_0c12a8bc(&iStack_10,0x40,_FUN_0c9fda90,*(undefined4 *)(in_r12 * 4 + 0x2cdc315c));
      iStack_10 = in_stack_00000044;
      iVar2 = FUN_0c9fde5c(&iStack_10,0,in_stack_00000040);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2ccbd384,0x2ccbd22c,0x2cdc3108);
        iVar2 = -1;
      }
      return iVar2;
    }
  }
  else {
    iVar2 = report_screen_on_count_power_event(0x14);
    unaff_r9 = param_4;
    uVar1 = uVar6;
  }
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2ccbd338,0x2ccbd22c,0x2cdc3148);
  }
  else {
    iVar3 = screen_init(0xa4);
    if (iVar3 == 0) {
      aod_alarm_cb(iVar2);
    }
    else {
      *(int *)(iVar3 + 0x90) = (int)((ulonglong)uVar1 >> 0x20);
      *(int *)(iVar3 + 0x94) = unaff_r9;
      *(int *)(iVar3 + 0x9c) = (int)uVar1;
      *(int *)(iVar2 + 0x10) = iVar3;
      iVar4 = FUN_0c2284b0((int)uVar1,iVar2,0x2ccbd34c,&UNK_0cabd749);
      if (iVar4 == 0) {
        FUN_0c130d20(6,0x2ccbd358,0x2ccbd22c,0x2cdc3148);
        return iVar2;
      }
      aod_alarm_cb(iVar2);
      aod_alarm_cb(iVar3);
    }
  }
  return 0;
}


