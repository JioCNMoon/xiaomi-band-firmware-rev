// on_connection_lost @ 0xc2decf4  (thumb)

undefined4 on_connection_lost(int *param_1)

{
  int iVar1;
  
  if ((int *)*param_1 == (int *)0x0) {
    return 0x21;
  }
  if (param_1 + 5 != (int *)0x0) {
    iVar1 = *(int *)*param_1;
    if (iVar1 != 0) {
      if (param_1[9] << 0x1f < 0) {
        if (param_1[6] != 0) {
          (**(code **)(iVar1 + 8))(iVar1);
        }
        param_1[6] = 0;
        if (param_1[7] != 0) {
          (**(code **)(iVar1 + 8))(iVar1);
        }
        param_1[7] = 0;
        if (param_1[8] != 0) {
          (**(code **)(iVar1 + 8))(iVar1);
        }
      }
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      return 0;
    }
    return 6;
  }
  return 0x14;
}


