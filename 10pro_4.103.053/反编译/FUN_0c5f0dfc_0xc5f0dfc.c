// FUN_0c5f0dfc @ 0xc5f0dfc  (thumb)

undefined4 FUN_0c5f0dfc(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(int *)(param_1 + 0x9c) - 10;
  if (uVar2 < 0x14) {
    uVar1 = *(undefined4 *)(uVar2 * 4 + 0x2cdc3aa4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


