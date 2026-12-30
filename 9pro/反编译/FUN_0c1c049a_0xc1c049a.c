// FUN_0c1c049a @ 0xc1c049a  (thumb)

void FUN_0c1c049a(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_2;
  if ((*piVar1 != 0) && ((int)((uint)*(byte *)((int)piVar1 + 0x1e) << 0x1b) < 0)) {
    *param_2 = *piVar1;
    FUN_0c1c049a();
  }
  *param_2 = (int)piVar1;
  check_device_connectable(param_1,param_2);
  return;
}


