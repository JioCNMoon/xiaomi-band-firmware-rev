// FUN_0c2396bc @ 0xc2396bc  (thumb)

void FUN_0c2396bc(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
    do {
      piVar2 = (int *)piVar1[1];
      piVar1[1] = 0;
      (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
      (*pcRam200c9aec)(piVar1);
      piVar1 = piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return;
}


