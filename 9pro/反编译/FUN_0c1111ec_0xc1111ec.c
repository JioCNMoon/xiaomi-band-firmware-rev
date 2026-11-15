//  @ 0xc1111ec  (thumb)

void FUN_0c1111ec(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      func_0x0c480384();
      func_0x0c06e82c(10000);
      FUN_0c110ddc(piVar1);
      *piVar1 = 0;
    }
    if (piVar1[1] != 0) {
      func_0x0c480378();
      func_0x0c06e82c(10000);
      FUN_0c110ddc(piVar1 + 1);
      piVar1[1] = 0;
    }
    func_0x0c2feeb0(piVar1 + 2);
    func_0x0c4709f8(piVar1 + 8);
    func_0x0c07bbb2(piVar1);
    *param_1 = 0;
  }
  return;
}


