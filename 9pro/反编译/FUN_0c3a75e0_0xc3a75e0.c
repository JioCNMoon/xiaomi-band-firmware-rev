//  @ 0xc3a75e0  (thumb)

void FUN_0c3a75e0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(byte *)(param_1 + 0x2b0) - 7 & 0xff;
  if (uVar1 < 3) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2c749d74);
  }
  else {
    uVar2 = 0x2c62996e;
  }
  *param_2 = uVar2;
  return;
}


