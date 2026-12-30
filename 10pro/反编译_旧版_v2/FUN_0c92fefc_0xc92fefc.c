// FUN_0c92fefc @ 0xc92fefc  (FUN_0c3a2658)

void FUN_0c92fefc(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x269) == '\x01') {
    uVar1 = 0x2cca7884;
  }
  else {
    uVar1 = 0x2cb57fb0;
  }
  func_0x0c15d974(param_1 + 0xd0,uVar1);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  *param_2 = param_1;
  return;
}


