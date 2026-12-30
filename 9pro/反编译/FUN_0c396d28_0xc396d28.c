// FUN_0c396d28 @ 0xc396d28  (thumb)

void FUN_0c396d28(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x241) == '\0') {
    uVar1 = 0x2c6a7faa;
  }
  else {
    uVar1 = 0x2c6599dd;
  }
  FUN_0c0783be(param_1 + 0xd8,uVar1);
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  *param_2 = param_1;
  return;
}


