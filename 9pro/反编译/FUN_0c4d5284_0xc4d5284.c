// FUN_0c4d5284 @ 0xc4d5284  (thumb)

void FUN_0c4d5284(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  FUN_0c0ec354(*(undefined4 *)(iVar1 + 0xf0));
  *(undefined4 *)(param_1 + 0x30) = param_2;
  if (*(int *)(iVar1 + 0xf0) == 0) {
    FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
  }
  else {
    FUN_0c03cc28();
  }
  return;
}


