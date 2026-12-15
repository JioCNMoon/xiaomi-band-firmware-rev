// FUN_0c9e9900 @ 0xc9e9900  (thumb)

uint FUN_0c9e9900(int *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)((int)param_1 + 0x21);
  if (uVar1 != 0) {
    if (param_1[9] == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(*(int *)(*param_1 + 0x14) + 0xc))(*param_1,param_1[9],param_1[3],0,1);
      if ((int)uVar1 < 0) {
        FUN_0ca4ef40(0xa03,0,0x2ccf6c14,0x2ce25170,uVar1);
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


