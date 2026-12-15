// FUN_0c6ab540 @ 0xc6ab540  (thumb)

int FUN_0c6ab540(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  pcVar2 = *(code **)(iRam200eb21c + 0x74);
  if ((short)param_1[3] == 1) {
    iVar1 = (*pcVar2)((short)*param_1,param_1[1],1,pcVar2,param_4);
    if (iVar1 != 0) {
      if (param_1[2] == 0) {
LAB_0c6ab5ac:
        if (*param_1 != 1) {
          return 1;
        }
        iVar1 = FUN_0c6ab0f8(param_1);
        if (iVar1 != 0) {
          iVar1 = 1;
        }
        return iVar1;
      }
      if ((*(ushort *)(iVar1 + 0xc) != 0) &&
         (piVar3 = *(int **)(iVar1 + 0x10), piVar3 != (int *)0x0)) {
        piVar5 = piVar3;
        do {
          piVar4 = piVar5 + 1;
          if (param_1[2] == *piVar5) goto LAB_0c6ab5ac;
          piVar5 = piVar4;
        } while (piVar3 + *(ushort *)(iVar1 + 0xc) != piVar4);
      }
    }
  }
  else {
    iVar1 = (*pcVar2)();
    if (iVar1 != 0) {
      if (param_1[2] == 0) {
        return 1;
      }
      if ((*(ushort *)(iVar1 + 0xc) != 0) &&
         (piVar3 = *(int **)(iVar1 + 0x10), piVar3 != (int *)0x0)) {
        piVar5 = piVar3;
        do {
          piVar4 = piVar5 + 1;
          if (param_1[2] == *piVar5) {
            return 1;
          }
          piVar5 = piVar4;
        } while (piVar4 != piVar3 + *(ushort *)(iVar1 + 0xc));
      }
    }
  }
  return 0;
}


