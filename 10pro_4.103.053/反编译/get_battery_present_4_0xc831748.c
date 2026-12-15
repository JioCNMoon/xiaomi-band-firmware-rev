// get_battery_present_4 @ 0xc831748  (thumb)

void get_battery_present_4(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (((iVar2 != 0) && (iVar1 = func_0x0c597068(iVar2), iVar1 != 0)) &&
     (iVar1 = func_0x0c596100(iVar2,0,0x6a), iVar1 != 0)) {
    (*(code *)0x2c5585)(iVar2,0);
    return;
  }
  return;
}


