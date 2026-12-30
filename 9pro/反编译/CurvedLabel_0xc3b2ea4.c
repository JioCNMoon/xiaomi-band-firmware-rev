// CurvedLabel @ 0xc3b2ea4  (thumb)

void CurvedLabel(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  
  if ((*(byte *)(param_3 + 8) & 0x7f) == 7) {
    (**(code **)(*param_1 + 0xc))(param_1,1);
    uStack_20 = 0x400;
    uStack_1c = 0;
    iVar1 = apply_touchpad_gesture(param_2,&uStack_20);
    if (iVar1 != 0) {
      iStack_28 = param_1[1];
      if ((int)((uint)*(byte *)(iStack_28 + 0x24c) << 0x1f) < 0) {
        iStack_2c = *(int *)(iStack_28 + 0x254);
      }
      else {
        iStack_2c = iStack_28 + 0x24d;
      }
      if ((int)((uint)*(byte *)(iStack_28 + 600) << 0x1f) < 0) {
        iStack_28 = *(int *)(iStack_28 + 0x260);
      }
      else {
        iStack_28 = iStack_28 + 0x259;
      }
      uStack_24 = (**(code **)(*param_1 + 0x10))(param_1);
      uStack_14 = 0;
      uStack_20 = 0x400;
      uStack_1c = 0;
      piStack_18 = &iStack_2c;
      (**(code **)(iVar1 + 0x18))(param_1[1],&uStack_20);
    }
    piVar2 = (int *)(**(code **)(*(int *)param_1[1] + 0x30))();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc4))(piVar2,0x84,param_1[1]);
    }
  }
  return;
}


