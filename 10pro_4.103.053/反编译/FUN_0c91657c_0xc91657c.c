// FUN_0c91657c @ 0xc91657c  (thumb)

void FUN_0c91657c(int param_1)

{
  if (param_1 == 0) {
    FUN_0ca4ef40(4,0,0x2ccdac6c,0x2ccdad88,0x2ce07e48);
  }
  else {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0ca57f88();
      *(undefined4 *)(param_1 + 8) = 0;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0ca57f88();
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  return;
}


