/* support_normal @ 0xc817de0 */

void support_normal(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  uint uVar1;
  int *unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar1 = (*param_4)();
    unaff_r4 = *(int **)(param_1 + 4);
  }
  else {
    uVar1 = (uint)*(byte *)((int)unaff_r4 + 0x7e);
  }
  if (uVar1 == 0) {
    if (*(code **)(*unaff_r4 + 0x14) == pcRam0c817e28) {
      func_0x0c8547b0(1,uRam0c817e30,uRam0c817e2c,0x164);
      if (unaff_r4[0x19] != 0) {
        func_0x0c851bf4();
      }
      return;
    }
    (**(code **)(*unaff_r4 + 0x14))(unaff_r4);
    return;
  }
  func_0x0c81b5d0(unaff_r4);
  return;
}

