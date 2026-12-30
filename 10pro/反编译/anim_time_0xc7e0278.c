// anim_time @ 0xc7e0278  (thumb)

undefined4 anim_time(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000000;
  
  uVar2 = uRam2013ceac;
  iVar1 = execute_scene();
  if (iVar1 == 0) {
    return 0;
  }
  switch(in_stack_00000000) {
  case 0:
    uVar2 = common_settings_ecb(param_1,in_stack_00000000,*(undefined4 *)(iVar1 + 0x40),
                                *(undefined4 *)(iVar1 + 0x44),uVar2);
    return uVar2;
  case 1:
    uVar2 = common_settings_ecb(param_1,in_stack_00000000,*(undefined4 *)(iVar1 + 0x38),
                                *(undefined4 *)(iVar1 + 0x3c),uVar2);
    return uVar2;
  case 2:
    uVar2 = common_settings_ecb(param_1,in_stack_00000000,*(undefined4 *)(iVar1 + 0x30),
                                *(undefined4 *)(iVar1 + 0x34),uVar2);
    return uVar2;
  case 3:
    uVar2 = common_settings_ecb(param_1,in_stack_00000000,*(undefined4 *)(iVar1 + 0x28),
                                *(undefined4 *)(iVar1 + 0x2c),uVar2);
    break;
  default:
    uVar2 = 0;
  }
  return uVar2;
}


