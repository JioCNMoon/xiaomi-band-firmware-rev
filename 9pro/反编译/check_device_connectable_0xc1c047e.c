// check_device_connectable @ 0xc1c047e  (thumb)

void check_device_connectable(undefined4 *param_1,undefined4 param_2)

{
  if (param_1[1] != 0) {
    check_device_connectable();
  }
  if ((code *)*param_1 != (code *)0x0) {
    (*(code *)*param_1)(param_1,param_2);
  }
  return;
}


