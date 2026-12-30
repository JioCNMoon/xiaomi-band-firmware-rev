// FUN_0c0e7cf0 @ 0xc0e7cf0  (thumb)

int FUN_0c0e7cf0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  
  if ((int)(uint)*(byte *)(param_1 * 0x100 + 0x200ee950) < param_2) {
    iVar1 = *(int *)(param_1 * 0x100 + 0x200ee958);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_3 == 0) {
      do {
        while (*(code **)(iVar1 + 8) != (code *)0x0) {
          iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1,param_2);
          FUN_0c0e7c2c(iVar1,param_2,iVar2);
          iVar1 = *(int *)(iVar1 + 4);
          if (iVar1 == 0) {
            return iVar2;
          }
          if (iVar2 != 0) {
            return iVar2;
          }
        }
        iVar1 = *(int *)(iVar1 + 4);
      } while (iVar1 != 0);
    }
    else {
      do {
        pcVar3 = *(code **)(iVar1 + 8);
        while (pcVar3 != (code *)0x0) {
          iVar2 = (*pcVar3)(iVar1,param_1,param_2);
          iVar1 = *(int *)(iVar1 + 4);
          if (iVar1 == 0) {
            return iVar2;
          }
          if (iVar2 != 0) {
            return iVar2;
          }
          pcVar3 = *(code **)(iVar1 + 8);
        }
        iVar1 = *(int *)(iVar1 + 4);
      } while (iVar1 != 0);
    }
  }
  else {
    piVar4 = *(int **)(param_1 * 0x100 + 0x200ee954);
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    if (param_3 == 0) {
      do {
        while ((code *)piVar4[2] != (code *)0x0) {
          iVar1 = (*(code *)piVar4[2])(piVar4,param_1,param_2);
          FUN_0c0e7c2c(piVar4,param_2,iVar1);
          piVar4 = (int *)*piVar4;
          if (piVar4 == (int *)0x0) {
            return iVar1;
          }
          if (iVar1 != 0) {
            return iVar1;
          }
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
    else {
      do {
        while ((code *)piVar4[2] != (code *)0x0) {
          iVar1 = (*(code *)piVar4[2])(piVar4,param_1,param_2);
          piVar4 = (int *)*piVar4;
          if (piVar4 == (int *)0x0) {
            return iVar1;
          }
          if (iVar1 != 0) {
            return iVar1;
          }
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
    }
  }
  return 0;
}


