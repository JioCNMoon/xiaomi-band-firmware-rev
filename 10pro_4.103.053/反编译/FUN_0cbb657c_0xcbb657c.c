// FUN_0cbb657c @ 0xcbb657c  (thumb)

undefined4 FUN_0cbb657c(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xfffffe6f;
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    uVar1 = uRam2ce9dccc;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    uVar1 = uRam2ce9dcc4;
    *(undefined4 *)(param_1 + 0x30) = uRam2ce9dcd0;
    *(undefined4 *)(param_1 + 0x38) = uRam2ce9dcc8;
    *(undefined4 *)(param_1 + 0xc) = 16000;
    *(undefined4 *)(param_1 + 0x18) = 0xa0;
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    if (*(int *)(param_1 + 4) - 1U < 5) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 4);
    }
    uVar1 = 0;
  }
  return uVar1;
}


