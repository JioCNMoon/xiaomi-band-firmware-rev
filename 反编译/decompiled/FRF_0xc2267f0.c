/* FRF @ 0xc2267f0 */

undefined4 FRF(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(code **)(param_1 + 0x14) != (code *)0x0) {
    uVar1 = (**(code **)(param_1 + 0x14))();
    return uVar1;
  }
  return 0;
}

