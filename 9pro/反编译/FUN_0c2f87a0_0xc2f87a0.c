// FUN_0c2f87a0 @ 0xc2f87a0  (thumb)

void FUN_0c2f87a0(int param_1,undefined4 *param_2)

{
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    FUN_0c064b8a(0x2c6f025c,0x117,0);
  }
  FUN_0c46a920();
  *param_2 = 0;
  if (*(int *)(param_1 + 0x3c) == 0) {
    *(undefined4 **)(param_1 + 0x3c) = param_2;
  }
  else {
    **(undefined4 **)(param_1 + 0x40) = param_2;
  }
  *(undefined4 **)(param_1 + 0x40) = param_2;
  FUN_0c042af0(8,param_1);
  FUN_0c2f76e4();
  return;
}


