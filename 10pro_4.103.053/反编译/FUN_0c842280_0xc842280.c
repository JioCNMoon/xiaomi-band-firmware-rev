// FUN_0c842280 @ 0xc842280  (thumb)

undefined4 FUN_0c842280(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 - 1U & 0xffff;
  if (uVar1 < 0x12d) {
    uVar2 = *(undefined4 *)(uVar1 * 4 + 0x2cdef240);
  }
  else {
    uVar2 = 0x2ccba804;
  }
  return uVar2;
}


