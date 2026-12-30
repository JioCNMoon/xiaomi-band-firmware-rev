// FUN_0c85f578 @ 0xc85f578  (thumb)

void FUN_0c85f578(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 *in_stack_00000000;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (in_stack_00000000 != (undefined4 *)0x0) {
    uVar1 = app_weather_get_local_icon();
    Ala_finalize(&uStack_20,uVar1,0x2cb31d9c);
    FUN_0c85de20(param_1,*in_stack_00000000,&uStack_20,in_stack_00000000[1],in_stack_00000000[2],
                 in_stack_00000000[3],in_stack_00000000[4],0);
    BleTurningOff(uVar1,extraout_r1,uStack_20,uStack_1c);
  }
  return;
}


