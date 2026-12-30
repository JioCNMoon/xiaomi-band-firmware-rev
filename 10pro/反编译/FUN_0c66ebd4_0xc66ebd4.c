// FUN_0c66ebd4 @ 0xc66ebd4  (thumb)

uint FUN_0c66ebd4(int param_1)

{
  uint uVar1;
  
  if (param_1 != 0xf) {
    uVar1 = (uint)*(byte *)(param_1 + 0x201286b8);
    if (uVar1 != 0) {
      uVar1 = (uVar1 - 1) * 0x24 + 0x20128628;
    }
    return uVar1;
  }
  return 0;
}


