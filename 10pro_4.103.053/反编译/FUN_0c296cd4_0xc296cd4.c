// FUN_0c296cd4 @ 0xc296cd4  (thumb)

void FUN_0c296cd4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
    do {
      piVar2 = (int *)piVar1[1];
      piVar1[1] = 0;
      (**(code **)(*piVar1 + 0xc))(piVar1,param_2,param_3,*(code **)(*piVar1 + 0xc),param_4);
      (*pcRam200d3014)(piVar1);
      piVar1 = piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return;
}


