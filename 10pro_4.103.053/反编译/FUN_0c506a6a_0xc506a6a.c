// FUN_0c506a6a @ 0xc506a6a  (thumb)

undefined4 * FUN_0c506a6a(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  *param_1 = 0x2cdb9cac;
  *(undefined4 *)(param_1[8] + 4) = param_3;
  piVar2 = (int *)param_1[9];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    if (*(code **)(*piVar2 + 8) == (code *)0xc506745) {
      if (*(code **)piVar2[3] == (code *)0xc5067c1) {
        piVar2[3] = 0x2cdb9ccc;
        FUN_0c395734();
      }
      else {
        (**(code **)piVar2[3])(piVar2 + 3);
      }
    }
    else {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    FUN_0c9c1c5c(piVar2);
  }
  piVar2 = (int *)param_1[6];
  *param_1 = 0x2cdb9c9c;
  if (piVar2 == param_1 + 2) {
    (**(code **)(*piVar2 + 0x10))();
    FUN_0c9c1eac(param_1,0x28);
    return param_1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))();
  }
  FUN_0c9c1eac(param_1,0x28);
  return param_1;
}


