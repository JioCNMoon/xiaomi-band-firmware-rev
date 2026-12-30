// evt_battery_change_callback @ 0xc9e8f44  (thumb)

void evt_battery_change_callback
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_0c609bd8(param_2,0xffffffff,param_3,param_4,param_4);
  if ((piVar2 != (int *)0x0) && (iVar3 = FUN_0c60a410(param_2,0xffffffff), iVar3 != 0)) {
    burial_point_page_view_event(param_2,0xffffffff,0x2ccb9828);
    FUN_0c609e20(param_2,0x2ccb9830);
    iVar3 = FUN_0c609678(param_2,0xffffffff,0xfffffffe);
    if (iVar3 == 0) {
      FUN_0c6090bc(param_2,0xfffffffc);
    }
    else {
      FUN_0c6090bc(param_2,0xfffffffc);
      if ((int *)*piVar2 != (int *)0x0) {
        if (*(int *)*piVar2 != 0x2cce6d70) {
          FUN_0c60b8d8(param_2,0xffffffff,0x2ccb9894);
          return;
        }
        func_0x0ca00c68(param_1);
        return;
      }
    }
  }
  FUN_0c60b8d8(param_2,0xffffffff,0x2ccb983c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9e8fcc);
  (*pcVar1)();
}


