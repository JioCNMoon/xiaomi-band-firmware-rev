// FUN_0c1ba308 @ 0xc1ba308  (thumb)

void FUN_0c1ba308(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar4 = *(int *)(param_2 + 0x10);
  if (iVar4 != param_2 + 0xc) {
    iVar5 = *(int *)(iVar4 + 4);
    do {
      if ((0xfffffff4 < *(uint *)(iVar4 + 0x14)) &&
         (iVar1 = **(int **)(iVar4 + 0x10) + -1, **(int **)(iVar4 + 0x10) = iVar1, iVar1 < 1)) {
        FUN_0c1b81e0(param_1);
      }
      if ((0xfffffff4 < *(uint *)(iVar4 + 0x1c)) &&
         (iVar1 = **(int **)(iVar4 + 0x18) + -1, **(int **)(iVar4 + 0x18) = iVar1, iVar1 < 1)) {
        FUN_0c1b81e0(param_1);
      }
      if ((0xfffffff4 < *(uint *)(iVar4 + 0x24)) &&
         (iVar1 = **(int **)(iVar4 + 0x20) + -1, **(int **)(iVar4 + 0x20) = iVar1, iVar1 < 1)) {
        FUN_0c1b81e0(param_1);
      }
      if ((0xfffffff4 < *(uint *)(iVar4 + 0x2c)) &&
         (iVar1 = **(int **)(iVar4 + 0x28) + -1, **(int **)(iVar4 + 0x28) = iVar1, iVar1 < 1)) {
        FUN_0c1b81e0(param_1);
      }
      (**(code **)(param_1 + 4))(param_1 + 0x10,iVar4);
      bVar6 = iVar5 != param_2 + 0xc;
      iVar4 = iVar5;
      iVar5 = *(int *)(iVar5 + 4);
    } while (bVar6);
  }
  piVar3 = *(int **)(param_2 + 8);
  if (((piVar3 != (int *)0x0) && (iVar4 = *piVar3, *piVar3 = iVar4 + -1, iVar4 + -1 == 0)) &&
     (*(char *)(param_1 + 0x68) != '\x02')) {
    iVar4 = piVar3[2];
    piVar2 = (int *)piVar3[3];
    *(int **)(iVar4 + 4) = piVar2;
    *piVar2 = iVar4;
    piVar3[2] = 0;
    piVar3[3] = 0;
    piVar2 = *(int **)(param_1 + 0x5c);
    *(int **)(param_1 + 0x5c) = piVar3 + 2;
    piVar3[2] = param_1 + 0x58;
    piVar3[3] = (int)piVar2;
    *piVar2 = (int)(piVar3 + 2);
    if (*(char *)(param_1 + 0x68) == '\0') {
      iVar4 = *(int *)(param_1 + 0x5c);
      *(undefined1 *)(param_1 + 0x68) = 1;
      while (param_1 + 0x58 != iVar4) {
        if (*(int *)(iVar4 + -8) != 0) {
          FUN_0c124180(0x2cb3a3ec,0x1604,0);
          break;
        }
        FUN_0c1b9d48(param_1,iVar4 + -8);
        iVar4 = *(int *)(param_1 + 0x5c);
      }
      *(undefined1 *)(param_1 + 0x68) = 0;
    }
  }
  (**(code **)(param_1 + 4))(param_1 + 0x10,param_2);
  return;
}


