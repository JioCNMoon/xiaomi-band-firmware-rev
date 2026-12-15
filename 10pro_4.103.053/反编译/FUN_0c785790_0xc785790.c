// FUN_0c785790 @ 0xc785790  (thumb)

undefined4 FUN_0c785790(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 - 2U & 0xff;
  if (uVar1 < 5) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2cddf068);
  }
  else {
    uVar2 = 0x2cc939e8;
  }
  return uVar2;
}


