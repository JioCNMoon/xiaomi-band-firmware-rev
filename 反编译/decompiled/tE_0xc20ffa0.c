/* tE @ 0xc20ffa0 */

void tE(int param_1)

{
  int unaff_r7;
  
  if (*(int *)(unaff_r7 + 0x20) << 0x1e < 0) {
    param_1 = func_0x0c1241d4(uRam0c20ffe4,0x8555,0);
  }
  else if (*(code **)(param_1 + 0xec) != (code *)0x0) {
    (**(code **)(param_1 + 0xec))
              (param_1,0xffffffff,*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4));
    return;
  }
  func_0x0c1ca260(param_1,uRam0c20ffe8);
  return;
}

