// FUN_0c81e454 @ 0xc81e454  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c81e454(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint in_stack_00000000;
  
  uVar3 = uRam2013cff4;
  iVar1 = execute_scene();
  if (iVar1 == 0) {
    FUN_0c85475c(1,0x2cc9d738,0x2cc9d724,0x1a2,uVar3);
    FUN_0c85475c(2,0x2cc9d79c,0x2cc9d7f0,0x3c);
    uVar7 = 0x300000000;
  }
  else {
    if (((int)in_stack_00000000 < 0) ||
       ((uint)(*(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30) >> 3) <= in_stack_00000000)) {
      uVar3 = 0;
      uVar4 = 3;
    }
    else {
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x30) + in_stack_00000000 * 8);
      uVar3 = *puVar2;
      uVar4 = puVar2[1];
    }
    uVar5 = FUN_0c7d6dfc(param_1,_FUN_0c81e50c);
    uVar6 = check_update_hvac_main_sw
                      (param_1,(int)((ulonglong)uVar5 >> 0x20),uVar3,uVar4,(int)uVar5);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar7 = app_signal(param_1,uVar3,(int)uVar6,uVar3,*(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x10)
                       ,*(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x14),0,0);
    FUN_0c7d63f8(param_1,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,uVar3);
    bt_service_cleanup(param_1,(int)uVar5);
  }
  return uVar7;
}


