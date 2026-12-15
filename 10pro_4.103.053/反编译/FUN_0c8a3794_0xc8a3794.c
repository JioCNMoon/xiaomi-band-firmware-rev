// FUN_0c8a3794 @ 0xc8a3794  (thumb)

void FUN_0c8a3794(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1;
  if (param_1 == 0) {
    return;
  }
  while ((*(code **)(iVar3 + 0x48) == (code *)0x0 ||
         (iVar2 = (**(code **)(iVar3 + 0x48))(param_1,param_2,param_3), iVar2 == 0))) {
    piVar1 = (int *)(iVar3 + 8);
    iVar3 = *piVar1;
    if (*piVar1 == 0) {
      return;
    }
  }
  return;
}


