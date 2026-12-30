// FUN_0c800924 @ 0xc800924  (thumb)

undefined4 FUN_0c800924(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  undefined4 in_stack_00000000;
  
  uVar3 = app_widget_create_main();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar1 = FUN_0c7d6d04(param_1,uVar2,(int)uVar3,uVar2);
  monitor_mesure_ill_clicked(in_stack_00000000,uVar1);
  detail_refresh(param_1,uVar1);
  FUN_0c7d63f8(param_1,extraout_r1,(int)uVar3,uVar2);
  return 1;
}


