// FUN_0c03e940 @ 0xc03e940  (thumb)

uint FUN_0c03e940(int *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)((int)param_1 + 0x21);
  if (uVar1 != 0) {
    uVar1 = (**(code **)(*(int *)(*param_1 + 0x10) + 0xc))(*param_1,param_1[9],param_1[3],0,1);
    if ((int)uVar1 < 0) {
      FUN_0c06b0e8(3,0x2c5d9570,0x2c5da320,uVar1);
    }
    else {
      *(undefined1 *)((int)param_1 + 0x21) = 0;
    }
  }
  return uVar1;
}


