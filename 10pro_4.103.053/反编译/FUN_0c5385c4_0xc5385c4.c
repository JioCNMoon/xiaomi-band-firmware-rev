// FUN_0c5385c4 @ 0xc5385c4  (thumb)

void FUN_0c5385c4(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)*param_1;
  *(undefined1 *)(*piVar2 + 4) = 0;
  *param_1 = 0;
  piVar3 = (int *)piVar2[1];
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    if (*(code **)(*piVar3 + 8) == (code *)0xc5381f5) {
      (**(code **)piVar3[3])(piVar3 + 3);
    }
    else {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    FUN_0c9c1c5c(piVar3);
  }
  FUN_0c9c1e9c(piVar2,8);
  return;
}


