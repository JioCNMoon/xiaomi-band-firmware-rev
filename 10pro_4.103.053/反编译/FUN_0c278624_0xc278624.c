// FUN_0c278624 @ 0xc278624  (thumb)

uint FUN_0c278624(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x30) & 3;
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  return uVar1;
}


