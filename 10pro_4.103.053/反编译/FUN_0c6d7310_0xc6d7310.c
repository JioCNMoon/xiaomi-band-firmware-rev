// FUN_0c6d7310 @ 0xc6d7310  (thumb)

void FUN_0c6d7310(undefined4 *param_1,undefined4 *param_2)

{
  code *pcVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc6f35c,0x2cdd29f8);
  }
  else {
    if (param_2 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc6ed84,0x2cc6f35c,0x2cdd29f8);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc6ed9c,0x2cc6f35c,0x2cdd29f8);
    FUN_0c6d848c(*param_1);
    param_1[5] = 1;
    pcVar1 = *(code **)(param_1[7] + 0x10);
    (*pcVar1)(param_1[7],pcVar1,*param_2,param_2[1],param_2[2],param_2[3]);
    (**(code **)(param_1[7] + 0x2c))();
    *(undefined1 *)(param_1 + 4) = 1;
  }
  return;
}


