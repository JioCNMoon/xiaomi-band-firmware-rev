/* media_volume_on_create @ 0xc94c28c */

void media_volume_on_create(void)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c94b5b0();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xdc))(piVar1,0x10);
  }
  func_0x0c8c8be0();
  return;
}

