// FUN_0c5edf5c @ 0xc5edf5c  (thumb)

undefined4 FUN_0c5edf5c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(byte *)(param_1 + 0x9c) - 10;
  if (uVar2 < 0x83) {
    uVar1 = *(undefined4 *)(uVar2 * 4 + 0x2cdc3528);
  }
  else {
    uVar1 = 0x2ccef414;
  }
  return uVar1;
}


