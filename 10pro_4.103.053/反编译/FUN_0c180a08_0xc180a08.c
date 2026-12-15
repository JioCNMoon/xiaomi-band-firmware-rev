// FUN_0c180a08 @ 0xc180a08  (thumb)

undefined4 FUN_0c180a08(int param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0x78) & 3) == 2) {
    if (*(int *)(param_1 + 0x74) == -1) {
      uVar1 = *(undefined4 *)(param_1 + 0x40);
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x70);
    }
    return uVar1;
  }
  return *(undefined4 *)(param_1 + 0x38);
}


