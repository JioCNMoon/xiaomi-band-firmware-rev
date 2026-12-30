// FUN_0c4d7c50 @ 0xc4d7c50  (thumb)

void FUN_0c4d7c50(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(param_1 + 8);
  FUN_0c130d20(6,0x2cbb8700,0x2cb96350,0x2cd29da8,uVar1);
  if ((*(byte *)(param_1 + 8) & 0xfd) == 0x31) {
    if (*(int *)(param_1 + 0xc) == 0) {
      uRam20114b48 = *(undefined4 *)(param_1 + 4);
      FUN_0c130d20(6,0x2cbb8728,0x2cb96350,0x2cd29da8,uVar1);
      return;
    }
  }
  else if (*(byte *)(param_1 + 8) == 0x38) {
    uRam20114b45 = 0;
    return;
  }
  return;
}


