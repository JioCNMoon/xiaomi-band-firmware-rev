// scrollSnapType @ 0xc3eb864  (FUN_0c3a2658)

undefined4 * scrollSnapType(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = 0x2cd17fa0;
  if (param_1[0x21d] != -1) {
    func_0x0c0f9e48();
  }
  if (param_1[0x21c] != 0) {
    piVar2 = (int *)param_1[0x21b];
    piVar1 = *(int **)(param_1[0x21a] + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    param_1[0x21c] = 0;
    while (piVar2 != param_1 + 0x21a) {
      piVar1 = (int *)piVar2[1];
      func_0x0c688864(piVar2,0xc);
      piVar2 = piVar1;
    }
  }
  func_0x0c365f90(param_1);
  func_0x0c688864(param_1,0x878);
  return param_1;
}


