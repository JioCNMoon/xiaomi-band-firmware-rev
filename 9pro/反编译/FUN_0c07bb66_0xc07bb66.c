// FUN_0c07bb66 @ 0xc07bb66  (thumb)

void FUN_0c07bb66(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 0x42d) != '\0') {
    FUN_0c2fdba4(param_1[1]);
  }
  (**(code **)(iVar1 + 8))(iVar1);
  piVar2 = param_1 + 2;
  for (iVar1 = 0; iVar1 < param_1[2]; iVar1 = iVar1 + 1) {
    piVar2 = piVar2 + 1;
    FUN_0c070790(*piVar2);
  }
  FUN_0c070790(param_1);
  return;
}


