// generate_ble_broadcast_data @ 0xc91e490  (FUN_0c3a2658)

void generate_ble_broadcast_data(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(short *)(param_1 + 0x262) == 0x7fff) {
    if (*(int *)(param_1 + 0x270) == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = func_0x0ca00e08(*(int *)(param_1 + 0x270),0,1);
      iStack_24 = iVar1;
      iStack_24 = func_0x0ca00e08(*(undefined4 *)(param_1 + 0x270),0,2);
      if (iStack_24 <= iVar1) {
        iVar1 = iStack_24;
      }
      uVar2 = monitor_start(param_1,iVar1 / 2,0);
    }
  }
  else {
    uVar2 = monitor_start(param_1,(int)*(short *)(param_1 + 0x262),0);
  }
  func_0x0c9717e0(&iStack_24,uVar2);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    func_0x0c688864(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  *(int *)(param_1 + 0xd0) = iStack_24;
  *(undefined4 *)(param_1 + 0xd4) = uStack_20;
  *(undefined4 *)(param_1 + 0xd8) = uStack_1c;
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  *param_2 = param_1;
  return;
}


