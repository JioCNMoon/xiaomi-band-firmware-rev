// FUN_0c7f96c0 @ 0xc7f96c0  (FUN_0c3a2658)

void FUN_0c7f96c0(int *param_1)

{
  int iVar1;
  
  if (-1 < param_1[0xb] << 0x1c) {
    return;
  }
  param_1[0xb] = param_1[0xb] & 0xfffffff7;
  iVar1 = *param_1;
  if ((char)param_1[0xc] != '\x05') {
    (**(code **)(iVar1 + 0x34))();
    return;
  }
  if (*(code **)(iVar1 + 0x38) == (code *)&UNK_0c8a15c1) {
    (**(code **)(iVar1 + 0x10))();
  }
  else {
    (**(code **)(iVar1 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0xc) = 6;
  return;
}


