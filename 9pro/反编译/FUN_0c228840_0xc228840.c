// FUN_0c228840 @ 0xc228840  (thumb)

void FUN_0c228840(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0x2c69f352;
  }
  else {
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    uVar1 = 0x2c69f378;
  }
  FUN_0c06b0e8(6,uVar1,0x2c6b1b91,0x2c6a123c);
  return;
}


