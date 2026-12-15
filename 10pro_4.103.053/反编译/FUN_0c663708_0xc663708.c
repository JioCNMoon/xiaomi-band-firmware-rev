// FUN_0c663708 @ 0xc663708  (thumb)

void FUN_0c663708(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x44);
  if (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x4c))(iVar1,0,0,1,param_4);
    }
    piVar2 = piVar3 + 9;
    do {
      piVar2 = piVar2 + 1;
      if (*piVar2 != 0) {
        func_0x0c596b38();
        *piVar2 = 0;
      }
    } while (piVar2 != piVar3 + 0xd);
    FUN_0c661320(*piVar3);
    func_0x0c596b38(piVar3);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


