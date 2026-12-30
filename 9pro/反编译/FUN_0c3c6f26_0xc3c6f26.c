// FUN_0c3c6f26 @ 0xc3c6f26  (thumb)

void FUN_0c3c6f26(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_1[3] == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1[3] + 4);
  }
  FUN_0c3c6efc(uVar1);
  uVar2 = *param_1 - 10;
  if (uVar2 < 0x50) {
    uVar2 = 0x50;
  }
  *param_1 = uVar2;
  param_1[4] = 1;
  return;
}


