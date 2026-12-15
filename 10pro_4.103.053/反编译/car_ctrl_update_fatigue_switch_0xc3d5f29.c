// car_ctrl_update_fatigue_switch @ 0xc3d5f29  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * car_ctrl_update_fatigue_switch(undefined4 *param_1)

{
  byte bVar1;
  int *piVar2;
  
  *param_1 = _DAT_0c3d5fec;
  if (param_1[0x10] != 0) {
    func_0x0c597748();
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    car_ctrl_update_fatigue_switch(param_1);
  }
  if ((int)((uint)*(byte *)(param_1 + 0xd) << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[0xf],param_1[0xd] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 10);
  }
  else {
    bVar1 = *(byte *)(param_1 + 10);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[0xc],param_1[10] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 7);
  }
  else {
    bVar1 = *(byte *)(param_1 + 7);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[9],param_1[7] & 0xfffffffe);
  }
  piVar2 = (int *)param_1[6];
  param_1[6] = 0;
  if (piVar2 != (int *)0x0) {
    if (*(code **)(*piVar2 + 4) == _DAT_0c3d5ff0) {
      *piVar2 = _DAT_0c3d5ff4;
      func_0x0c596dd8(piVar2 + 0xb);
      func_0x0c596dd8(piVar2 + 0x11);
      func_0x0c596dd8(piVar2 + 0xe);
      func_0x0c3d5a1c(piVar2 + 6);
      func_0x0c3d5a1c(piVar2 + 1);
      func_0x0c9c1eac(piVar2,0x50);
    }
    else {
      (**(code **)(*piVar2 + 4))();
    }
  }
  func_0x0c3d5b5c(param_1);
  func_0x0c9c1eac(param_1,0x50);
  return param_1;
}


