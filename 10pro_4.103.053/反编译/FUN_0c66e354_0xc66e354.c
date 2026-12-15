// FUN_0c66e354 @ 0xc66e354  (thumb)

void FUN_0c66e354(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    piVar2 = *(int **)(param_1 + 0x48);
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_0c666f00();
        *piVar2 = 0;
      }
      iVar1 = FUN_0c666eb4();
      *piVar2 = iVar1;
      if (iVar1 != 0) {
        (**(code **)(iVar1 + 0x5c))(iVar1,0xc66e2ed,param_2,piVar2,param_4);
        (**(code **)(*piVar2 + 0x68))(*piVar2,0xc66e311,param_2,piVar2);
        *(undefined1 *)(piVar2 + 2) = 1;
      }
    }
    return;
  }
  return;
}


