// FUN_0c6a74d0 @ 0xc6a74d0  (thumb)

undefined4 FUN_0c6a74d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x48);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != 0) {
      return 1;
    }
    iVar1 = FUN_0c69b8c0();
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      iVar1 = (**(code **)(iVar1 + 0x20))(iVar1,0xc6a73e9,param_2,piVar2,param_4);
      if ((((iVar1 != 0) &&
           (iVar1 = (**(code **)(*piVar2 + 0xc))(*piVar2,0xc6a73a9,param_2,piVar2), iVar1 != 0)) &&
          (iVar1 = (**(code **)(*piVar2 + 0x14))(*piVar2,0xc6a73fd,param_2,piVar2), iVar1 != 0)) &&
         ((iVar1 = (**(code **)(*piVar2 + 0x1c))(*piVar2,0xc6a7379,param_2,piVar2), iVar1 != 0 &&
          (iVar1 = (**(code **)(*piVar2 + 0x10))(*piVar2,0xc6a72b5,param_2,piVar2), iVar1 != 0)))) {
        if (((*(char *)((int)piVar2 + 9) == '\0') && (iVar1 = piVar2[6], iVar1 != 0)) &&
           (*(char *)(iVar1 + 0x13) != '\0')) {
          *(char *)((int)piVar2 + 9) = *(char *)(iVar1 + 0x13);
          piVar2[3] = *(int *)(iVar1 + 0x14);
        }
        *(undefined1 *)(piVar2 + 2) = 1;
        return 1;
      }
      FUN_0c69b924(*piVar2);
      *piVar2 = 0;
    }
  }
  return 0;
}


