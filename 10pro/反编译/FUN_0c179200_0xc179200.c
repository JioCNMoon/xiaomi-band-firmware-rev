// FUN_0c179200 @ 0xc179200  (thumb)

void FUN_0c179200(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x2ccdb2f8;
  iVar1 = 0x2cb9e350;
  while (iVar1 = func_0x0c4c9518(iVar1,param_2), iVar1 != 0) {
    piVar2 = piVar2 + 4;
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      (**(code **)(param_1 + 0x18))(param_1,0x2ccdb1cc,param_2,*(code **)(param_1 + 0x18),param_4);
      return;
    }
  }
  (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d4cc,param_2);
  if (piVar2[3] != 0) {
    (**(code **)(param_1 + 0x1c))(param_1,0x2cb2d4d8);
    return;
  }
  (**(code **)(param_1 + 0x1c))(param_1,0x2cb29a50,*piVar2);
  return;
}


