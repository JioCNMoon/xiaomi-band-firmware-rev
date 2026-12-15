// FUN_0c28d344 @ 0xc28d344  (thumb)

int FUN_0c28d344(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  
  if (((param_2 == (char *)0x0) || (*param_2 != '1')) || (param_3 != 0x38)) {
    iVar5 = -6;
  }
  else if (param_1 == 0) {
    iVar5 = -2;
  }
  else {
    pcVar3 = *(code **)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (pcVar3 == (code *)0x0) {
      pcVar3 = (code *)&UNK_0c290ed9;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined **)(param_1 + 0x20) = &UNK_0c290ed9;
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x28);
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      *(undefined **)(param_1 + 0x24) = &UNK_0c290eed;
    }
    piVar2 = (int *)(*pcVar3)(uVar1,1,0x1bd0);
    if (piVar2 == (int *)0x0) {
      iVar5 = -4;
    }
    else {
      *(int **)(param_1 + 0x1c) = piVar2;
      *piVar2 = param_1;
      piVar2[0xe] = 0;
      *(undefined2 *)(piVar2 + 1) = 0x3f34;
      if (*(int *)(param_1 + 0x20) == 0) {
        iVar5 = -2;
        pcVar3 = *(code **)(param_1 + 0x24);
      }
      else {
        pcVar3 = *(code **)(param_1 + 0x24);
        if (((pcVar3 == (code *)0x0) || (piVar4 = *(int **)(param_1 + 0x1c), piVar4 == (int *)0x0))
           || ((param_1 != *piVar4 || (0x1f < (ushort)((short)piVar4[1] + 0xc0ccU))))) {
          iVar5 = -2;
        }
        else {
          if ((piVar4[0xe] != 0) && (piVar4[10] != 0xf)) {
            (*pcVar3)(*(undefined4 *)(param_1 + 0x28));
            piVar4[0xe] = 0;
          }
          piVar4[3] = 5;
          piVar4[10] = 0xf;
          iVar5 = FUN_0c28d080(param_1);
          if (iVar5 == 0) {
            return 0;
          }
          pcVar3 = *(code **)(param_1 + 0x24);
        }
      }
      (*pcVar3)(*(undefined4 *)(param_1 + 0x28),piVar2);
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  return iVar5;
}


