// FUN_0c350400 @ 0xc350400  (thumb)

int * FUN_0c350400(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar1 = param_1;
  if ((((uint)param_1 & 3) != 0) || (param_3 < 4)) goto LAB_0c35045a;
  param_2 = param_2 * 0x1010101;
  uVar2 = (param_3 - 4 >> 2) + 1;
  if (param_3 - 4 < 4) {
LAB_0c350450:
    *piVar1 = param_2;
  }
  else {
    do {
      *piVar1 = param_2;
      piVar1[1] = param_2;
      piVar1 = piVar1 + 2;
    } while (param_1 + (uVar2 & 0xfffffffe) != piVar1);
    if ((uVar2 & 1) != 0) {
      piVar1 = param_1 + (uVar2 & 0xfffffffe);
      goto LAB_0c350450;
    }
  }
  param_3 = param_3 & 3;
  piVar1 = param_1 + uVar2;
LAB_0c35045a:
  if (param_3 != 0) {
    func_0x0c4c8980(piVar1);
  }
  return param_1;
}


