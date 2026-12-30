// car_ctrl_update_fatigue_switch @ 0xc7d8a60  (thumb)

undefined4 car_ctrl_update_fatigue_switch(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_stack_00000000;
  
  puVar1 = (undefined4 *)execute_scene();
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = FUN_0c7d62a8(*puVar1,puVar1[1]), iVar2 == 0)) {
    uVar3 = FUN_0c7d71b0(param_1,in_stack_00000000,*puVar1,puVar1[1],in_stack_00000000);
    return uVar3;
  }
  return 0xffffffff;
}


