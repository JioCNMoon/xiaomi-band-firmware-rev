// FUN_0c977954 @ 0xc977954  (thumb)

int * FUN_0c977954(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  if (param_3 == 0) {
    return (int *)0x0;
  }
  if ((((uint)param_1 & 3) != 0) || (param_3 < 4)) {
    func_0x0c596e18(param_1);
    return param_1;
  }
  param_2 = param_2 * 0x1010101;
  uVar2 = (param_3 - 4 >> 2) + 1;
  piVar1 = param_1;
  if (3 < param_3 - 4) {
    do {
      *piVar1 = param_2;
      piVar1[1] = param_2;
      piVar1 = piVar1 + 2;
    } while (param_1 + (uVar2 & 0xfffffffe) != piVar1);
    if ((uVar2 & 1) == 0) goto LAB_0c9779a8;
    piVar1 = param_1 + (uVar2 & 0xfffffffe);
  }
  *piVar1 = param_2;
LAB_0c9779a8:
  if ((param_3 & 3) != 0) {
    func_0x0c596e18(param_1 + uVar2);
  }
  return param_1;
}


