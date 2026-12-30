// FUN_0c3f010c @ 0xc3f010c  (thumb)

uint FUN_0c3f010c(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 0x18) << 0x10;
  if ((*(uint *)(param_2 + 0x18) & 0xe000) == 0) {
    uVar1 = *(int *)(param_1 + 0x18) << 0x13;
  }
  uVar1 = uVar1 >> 0x1d;
  if (uVar1 == 5) {
    if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 5;
    }
  }
  return uVar1;
}


