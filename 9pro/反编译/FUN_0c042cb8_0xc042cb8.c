// FUN_0c042cb8 @ 0xc042cb8  (thumb)

undefined4 FUN_0c042cb8(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(int *)(param_1 + 0x1c) - *(int *)(param_2 + 0x2c);
  if ((int)uVar2 < 1) {
    uVar1 = 0;
  }
  else if (*(int *)(param_2 + 0x28) == -1) {
    uVar1 = 1;
  }
  else if (uVar2 < *(int *)(param_2 + 0x28) - (*(uint *)(param_1 + 0x10) >> 1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


