// real_time_screen_main_one @ 0xc169734  (thumb)

undefined4 real_time_screen_main_one(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  uint in_stack_00000010;
  int in_stack_00000014;
  
  uVar2 = 0;
  iVar3 = 0;
  while( true ) {
    if ((int)((iVar3 - in_stack_00000014) - (uint)(uVar2 < in_stack_00000010)) < 0 ==
        (SBORROW4(iVar3,in_stack_00000014) !=
        SBORROW4(iVar3 - in_stack_00000014,(uint)(uVar2 < in_stack_00000010)))) {
      return 0;
    }
    iVar1 = heartrate_record(param_1);
    if (iVar1 < 0) break;
    if (iVar1 == 0) {
      iVar1 = func_0x0c441c2c(param_1);
    }
    else {
      iVar1 = on_language_changed(param_1);
    }
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    bVar4 = 0xfffffffe < uVar2;
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + (uint)bVar4;
  }
  return 0xffffffff;
}


