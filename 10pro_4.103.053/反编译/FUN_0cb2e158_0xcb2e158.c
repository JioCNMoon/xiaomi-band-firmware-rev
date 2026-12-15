// FUN_0cb2e158 @ 0xcb2e158  (thumb)

undefined4 FUN_0cb2e158(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0c61ae2c();
  if (uVar1 < 3) {
    *param_2 = 5;
    *param_1 = uRam2cd17874;
    *(undefined2 *)(param_1 + 1) = uRam2cd17878;
  }
  else if (uVar1 - 3 < 3) {
    *param_2 = 5;
    *param_1 = uRam2cd1787c;
    *(undefined2 *)(param_1 + 1) = uRam2cd17880;
  }
  else {
    FUN_0cb2a138(0x2cd17884,0x2cd11cc8,0x2cd17684,0x2ce96134,0x186);
    *param_2 = 5;
    *param_1 = uRam2cd1787c;
    *(undefined2 *)(param_1 + 1) = uRam2cd17880;
  }
  return 1;
}


