// app_widget_list_create @ 0xc7dc2f0  (thumb)

undefined8
app_widget_list_create(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)execute_alarm_callback(param_3,param_4,uRam2013ce9c,0x2013ce9c,param_4);
  if ((piVar1 != (int *)0x0) && (piVar1[2] != 0)) {
    FUN_0c7dc0fc();
    if (*(code **)(*piVar1 + 4) == (code *)&UNK_0c89c4ad) {
      FUN_0c7dc200();
      FUN_0c688864(piVar1,0x24);
    }
    else {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  return 0x100000001;
}


