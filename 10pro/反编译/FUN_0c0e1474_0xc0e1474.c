// FUN_0c0e1474 @ 0xc0e1474  (thumb)

uint FUN_0c0e1474(int *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)((int)param_1 + 0x21);
  if (uVar1 != 0) {
    if (param_1[9] == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)(*param_1 + 0x10) + 0xc))(*param_1,param_1[9],param_1[3],0,1);
      if ((int)uVar1 < 0) {
        FUN_0c130d20(3,0x2cb23fa4,0x2ccbe150,uVar1);
        return uVar1;
      }
      *(undefined1 *)((int)param_1 + 0x21) = 0;
    }
  }
  if (param_2 != 0) {
    param_1[3] = -1;
  }
  return uVar1;
}


