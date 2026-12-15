// FUN_0c969a58 @ 0xc969a58  (thumb)

undefined4 FUN_0c969a58(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  byte abStack_11 [5];
  
  (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),0x20,abStack_11,1);
  uVar2 = (abStack_11[0] & 0xf) - 5 & 0xff;
  if (uVar2 < 8) {
    uVar1 = *(undefined4 *)(uVar2 * 4 + 0x2ce0e6b0);
  }
  else {
    uVar1 = 10000;
  }
  return uVar1;
}


